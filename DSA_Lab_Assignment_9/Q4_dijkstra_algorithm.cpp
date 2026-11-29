#include <iostream>
#include <vector>
#include <queue>
#include <limits>
using namespace std;

struct Edge
{
    int vertex;
    long long weight;
};

int main()
{
    int vertices, edgeCount;
    cout << "Enter number of vertices and edges: ";
    if(!(cin >> vertices >> edgeCount) || vertices <= 0 || edgeCount < 0)
    {
        cout << "Invalid graph size" << endl;
        return 0;
    }

    vector<vector<Edge>> graph(vertices);
    cout << "Enter undirected edges as: vertex vertex weight\n";
    for(int i = 0; i < edgeCount; i++)
    {
        int first, second;
        long long weight;
        cin >> first >> second >> weight;
        if(first < 0 || first >= vertices || second < 0 || second >= vertices)
        {
            cout << "Invalid vertex index" << endl;
            return 0;
        }
        if(weight < 0)
        {
            cout << "Negative edge weights are not allowed" << endl;
            return 0;
        }
        graph[first].push_back({second, weight});
        graph[second].push_back({first, weight});
    }

    int source;
    cout << "Enter source vertex: ";
    cin >> source;
    if(source < 0 || source >= vertices)
    {
        cout << "Invalid source vertex" << endl;
        return 0;
    }

    vector<long long> distance(vertices, 0);
    vector<bool> hasDistance(vertices, false);
    vector<bool> visited(vertices, false);
    distance[source] = 0;
    hasDistance[source] = true;

    for(int count = 0; count < vertices; count++)
    {
        int current = -1;
        for(int vertex = 0; vertex < vertices; vertex++)
        {
            if(!visited[vertex] && hasDistance[vertex] &&
               (current == -1 || distance[vertex] < distance[current]))
                current = vertex;
        }
        if(current == -1)
            break;
        visited[current] = true;

        for(const Edge& edge : graph[current])
        {
            if(visited[edge.vertex])
                continue;
            if(edge.weight > numeric_limits<long long>::max() - distance[current])
                continue;
            long long candidate = distance[current] + edge.weight;
            if(!hasDistance[edge.vertex] || candidate < distance[edge.vertex])
            {
                distance[edge.vertex] = candidate;
                hasDistance[edge.vertex] = true;
            }
        }
    }

    vector<bool> reachable(vertices, false);
    queue<int> pending;
    pending.push(source);
    reachable[source] = true;
    while(!pending.empty())
    {
        int current = pending.front();
        pending.pop();
        for(const Edge& edge : graph[current])
        {
            if(!reachable[edge.vertex])
            {
                reachable[edge.vertex] = true;
                pending.push(edge.vertex);
            }
        }
    }

    cout << "Shortest distances from " << source << ":\n";
    for(int vertex = 0; vertex < vertices; vertex++)
    {
        cout << vertex << ": ";
        if(hasDistance[vertex])
            cout << distance[vertex] << endl;
        else if(reachable[vertex])
            cout << "Distance exceeds the supported range" << endl;
        else
            cout << "Unreachable" << endl;
    }
    return 0;
}

