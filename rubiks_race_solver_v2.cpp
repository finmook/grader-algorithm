#include <bits/stdc++.h>
using namespace std;

struct AttemptSolver {
    int N;
    vector<int> a;
    vector<int> target;
    vector<unsigned char> fixed;
    int blank = -1;
    string ans;

    vector<int> prevv, seen;
    int stamp = 1;

    array<int,4> dirOrd;
    static constexpr int DR[4] = {-1, 1, 0, 0};
    static constexpr int DC[4] = {0, 0, -1, 1};

    AttemptSolver(int n, const vector<int>& startBoard, const vector<int>& targ,
                  const vector<int>& order, array<int,4> dord)
        : N(n), a(startBoard), target(targ), fixed(n*n, 0), prevv(n*n, -1), seen(n*n, 0), dirOrd(dord)
    {
        for (int i = 0; i < N * N; ++i) if (a[i] == -1) blank = i;
        ans.reserve(800000);
        solve(order);
    }

    inline int id(int r, int c) const { return r * N + c; }
    inline int row(int p) const { return p / N; }
    inline int col(int p) const { return p % N; }
    inline bool inb(int r, int c) const { return (unsigned)r < (unsigned)N && (unsigned)c < (unsigned)N; }

    char cmdBlankMove(int from, int to) const {
        int dr = row(to) - row(from), dc = col(to) - col(from);
        if (dr == -1) return 'D';
        if (dr ==  1) return 'U';
        if (dc == -1) return 'R';
        return 'L';
    }
    char cmdTileMove(int from, int to) const {
        int dr = row(to) - row(from), dc = col(to) - col(from);
        if (dr == -1) return 'U';
        if (dr ==  1) return 'D';
        if (dc == -1) return 'L';
        return 'R';
    }

    void applyBlankStep(int to) {
        int from = blank;
        ans.push_back(cmdBlankMove(from, to));
        swap(a[from], a[to]);
        blank = to;
    }

    void applyTileStep(int from, int to) {
        ans.push_back(cmdTileMove(from, to));
        swap(a[from], a[to]);
        blank = from;
    }

    bool bfsPath(int start, int goal, int forbidden) {
        ++stamp;
        deque<int> q;
        q.push_back(start);
        seen[start] = stamp;
        prevv[start] = -1;
        while (!q.empty()) {
            int u = q.front(); q.pop_front();
            if (u == goal) return true;
            int r = row(u), c = col(u);
            for (int z = 0; z < 4; ++z) {
                int k = dirOrd[z];
                int nr = r + DR[k], nc = c + DC[k];
                if (!inb(nr, nc)) continue;
                int v = id(nr, nc);
                if (seen[v] == stamp || fixed[v] || v == forbidden) continue;
                seen[v] = stamp;
                prevv[v] = u;
                q.push_back(v);
            }
        }
        return false;
    }

    int bfsFindTile(int targetPos, int need) {
        ++stamp;
        deque<int> q;
        q.push_back(targetPos);
        seen[targetPos] = stamp;
        prevv[targetPos] = -1;
        while (!q.empty()) {
            int u = q.front(); q.pop_front();
            if (!fixed[u] && a[u] == need) return u;
            int r = row(u), c = col(u);
            for (int z = 0; z < 4; ++z) {
                int k = dirOrd[z];
                int nr = r + DR[k], nc = c + DC[k];
                if (!inb(nr, nc)) continue;
                int v = id(nr, nc);
                if (seen[v] == stamp || fixed[v]) continue;
                seen[v] = stamp;
                prevv[v] = u;
                q.push_back(v);
            }
        }
        return -1;
    }

    bool moveBlankAlong(int goal, int forbidden) {
        if (blank == goal) return true;
        if (!bfsPath(blank, goal, forbidden)) return false;
        vector<int> path;
        for (int cur = goal; cur != blank; cur = prevv[cur]) path.push_back(cur);
        reverse(path.begin(), path.end());
        for (int p : path) applyBlankStep(p);
        return true;
    }

    bool solve(const vector<int>& order) {
        for (int tp : order) {
            int r = row(tp), c = col(tp);
            int need = target[(r - 1) * (N - 2) + (c - 1)];
            if (a[tp] == need) {
                fixed[tp] = 1;
                continue;
            }
            int src = bfsFindTile(tp, need);
            if (src == -1) return false;

            vector<int> tilePath;
            for (int cur = src;; cur = prevv[cur]) {
                tilePath.push_back(cur);
                if (cur == tp) break;
            }
            for (int i = 0; i + 1 < (int)tilePath.size(); ++i) {
                int from = tilePath[i];
                int to = tilePath[i + 1];
                if (!moveBlankAlong(to, from)) return false;
                applyTileStep(from, to);
            }
            fixed[tp] = 1;
        }
        ans.push_back('S');
        return true;
    }
};

static vector<int> make_order(int N, int mode) {
    vector<int> ord;
    ord.reserve((N - 2) * (N - 2));
    auto id = [&](int r, int c) { return r * N + c; };

    if (mode == 0) {
        for (int r = 1; r <= N - 2; ++r)
            for (int c = 1; c <= N - 2; ++c)
                ord.push_back(id(r, c));
    } else if (mode == 1) {
        for (int c = 1; c <= N - 2; ++c)
            for (int r = 1; r <= N - 2; ++r)
                ord.push_back(id(r, c));
    } else if (mode == 2) {
        for (int r = N - 2; r >= 1; --r)
            for (int c = N - 2; c >= 1; --c)
                ord.push_back(id(r, c));
    } else if (mode == 3) {
        for (int c = N - 2; c >= 1; --c)
            for (int r = N - 2; r >= 1; --r)
                ord.push_back(id(r, c));
    } else if (mode == 4) {
        for (int r = 1; r <= N - 2; ++r)
            for (int c = N - 2; c >= 1; --c)
                ord.push_back(id(r, c));
    } else if (mode == 5) {
        for (int r = N - 2; r >= 1; --r)
            for (int c = 1; c <= N - 2; ++c)
                ord.push_back(id(r, c));
    } else if (mode == 6) {
        for (int r = 1; r <= N - 2; ++r) {
            if ((r - 1) & 1) for (int c = N - 2; c >= 1; --c) ord.push_back(id(r, c));
            else             for (int c = 1; c <= N - 2; ++c) ord.push_back(id(r, c));
        }
    } else if (mode == 7) {
        for (int c = 1; c <= N - 2; ++c) {
            if ((c - 1) & 1) for (int r = N - 2; r >= 1; --r) ord.push_back(id(r, c));
            else             for (int r = 1; r <= N - 2; ++r) ord.push_back(id(r, c));
        }
    }
    return ord;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N;
    if (!(cin >> N)) return 0;
    vector<int> board(N * N), target((N - 2) * (N - 2));
    for (int i = 0; i < N * N; ++i) cin >> board[i];
    for (int i = 0; i < (N - 2) * (N - 2); ++i) cin >> target[i];

    vector<array<int,4>> dirOrders = {
        array<int,4>{0,1,2,3},
        array<int,4>{0,1,3,2},
        array<int,4>{2,3,0,1},
        array<int,4>{3,2,0,1},
        array<int,4>{0,2,1,3},
        array<int,4>{2,0,3,1}
    };

    string best;
    bool found = false;

    for (int mode = 0; mode < 8; ++mode) {
        vector<int> order = make_order(N, mode);
        for (auto dord : dirOrders) {
            AttemptSolver solver(N, board, target, order, dord);
            if (solver.ans.empty() || solver.ans.back() != 'S') continue;
            if (!found || solver.ans.size() < best.size()) {
                best = std::move(solver.ans);
                found = true;
            }
        }
    }

    if (!found) {
        vector<int> order = make_order(N, 0);
        AttemptSolver solver(N, board, target, order, {0,1,2,3});
        best = solver.ans;
    }

    cout << best << '\n';
    return 0;
}
