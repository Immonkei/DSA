#include<iostream>
using namespace std;

int main() {
    const int N = 9;
    const int INF = 9999;

    int G[N][N];
    for(int i=1; i<N; i++){
        for(int j=1; j<N; j++){
            G[i][j] = INF;
        }
           
    }
    G[1][2]=2; G[2][3]=1; G[3][4]=3;
    G[1][5]=1; G[2][6]=3; G[3][7]=1; G[4][8]=5;
    G[5][6]=5; G[6][7]=1; G[7][8]=2;

    int start = 1, goal = 8;
    int OPEN[N], openSize = 0;
    int VIS[N], visSize = 0;
    int C[N], parent[N];

     // -------Initialize -----
    for (int i = 1; i < N; i++) {
        C[i] = INF;
        parent[i] = 0;
    }
    C[start] = 0;
    OPEN[openSize++] = start;

    while (openSize > 0) {
        // ----- Step 3: Select (extract node with smallest C[]) -----
        int minIdx = 0;
        for (int i = 1; i < openSize; i++) {
            if (C[OPEN[i]] < C[OPEN[minIdx]]) {
                minIdx = i;
            }
        }

        int n = OPEN[minIdx];
        for (int i = minIdx; i < openSize - 1; i++) {
            OPEN[i] = OPEN[i + 1];
        }
        openSize--;

        VIS[visSize++] = n;
        // ----- Step 4: Terminate if goal popped -----
        if (n == goal) {
            break;
        }

        // ----- Step 5: Expand neighbors of n -----
        for (int m = 1; m < N; m++) {
            if (G[n][m] == INF) {
                continue; 
            }

            int newCost = C[n] + G[n][m];

            bool inOpen = false;
            bool inVis  = false;

            for (int i = 0; i < openSize; i++) {
                if (OPEN[i] == m) {
                    inOpen = true;
                }
            }
            for (int i = 0; i < visSize; i++) {
                if (VIS[i] == m) {
                    inVis = true;
                }
            }

            if (!inOpen && !inVis) {
                C[m] = newCost;
                parent[m] = n;
                OPEN[openSize++] = m;
            } else {
                int oldCost = C[m];
                C[m] = min(C[m], newCost);

                if (C[m] < oldCost) {
                    parent[m] = n;

                    if (inVis) {
                        for (int i = 0; i < visSize; i++) {
                            if (VIS[i] == m) {
                                for (int k = i; k < visSize - 1; k++) {
                                    VIS[k] = VIS[k + 1];
                                }
                                visSize--;
                                break;
                            }
                        }
                        OPEN[openSize++] = m;
                    }
                }
            }
        }
        // ----- Step 6: Loop back -----
    }
    if (C[goal] != INF) {
        int path[N];
        int len = 0;
        int v = goal;

        while (v != 0) {
            path[len++] = v;
            v = parent[v];
        }

        cout << "Shortest path: ";
        for (int i = len - 1; i >= 0; i--) {
            cout << path[i];
            if (i > 0) {
                cout << " -> ";
            }
        }
        cout << "\nTotal cost: " << C[goal] << "\n";
    } else {
        cout << "No path found.\n";
    }

    return 0;
}