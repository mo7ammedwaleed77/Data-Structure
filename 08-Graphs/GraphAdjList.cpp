#include <iostream>
#include <vector>
#include <queue>
using namespace std;

class GraphList
{
private:
    int numVertices;
    bool directed;
    vector<vector<int>> adjList;

    void dfsHelper(int vertex, vector<bool> &visited)
    {
        visited[vertex] = true;
        cout << vertex << " ";

        for (int neighbor : adjList[vertex])
        {
            if (!visited[neighbor])
            {
                dfsHelper(neighbor, visited);
            }
        }
    }

public:
    GraphList(int v, bool isDirected = false)
    {
        numVertices = v;
        directed = isDirected;
        adjList.resize(v);
    }

    void addEdge(int src, int dest)
    {
        if (src < 0 || src >= numVertices || dest < 0 || dest >= numVertices)
        {
            cout << "Invalid vertex!\n";
            return;
        }
        adjList[src].push_back(dest);
        if (!directed)
        {
            adjList[dest].push_back(src);
        }
    }

    void display()
    {
        cout << "Adjacency List:\n";
        for (int i = 0; i < numVertices; i++)
        {
            cout << i << " -> ";
            for (int neighbor : adjList[i])
            {
                cout << neighbor << " ";
            }
            cout << "\n";
        }
    }

    void BFS(int startVertex)
    {
        vector<bool> visited(numVertices, false);
        queue<int> q;

        visited[startVertex] = true;
        q.push(startVertex);

        cout << "BFS Traversal: ";
        while (!q.empty())
        {
            int curr = q.front();
            q.pop();
            cout << curr << " ";

            for (int neighbor : adjList[curr])
            {
                if (!visited[neighbor])
                {
                    visited[neighbor] = true;
                    q.push(neighbor);
                }
            }
        }
        cout << "\n";
    }

    void DFS(int startVertex)
    {
        vector<bool> visited(numVertices, false);
        cout << "DFS Traversal: ";
        dfsHelper(startVertex, visited);
        cout << "\n";
    }
};

int main()
{
    GraphList g(5);
    g.addEdge(0, 1);
    g.addEdge(0, 4);
    g.addEdge(1, 2);
    g.addEdge(1, 3);
    g.addEdge(1, 4);
    g.addEdge(2, 3);
    g.addEdge(3, 4);

    g.display();
    cout << endl;
    g.BFS(0);
    g.DFS(0);

    return 0;
}