#include <iostream>
#include <vector>

using namespace std;

void dfs(const vector<vector<int>>& graph, int node, vector<bool>& visited) {
    visited[node] = true;
    cout << node << " ";

    for (int nei : graph[node]) {
        if (visited[nei] == false) {
            dfs(graph, nei, visited);
        }
    }
}
    int main () {
        int n = 5; // junmlah node
        vector<vector<int>> graph(n);

        // Contoh graf (A=0, B=1, C=2, D=3, E=4, f=5)
        graph[0] = {1, 2}; // A -> B, C
        graph[1] = {3}; // B-> D
        graph[2] = {4, 5}; // C -> E, F
    
        vector<bool> visited(n, false);
        dfs(graph, 0, visited);
        cout << "\n";
        return 0;
    }
