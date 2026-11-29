#include <iostream>
#include <vector>
#include <limits>
using namespace std;

struct Neighbor
{
    int vertex;
    long long weight;
};

struct Edge
{
    int first;
    int second;
    long long weight;
};

bool addWeight(long long& total, long long weight)
{
    if((weight > 0 && total > numeric_limits<long long>::max() - weight) ||
       (weight < 0 && total < numeric_limits<long long>::min() - weight))
        return false;
    total += weight;
    return true;
}

int main()
{
    int vertices, edgeCount;
    cout << "Enter number of vertices and edges: ";
    if(!(cin >> vertices >> edgeCount) || vertices <= 0 || edgeCount < 0)
    {
        cout << "Invalid graph size" << endl;
        return 0;
    }

    vector<vector<Neighbor>> graph(vertices);
    cout << "Enter undirected edges as: vertex vertex weight\n";
    for(int i = 0; i < edgeCount; i++)
    {
        int first, second;
        long long weight;
        if(!(cin >> first >> second >> weight))
        {
            cout << "Invalid edge input" << endl;
            return 0;
        }
        if(first < 0 || first >= vertices || second < 0 || second >= vertices)
        {
            cout << "Invalid vertex index" << endl;
            return 0;
        }
        graph[first].push_back({second, weight});
        graph[second].push_back({first, weight});
    }

    vector<bool> visited(vertices, false);
    vector<Edge> selected;
    long long total = 0;
    bool overflow = false;
    int components = 0;

    for(int start = 0; start < vertices; start++)
    {
        if(visited[start])
            continue;
        components++;
        visited[start] = true;

        while(true)
        {
            int from = -1;
            int to = -1;
            long long minimumWeight = 0;
            bool found = false;

            for(int current = 0; current < vertices; current++)
            {
                if(!visited[current])
                    continue;
                for(const Neighbor& edge : graph[current])
                {
                    if(!visited[edge.vertex] && (!found || edge.weight < minimumWeight))
                    {
                        found = true;
                        from = current;
                        to = edge.vertex;
                        minimumWeight = edge.weight;
                    }
                }
            }

            if(!found)
                break;
            visited[to] = true;
            selected.push_back({from, to, minimumWeight});
            if(!overflow && !addWeight(total, minimumWeight))
                overflow = true;
        }
    }

    cout << "Selected MST edges:\n";
    for(const Edge& edge : selected)
        cout << edge.first << " - " << edge.second << " : " << edge.weight << endl;

    if(components == 1)
        cout << "Minimum cost: ";
    else
        cout << "Graph is disconnected; selected edges form a minimum spanning forest.\nForest cost: ";

    if(overflow)
        cout << "Total weight exceeds the supported range" << endl;
    else
        cout << total << endl;
    return 0;
}
