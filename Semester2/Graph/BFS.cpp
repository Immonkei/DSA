#include <iostream>
#include <queue>
using namespace std;

int main() {
    const int N = 5; // indices 0..4, using 1..4
    int G[N][N] = {
        {0,0,0,0,0},
        {0,0,1,1,0}, // 1 -> 2,3
        {0,0,0,0,1}, // 2 -> 4
        {0,0,0,0,1}, // 3 -> 4
        {0,0,0,0,0}
    };

    int s = 1, Goal = 4;

    queue<int> q;
    bool visited[N] = {false};

    q.push(s);
    visited[s] = true;

    while (!q.empty()) {
        int n = q.front(); q.pop();
        cout << "Visited: Node " << n << endl;

        if (n == Goal) {
            cout << "Goal node " << Goal << " found!" << endl;
            break;
        }

        
        for (int m = 1; m <= 4; ++m) {
            if (G[n][m] == 1 && !visited[m]) {
                visited[m] = true;  // mark on enqueue
                q.push(m);
            }
        }
    }
    return 0;
}
