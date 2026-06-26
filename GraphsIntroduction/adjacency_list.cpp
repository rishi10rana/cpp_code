#include <iostream>
#include <vector>

using namespace std;

int main(){

    // adjacency list

    // undirected , unweighted graph
    /*
    int vertices, edges;
    cin >> vertices >> edges;

    vector<int> adjList[vertices];

    // input edges
    int u, v;
    for(int i=0;i<edges;i++){
        cin >> u >> v;
        adjList[u].push_back(v);
        adjList[v].push_back(u);
    }

    // print adjacency matrix
    for(int i=0;i<vertices;i++){
        cout << i << "-->" << " ";
        for(int j=0;j<adjList[i].size();j++){
            cout << adjList[i][j] << " ";
        }
        cout << endl;
    }
    */


    // undirected , weighted graph
    /*
    int vertices, edges;
    cin >> vertices >> edges;

    vector<pair<int,int>> adjList[vertices];

    // input edges
    int u, v, weight;
    for(int i=0;i<edges;i++){
        cin >> u >> v >> weight;
        adjList[u].push_back(make_pair(v,weight)); // two ways to write
        adjList[v].push_back({u,weight});
    }

    // print adjacency matrix
    for(int i=0;i<vertices;i++){
        cout << i << "-->" << " ";
        for(int j=0;j<adjList[i].size();j++){
            cout << "(" <<adjList[i][j].first << "," << adjList[i][j].second << ")" << ", ";
        }
        cout << endl;
    }
    */



    /*
     // directed , unweighted graph
    int vertices, edges;
    cin >> vertices >> edges;

    vector<int> adjList[vertices];

    // input edges   u---> v
    int u, v;
    for(int i=0;i<edges;i++){
        cin >> u >> v;
        adjList[u].push_back(v);
    }

    // print adjacency matrix
    for(int i=0;i<vertices;i++){
        cout << i << "-->" << " ";
        for(int j=0;j<adjList[i].size();j++){
            cout << adjList[i][j] << " ";
        }
        cout << endl;
    }
    */


    
    // directed , weighted graph
    int vertices, edges;
    cin >> vertices >> edges;

    vector<pair<int,int>> adjList[vertices];

    // input edges
    int u, v, weight;
    for(int i=0;i<edges;i++){
        cin >> u >> v >> weight;
        adjList[u].push_back(make_pair(v,weight));
    }

    // print adjacency matrix
    for(int i=0;i<vertices;i++){
        cout << i << "-->" << " ";
        for(int j=0;j<adjList[i].size();j++){
            cout << "(" <<adjList[i][j].first << "," << adjList[i][j].second << ")" << ", ";
        }
        cout << endl;
    }

    return 0;
}