#include <bits/stdc++.h>
using namespace std;


vector<bool> visited(100, false);        
stack<int> st;     


void dfs(vector<vector<int>> graph, int node) {
    visited[node] = true;
    for (int neighbor : graph[node]) {
        if (!visited[neighbor]) {
            dfs(graph, neighbor);
        }
    }
    st.push(node); 
}

int main() {
    int n, e;
    cout << "Enter number of nodes: ";
    cin >> n;
    cout << "Enter number of edges: ";
    cin >> e;

  vector<vector<int>> graph(n); 
  

    cout << "Enter edges (u v) meaning u -> v:\n";
    for (int i = 0; i < e; i++) {
        int u, v;
        cin >> u >> v;
        graph[u].push_back(v); // directed edge
    }

    // Run DFS for all nodes (in case graph is disconnected)
    for (int i = 0; i < n; i++) {
        if (!visited[i]) {
            dfs(graph, i);
        }
    }

    cout << "\nTopological Order (DFS): ";
    while (!st.empty()) {
        cout << st.top() << " ";
        st.pop();
    }
    cout << endl;

    return 0;
}
