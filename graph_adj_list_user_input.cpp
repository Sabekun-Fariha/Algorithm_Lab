#include <bits/stdc++.h>
using namespace std;

int n, e;

void printGraph(vector<int>graph[]){
    for(int i=0; i<n; i++){
        cout<<i<<"->";
        for(int edge:graph[i]){
            cout<<edge<<" ";
        }
        cout<<endl;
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
    
    printGraph(graph);
}