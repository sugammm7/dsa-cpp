#include<iostream>
#include<list>
#include<vector>
#include<queue>
using namespace std;

class Graph {
public:
    int V;
    list<pair<int, int>> *l;
    
    Graph(int V) {
        this->V = V;
        this->l = new list<pair<int, int>>[V];
    }

    void addEdge(int u, int v, int wt) {
        l[u].push_back(make_pair(wt, v));
        l[v].push_back(make_pair(wt, u));
    }

    int primsAlg(int src) {
        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
        vector<bool> mst(V, false);

        pq.push(make_pair(0, src));
        int ans = 0;

        while (!pq.empty()) {
            int v = pq.top().second;
            int wt = pq.top().first;
            pq.pop();

            if (!mst[v]) {
                mst[v] = true;
                ans += wt;
                list<pair<int, int>> neighbour = l[v];
                for (pair<int, int> n: neighbour) {
                    pq.push(make_pair(n.first, n.second));
                }
            }
        }

        return ans;
    }
};

int main() {
    Graph graph(4);

    graph.addEdge(0, 1, 10);
    graph.addEdge(0, 2, 15);
    graph.addEdge(0, 3, 30);
    
    graph.addEdge(1, 3, 40);
    
    graph.addEdge(2, 3, 50);

    cout << graph.primsAlg(0); // 55
    return 0;
}