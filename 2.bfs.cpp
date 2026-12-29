/* 请编程帮他找出距离入口最远的那扇门。

输入格式：
输入首先在一行中给出正整数 N（<10 
5
 ），是门的数量。最后 N 行，第 i 行（1≤i≤N）按以下格式描述编号为 i 的那扇门背后能通向的门：

K D[1] D[2] ... D[K]
其中 K 是通道的数量，其后是每扇门的编号。

输出格式：
在一行中输出距离入口最远的那扇门的编号。题目保证这样的结果是唯一的。

输入样例：
13
3 2 3 4
2 5 6
1 7
1 8
1 9
0
2 11 10
1 13
0
0
1 12
0
0
输出样例：
12
*/
#include <iostream>
#include <queue>
#include <vector>
using namespace std;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int N;
    if (!(cin >> N)) return 0;
    vector<vector<int>> g(N + 1);
    vector<bool> hasParent(N + 1, false);
    for (int i = 1; i <= N; ++i) {
        int k;
        cin >> k;
        for (int j = 0; j < k; ++j) {
            int door;
            cin >> door;
            g[i].push_back(door);
            hasParent[door] = true;
        }
    }
    int root = 1;
    for (int i = 1; i <= N; ++i) {
        if (!hasParent[i]) {
            root = i;
            break;
        }
    }
    queue<int> q;
    q.push(root);
    int ans = root;
    while (!q.empty()) {
        int u = q.front();
        q.pop();
        ans = u;
        for (int v : g[u]) {
            q.push(v);
        }
    }
    cout << ans << '\n';
    return 0;
}
