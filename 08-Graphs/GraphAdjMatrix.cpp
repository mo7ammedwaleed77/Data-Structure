#include <iostream>
#include <vector>
#include <queue>
using namespace std;

class GraphMatrix
{
private:
    int numVertices;
    bool directed;
    vector<vector<int>> adjMatrix;

    void dfsHelper(int vertex, vector<bool> &visited)
    {
        visited[vertex] = true;
        cout << vertex << " ";

        for (int i = 0; i < numVertices; i++)
        {
            if (adjMatrix[vertex][i] == 1 && !visited[i])
            {
                dfsHelper(i, visited);
            }
        }
    }

public:
    GraphMatrix(int v, bool isDirected = false)
    {
        numVertices = v;
        directed = isDirected;
        adjMatrix.resize(v, vector<int>(v, 0));
    }

    void addEdge(int src, int dest)
    {
        if (src < 0 || src >= numVertices || dest < 0 || dest >= numVertices)
        {
            cout << "Invalid vertex!\n";
            return;
        }
        adjMatrix[src][dest] = 1;
        if (!directed)
        {
            adjMatrix[dest][src] = 1;
        }
    }

    void removeEdge(int src, int dest)
    {
        if (src < 0 || src >= numVertices || dest < 0 || dest >= numVertices)
        {
            cout << "Invalid vertex!\n";
            return;
        }
        adjMatrix[src][dest] = 0;
        if (!directed)
        {
            adjMatrix[dest][src] = 0;
        }
    }

    bool hasEdge(int src, int dest)
    {
        if (src < 0 || src >= numVertices || dest < 0 || dest >= numVertices)
            return false;
        return adjMatrix[src][dest] == 1;
    }

    void display()
    {
        cout << "Adjacency Matrix:\n   ";
        for (int i = 0; i < numVertices; i++)
            cout << i << " ";
        cout << "\n";

        for (int i = 0; i < numVertices; i++)
        {
            cout << i << ": ";
            for (int j = 0; j < numVertices; j++)
            {
                cout << adjMatrix[i][j] << " ";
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

            for (int i = 0; i < numVertices; i++)
            {
                if (adjMatrix[curr][i] == 1 && !visited[i])
                {
                    visited[i] = true;
                    q.push(i);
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
    GraphMatrix g(5);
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