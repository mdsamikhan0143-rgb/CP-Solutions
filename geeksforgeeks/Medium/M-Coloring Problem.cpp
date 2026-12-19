
class Solution {
public:

    bool isSafe(int node, int col, bool graph[101][101], int color[], int n) {
        for(int k = 0; k < n; k++) {
            if(k != node && graph[node][k] == 1 && color[k] == col) {
                return false;
            }
        }
        return true;
    }

    bool solve(int node, bool graph[101][101], int color[], int m, int n) {
        if(node == n) {
            return true;
        }

        for(int col = 1; col <= m; col++) {
            if(isSafe(node, col, graph, color, n)) {
                color[node] = col;

                if(solve(node + 1, graph, color, m, n)) {
                    return true;
                }

                color[node] = 0;
            }
        }
        return false;
    }

    bool graphColoring(vector<vector<int>>& adj, int m) {
        int n = adj.size();

        bool graph[101][101] = {};
        int color[101] = {0};

        for(int i = 0; i < n; i++) {
            for(int j = 0; j < adj[i].size(); j++) {
                
                int neighbour = adj[i][j];

                graph[i][neighbour] = 1;
            }
        }

        return solve(0, graph, color, m, n);
    } // ADDED: closes graphColoring()

}; // ADDED: closes Solution class