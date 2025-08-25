#include <bits/stdc++.h>
using namespace std;

int n, e;

vector<bool> visited(100, false);



void BFS(vector<int>graph[], int startingNode){
    queue<int> q;

    visited[startingNode] = true;
    q.push(startingNode);

    while(!q.empty()){
        int node = q.front();
        q.pop();
        cout<<node<<" ";

        for(int neighbour:graph[node]){
            if(!visited[neighbour]){
                visited[neighbour] = true;
                q.push(neighbour);
            }
        }
    }
}


int main()
{
    cout<<"Enter Number of Nodes: ";
    cin>>n;
    cout<<"Enter Number of Edges: ";
    cin>>e;
    vector<int> graph[n];

    cout<<"Enter Edges (Source Destination): ";
    for(int i=0; i<e; i++)
    {
        int u, v;
        cin>>u>>v;
        graph[u].push_back(v);
    }
    
    cout<<"Enter Starting Node: ";
    int startingNode;
    cin>>startingNode;

    cout<<"BFS Result: ";
    BFS(graph, startingNode);
}