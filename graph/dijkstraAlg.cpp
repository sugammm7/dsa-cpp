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

void dijkstra(vector<vector<Edge>> graph, int src) {
    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
    vector<int> dist(6, INT_MAX);

    pq.push(make_pair(0, src));
    dist[src] = 0;

    while (!pq.empty()) {
        int curr = pq.top().second;
        pq.pop();

        vector<Edge> neighbour = graph[curr];
        for (Edge e: neighbour) {
            if (dist[e.v] > dist[curr] + e.wt) {
                dist[e.v] = dist[curr] + e.wt;
                pq.push(make_pair(dist[e.v], e.v));
            }
        }
    }

    for (int distance: dist) {
        cout << distance << " ";
    }
}

int main() {
    vector<vector<Edge>> graph(6);

    graph[0].emplace_back(1, 2);
    graph[0].emplace_back(2, 4);
    
    graph[1].emplace_back(3, 7);
    graph[1].emplace_back(2, 1);
    
    graph[2].emplace_back(4, 3);
    
    graph[3].emplace_back(5, 1);

    graph[4].emplace_back(3, 2);
    graph[4].emplace_back(5, 5);

    dijkstra(graph, 1);

    return 0;
}