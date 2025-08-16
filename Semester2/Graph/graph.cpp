#include <iostream>
using namespace std;

const int N = 7;
const int NO_EDGE = -1;

int graph[N][N] = {
    {-1,-1,-1,-1,-1,-1,-1}, //Not used
    {-1,-1, 2,-1, 3, 3,-1},
    {-1, 2,-1, 4, 1,-1,-1},
    {-1,-1, 4,-1, 5,-1,-1},
    {-1, 3,-1, 5,-1, 1, 6},
    {-1, 3,-1,-1, 1,-1, 7},
    {-1,-1,-1,-1, 6, 7,-1}
};

int main() {
    int node;
    cout << "Enter node (1-6): ";
    if (!(cin >> node) || node < 1 || node > 6) {
        cout << "Invalid node.\n";
        return 0;
    }

    // Outgoing
    cout << "Outgoing: ";
    int outCount = 0;
    for (int j = 1; j <= 6; j++) {
        if (graph[node][j] != NO_EDGE) {
            cout << j << " ";
            outCount++;
        }
    }
    cout << "\nTotal outgoing: " << outCount << "\n";

    // Incoming
    cout << "Incoming: ";
    int inCount = 0;
    for (int i = 1; i <= 6; i++) {
        if (graph[i][node] != NO_EDGE) {
            cout << i << " ";
            inCount++;
        }
    }
    cout << "\nTotal incoming: " << inCount << "\n";

    int total = graph[1][2] + graph[2][4] + graph[4][5] + graph[5][6];
    cout << "Length 1 to 2 to 4 to 5 to 6: " << total << "\n";
}
