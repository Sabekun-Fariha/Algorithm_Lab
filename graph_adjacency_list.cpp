#include <bits/stdc++.h>

using namespace std;

const int n = 4;

void addEdge(vector<int>graph[], int source, int destination){
    graph[source].push_back(destination);
    graph[destination].push_back(source);
}

void printGraph(vector<int>graph[]){
    for(int i=0; i<n; i++){
        cout<<i<<"->";
        for(int edge:graph[i]){
            cout<<edge<<" ";
        }
        cout<<endl;
    }
}

int main(){

    // Declare array of vector
   /*
        // User Input
        int m;
        cout<<"Enter number of Nodes: ";
        cin>>m;
   */ 
     vector<int> graph[n];
    
    /*
    graph[0] = {1, 2, 3};
    graph[1] = {0, 2};
    graph[2] = {0, 1};
    graph[3] = {0};
    */

    addEdge(graph, 0, 1);
    addEdge(graph, 0, 2);
    addEdge(graph, 0, 3);
    addEdge(graph, 1, 2);

    printGraph(graph);
}

