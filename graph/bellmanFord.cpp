#include<iostream>
#include<vector>
#include<queue>
using namespace std;

class Edge {
public:
    int v;
    int wt;

    Edge(int v, int wt) {
        this->v = v;
        this->wt = wt;
    }
};

void bellmanFord (vector<vector<Edge>> graph, int src) {
    int V = graph.size();

    vector<int> dist(V, INT_MAX);
    dist[src] = 0;

    for (int i = 0; i < V-1; i++) {
        for (int u = 0; u < V; u++) {
            for (auto e: graph[u]) {
                int v = e.v;
                int wt = e.wt;

                if (dist[u] != INT_MAX && dist[v] > dist[u] + wt) {
                    dist[v] = dist[u] + wt;
                }
            }
        }
    }

    for (auto d: dist) {
        cout << d << " ";
    }

}

int main() {
    vector<vector<Edge>> graph(5);

    graph[0].emplace_back(1, 2);
    graph[0].emplace_back(2, 4);
    
    graph[1].emplace_back(2, -4);
    
    graph[2].emplace_back(3, 2);
    
    graph[3].emplace_back(4, 4);

    graph[4].emplace_back(1, -1);

    bellmanFord(graph, 4);

    return 0;
}