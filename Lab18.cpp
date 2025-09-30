/*WAP to implement Dijkstra's Algorithm to find shortest path*/

#include <iostream>
#include <vector>
#include <climits>
using namespace std;

int minDistance(const vector<int>& dist, const vector<bool>& visited) {
    int minDist = INT_MAX, minIndex = -1;
    for(int i = 0; i < dist.size(); i++)
        if(!visited[i] && dist[i] < minDist)
            minDist = dist[i], minIndex = i;
    return minIndex;
}

void printPath(const vector<int>& parent, int j) {
    if(parent[j] == -1) { cout << j; return; }
    printPath(parent, parent[j]);
    cout << " -> " << j;
}

int main() {
    int V, E;
    cout << "Vertices and edges: ";
    cin >> V >> E;

    vector< vector< pair<int,int> > > adj(V);
    cout << "Enter edges (u v weight):\n";
    for(int i = 0; i < E; i++) {
        int u,v,w; 
        cin >> u >> v >> w;
        adj[u].push_back(make_pair(v,w)); // directed graph
        adj[v].push_back(make_pair(u,w)); // comment if directed
    }

    int src; 
    cout << "Source vertex: "; 
    cin >> src;

    vector<int> dist(V, INT_MAX), parent(V, -1);
    vector<bool> visited(V, false);
    dist[src] = 0;

    for(int count = 0; count < V; count++) {
        int u = minDistance(dist, visited);
        visited[u] = true;
        for(int i = 0; i < adj[u].size(); i++) {
            int v = adj[u][i].first;
            int w = adj[u][i].second;
            if(!visited[v] && dist[u] != INT_MAX && dist[u]+w < dist[v]) {
                dist[v] = dist[u]+w;
                parent[v] = u;
            }
        }
    }

    cout << "\nVertex\tDistance\tPath\n";
    for(int i = 0; i < V; i++) {
        cout << i << "\t" << dist[i] << "\t";
        printPath(parent, i);
        cout << endl;
    }

    cout<<"\nSamya Shrestha\tLab: 18\n";
}
