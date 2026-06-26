#include <bits/stdc++.h>

using namespace std;

int main(){

    // adjacnecy matrix

    // undirected , unweighted grph
    /*
    int vertices, edges;
    cin >> vertices >> edges;

    // 2d vect or
    vector<vector<bool>> adjMat(vertices,vector<bool>(vertices, 0));

    // input edges
    int u, v;
    for(int i=0;i<edges;i++){
        cin >> u >> v;
        // mark them
        adjMat[u][v] = 1;
        adjMat[v][u] = 1;
    }

    // print the adj matrix
    for(int i=0;i<vertices;i++){
        for(int j=0;j<vertices;j++){
            cout << adjMat[i][j] << " ";
        }
        cout << endl;
    }
    */


    // undirected , weighted graph
    /*
    int vertices, edges;
    cin >> vertices >> edges;

    // 2d vect or
    vector<vector<int>> adjMat(vertices,vector<int>(vertices, 0));

    // input edges
    int u, v, weight;
    for(int i=0;i<edges;i++){
        cin >> u >> v >> weight;
        // mark them
        adjMat[u][v] = weight;
        adjMat[v][u] = weight;
    }

    // print the adj matrix
    for(int i=0;i<vertices;i++){
        for(int j=0;j<vertices;j++){
            cout << adjMat[i][j] << " ";
        }
        cout << endl;
    }
    */


    // directed , unweighted graph
    /*
    int vertices, edges;
    cin >> vertices >> edges;

    // 2d vector
    vector<vector<bool>> adjMat(vertices,vector<bool>(vertices, 0));

    // input edges   u se- ---> v
    int u, v;
    for(int i=0;i<edges;i++){
        cin >> u >> v;
        // mark them
        adjMat[u][v] = 1;
    }

    // print the adj matrix
    for(int i=0;i<vertices;i++){
        for(int j=0;j<vertices;j++){
            cout << adjMat[i][j] << " ";
        }
        cout << endl;
    }
    */


     // directed , weighted graph
    int vertices, edges;
    cin >> vertices >> edges;

    // 2d vector
    vector<vector<int>> adjMat(vertices,vector<int>(vertices, 0));

    // input edges   u se- ---> v
    int u, v, weight;
    for(int i=0;i<edges;i++){
        cin >> u >> v >> weight;
        // mark them
        adjMat[u][v] = weight;
    }

    // print the adj matrix
    for(int i=0;i<vertices;i++){
        for(int j=0;j<vertices;j++){
            cout << adjMat[i][j] << " ";
        }
        cout << endl;
    }
}