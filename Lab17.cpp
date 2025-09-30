/*WAP to implement Kruskal's Algorithm for MST*/

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

struct Edge {
    int u, v, w;
};

int find(vector<int>& parent, int x) {
    return parent[x] == x ? x : parent[x] = find(parent, parent[x]);
}

void unite(vector<int>& parent, vector<int>& rank, int x, int y) {
    x = find(parent, x);
    y = find(parent, y);
    if(x == y) return;
    if(rank[x] < rank[y]) parent[x] = y;
    else if(rank[x] > rank[y]) parent[y] = x;
    else { parent[y] = x; rank[x]++; }
}

int main() {
    int V, E;
    cout << "Vertices and edges: ";
    cin >> V >> E;

    vector<Edge> edges(E);
    cout << "Enter edges (u v w):\n";
    for(int i = 0; i < E; i++)
        cin >> edges[i].u >> edges[i].v >> edges[i].w;

    sort(edges.begin(), edges.end(), [](Edge a, Edge b){ return a.w < b.w; });

    vector<int> parent(V), rank(V,0);
    for(int i = 0; i < V; i++) parent[i] = i;

    int mstWeight = 0;
    cout << "Edges in MST:\n";
    for(auto e : edges) {
        if(find(parent, e.u) != find(parent, e.v)) {
            cout << e.u << " -- " << e.v << " == " << e.w << endl;
            mstWeight += e.w;
            unite(parent, rank, e.u, e.v);
        }
    }

    cout << "Total weight of MST: " << mstWeight << endl;

    cout<<"\nSamya Shrestha\tLab:17\n";
    return 0;
}
