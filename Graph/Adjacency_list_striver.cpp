#include<bits/stdc++.h>
using namespace std;

int main(){
    int n ,m;
    cout << "enter the vertice and the Edges : ";
    cin >> n >> m;

    //Creating the Adjacency list;
    vector<int> adj[n+1];

    //taking Input
    for(int i = 0; i<m; i++){
        int u , v;
        cin >> u >> v;

        adj[u].push_back(v); // writing only this line make it directed graph
        //adj[v].push_back(u); // if not Write this line means that it make it directed graph

    }

    //Printing the adjacency List
    for(int i = 1; i<=n; i++){
        cout << i << " ->";
        for(auto it : adj[i]){                      
            cout << it << " ";

        }
        cout << endl;
    }
    return 0;   
    
}
