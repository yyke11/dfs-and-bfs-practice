/*给定一个有 n 个顶点和 m 条边的无向图，请用深度优先遍历（DFS）和广度优先遍历（BFS）分别列出其所有的连通集。假设顶点从 0 到 n−1 编号。进行搜索时，假设我们总是从编号最小的顶点出发，按编号递增的顺序访问邻接点。
输入格式:
输入第 1 行给出 2 个整数 n (0<n≤10) 和 m，分别是图的顶点数和边数。随后 m 行，每行给出一条边的两个端点。每行中的数字之间用 1 空格分隔。
输入样例:
8 6
0 7
0 1
2 0
4 1
2 4
3 5
输出样例:
{ 0 1 4 2 7 }
{ 3 5 }
{ 6 }
{ 0 1 2 7 4 }
{ 3 5 }
{ 6 }*/
#include<iostream>
#include <cstring>
#include <queue>
using namespace std;
int n, m;
int adj[15][15];
bool vis[15];
void dfs(int u) {
    vis[u] = true;
    cout << ' ' << u;
    for (int v = 0; v < n; ++v) {
        if (!vis[v] && adj[u][v]) {
            dfs(v);
        }
    }
}
void bfs(int s) {
    queue<int> q;
    vis[s] = true;
    q.push(s);
    while (!q.empty()) {
        int u = q.front();
        q.pop();
        cout << ' ' << u;
        for (int v = 0; v < n; ++v) {
            if (!vis[v] && adj[u][v]) {
                vis[v] = true;
                q.push(v);
            }
        }
    }
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    if (!(cin >> n >> m)) return 0;
    for (int i = 0; i < m; ++i) {
        int u, v;
        cin >> u >> v;
        adj[u][v] = adj[v][u] = 1;
    }
    memset(vis, false, sizeof(vis));
    for (int i = 0; i < n; ++i) {
        if (!vis[i]) {
            cout << '{';
            dfs(i);
            cout << " }\n";
        }
    }
    memset(vis, false, sizeof(vis));
    for (int i = 0; i < n; ++i) {
        if (!vis[i]) {
            cout << '{';
            bfs(i);
            cout << " }\n";
        }
    }
    return 0;
}
