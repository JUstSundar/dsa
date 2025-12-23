#include <bits/stdc++.h>
using namespace std;

struct Node {
    int x, y;
};

int main() {
    int n, m;
    cin >> n >> m;

    vector<vector<char>> grid(n, vector<char>(m));
    pair<int,int> start, target;

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> grid[i][j];
            if (grid[i][j] == 'A') start = {i, j};
            if (grid[i][j] == 'B') target = {i, j};
        }
    }

    vector<vector<int>> visited(n, vector<int>(m, 0));
    vector<vector<pair<int,int>>> parent(n, vector<pair<int,int>>(m, {-1,-1}));
    vector<vector<char>> moveDir(n, vector<char>(m, ' '));

    int dr[] = {-1, 1, 0, 0};
    int dc[] = {0, 0, -1, 1};
    char dir[] = {'U', 'D', 'L', 'R'};

    queue<Node> q;
    q.push({start.first, start.second});
    visited[start.first][start.second] = 1;

    bool found = false;

    while (!q.empty()) {
        Node cur = q.front(); q.pop();

        if (cur.x == target.first && cur.y == target.second) {
            found = true;
            break;
        }

        for (int k = 0; k < 4; k++) {
            int nx = cur.x + dr[k];
            int ny = cur.y + dc[k];

            if (nx >= 0 && nx < n && ny >= 0 && ny < m && !visited[nx][ny] && grid[nx][ny] != '#') {
                visited[nx][ny] = 1;
                parent[nx][ny] = {cur.x, cur.y};
                moveDir[nx][ny] = dir[k];  // store how we reached (nx,ny)
                q.push({nx, ny});
            }
        }
    }

    if (!found) {
        cout << "NO\n";
        return 0;
    }

    // reconstruct path
    string path = "";
    pair<int,int> cur = target;
    while (cur != start) {
        path.push_back(moveDir[cur.first][cur.second]);
        cur = parent[cur.first][cur.second];
    }
    reverse(path.begin(), path.end());

    cout << "YES\n";
    cout << path.size() << "\n";
    cout << path << "\n";

    return 0;
}
