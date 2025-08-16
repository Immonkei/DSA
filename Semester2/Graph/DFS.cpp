#include <iostream>
#include <stack>
using namespace std;

int main() {
    const int N = 4;
    int G[N][N] = {
        {0,1,0,1},
        {0,0,1,0},
        {0,0,0,1},
        {0,0,0,0}
    };

    int s = 0, Goal = 3;

    stack<int> st;
    bool visited[N] = {false, false, false, false};

    st.push(s);

    while (!st.empty()) {
        int n = st.top(); st.pop();

        if (visited[n]) continue;    
        visited[n] = true;
        cout << "Visited: Node " << n + 1 << "\n";

        if (n == Goal) {
            cout << "Goal node " << Goal + 1 << " found!\n";
            break;
        }

        // Push successors in reverse order to keep same LIFO visit as your code
        for (int m = N - 1; m >= 0; --m) {
            if (G[n][m] == 1 && !visited[m]) {
                st.push(m);
            }
        }
    }
    return 0;
}
