#include<iostream>
#include<vector>
using namespace std;

class DC {
    int n;
    vector<int> parent;
    vector<int> rank;
public:
    DC(int n) {
        this->n = n;

        for (int i = 0; i < n; i++) {
            parent.push_back(i);
            rank.push_back(0);
        }
    }

    int find(int node) {
        if (parent[node] == node) {
            return parent[node];
        }

        return parent[node] = find(parent[node]);
    }

    void unionByRank(int nodeA, int nodeB) {
        int parA = find(nodeA);
        int parB = find(nodeB);

        if (rank[parA] == rank[parB]) {
            parent[parB] = parA;
            rank[parA]++;
        } else if (rank[parA] > rank[parB]) {
            parent[parB] = parA;
        } else {
            parent[parA] = parB;
        }
    }

    void printInfo() {
        for (int i = 0; i < n; i++) {
            cout << i << " : " << parent[i] << ", " << rank[i] << endl;
        }
    }
};

int main() {
    DC dc(6);

    dc.unionByRank(0, 2);
    cout << dc.find(2) << endl;
    dc.unionByRank(1, 3);
    dc.unionByRank(2, 5);
    dc.unionByRank(0, 3);
    cout << dc.find(2) << endl;

    dc.printInfo();

    return 0;
}