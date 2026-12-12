#include <iostream>
#include <vector>
#include <queue>
#include <climits>
using namespace std;

class WeightedGraph
{
private:
    int numVertices;
    bool directed;
    vector<vector<pair<int, int>>> adj;

public:
    WeightedGraph(int v, bool isDirected = false)
    {
        numVertices = v;
        directed = isDirected;
        adj.resize(v);
    }

    void addEdge(int u, int v, int weight)
    {
        if (u < 0 || u >= numVertices || v < 0 || v >= numVertices)
        {
            cout << "Invalid vertex!\n";
            return;
        }
        adj[u].push_back({v, weight});
        if (!directed)
        {
            adj[v].push_back({u, weight});
        }
    }

    void dijkstra(int startVertex)
    {
        vector<int> dist(numVertices, INT_MAX);
        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;

        dist[startVertex] = 0;
        pq.push({0, startVertex});

        while (!pq.empty())
        {
            int d = pq.top().first;
            int u = pq.top().second;
            pq.pop();

            if (d > dist[u])
                continue;

            for (auto &edge : adj[u])
            {
                int v = edge.first;
                int weight = edge.second;

                if (dist[u] + weight < dist[v])
                {
                    dist[v] = dist[u] + weight;
                    pq.push({dist[v], v});
                }
            }
        }

        cout << "Shortest distances from vertex " << startVertex << ":\n";
        for (int i = 0; i < numVertices; i++)
        {
            cout << "  -> To vertex " << i << ": ";
            if (dist[i] == INT_MAX)
                cout << "INF\n";
            else
                cout << dist[i] << "\n";
        }
    }
};

int main()
{
    WeightedGraph g(5);
    g.addEdge(0, 1, 10);
    g.addEdge(0, 4, 5);
    g.addEdge(1, 2, 1);
    g.addEdge(1, 4, 2);
    g.addEdge(2, 3, 4);
    g.addEdge(3, 2, 6);
    g.addEdge(3, 0, 7);
    g.addEdge(4, 1, 3);
    g.addEdge(4, 2, 9);
    g.addEdge(4, 3, 2);

    g.dijkstra(0);

    return 0;
}