#include <iostream>
#include  <vector>
#include <queue>

using namespace std;

void bfs(const vector<vector<int>>&graph, int start) {
    vector<bool> visited(graph.size(), false);
    queue<int> q;

    visited[start] = true;
    q.push(start);

    while (!q.empty()) {
        int node = q.front();
        q.pop();
        cout << node << " ";

        for (int nei : graph[node]) {
            if (!visited[nei]) {
                visited[nei] = true;
                q.push(nei);
            }
        }
    }
}

int main() {
    int n = 5; // jumlah node
    vector<vector<int>> graph(n);

    // Contoh graph (A=0, B=1, C=2, D=3, E=4, F=5)
    graph[0] = {1, 2}; // A -> B, C
    graph[1] = {0,3}; // B -> D
    graph[2] = {0,4} ; // C -> E, F
    graph [3]= {1};
    graph[4] = {2}; // E -> C
    
    bfs(graph, 0);
    cout << endl;
    return 0;

}