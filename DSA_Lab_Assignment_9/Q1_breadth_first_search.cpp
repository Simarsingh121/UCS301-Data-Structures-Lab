#include <iostream>
#include <vector>
#include <queue>
using namespace std;

int main()
{
    int vertices, edges;
    cout << "Enter number of vertices and edges: ";
    if(!(cin >> vertices >> edges) || vertices <= 0 || edges < 0)
    {
        cout << "Invalid graph size" << endl;
        return 0;
    }

    vector<vector<int>> graph(vertices);
    cout << "Enter undirected edges using zero-based vertices:\n";
    for(int i = 0; i < edges; i++)
    {
        int first, second;
        if(!(cin >> first >> second))
        {
            cout << "Invalid edge input" << endl;
            return 0;
        }
        if(first < 0 || first >= vertices || second < 0 || second >= vertices)
        {
            cout << "Invalid vertex index" << endl;
            return 0;
        }
        graph[first].push_back(second);
        graph[second].push_back(first);
    }

    int start;
    cout << "Enter starting vertex: ";
    if(!(cin >> start))
    {
        cout << "Invalid starting vertex" << endl;
        return 0;
    }
    if(start < 0 || start >= vertices)
    {
        cout << "Invalid starting vertex" << endl;
        return 0;
    }

    vector<bool> visited(vertices, false);
    queue<int> pending;
    pending.push(start);
    visited[start] = true;

    cout << "BFS traversal: ";
    while(!pending.empty())
    {
        int current = pending.front();
        pending.pop();
        cout << current << " ";

        for(int neighbor : graph[current])
        {
            if(!visited[neighbor])
            {
                visited[neighbor] = true;
                pending.push(neighbor);
            }
        }
    }
    cout << endl;
    return 0;
}
