#include <bits/stdc++.h>
using namespace std;

int n, e;

vector<bool> visited(100, false);

void DFS(vector<int>graph[], int startingNode){
    visited[startingNode] = true;
    cout<<startingNode<<" ";

    for(int neighbour:graph[startingNode]){
        if(!visited[neighbour])
        {
            DFS(graph, neighbour);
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

    cout<<"DFS Result: ";
    DFS(graph, startingNode);
}