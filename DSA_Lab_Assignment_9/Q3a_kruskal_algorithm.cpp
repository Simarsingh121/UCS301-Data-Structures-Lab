#include <iostream>
#include <vector>
#include <algorithm>
#include <limits>
using namespace std;

struct Edge
{
    int first;
    int second;
    long long weight;
};

int findRoot(vector<int>& parent, int vertex)
{
    if(parent[vertex] != vertex)
        parent[vertex] = findRoot(parent, parent[vertex]);
    return parent[vertex];
}

bool unionSets(vector<int>& parent, vector<int>& rank, int first, int second)
{
    int firstRoot = findRoot(parent, first);
    int secondRoot = findRoot(parent, second);
    if(firstRoot == secondRoot)
        return false;

    if(rank[firstRoot] < rank[secondRoot])
        parent[firstRoot] = secondRoot;
    else if(rank[firstRoot] > rank[secondRoot])
        parent[secondRoot] = firstRoot;
    else
    {
        parent[secondRoot] = firstRoot;
        rank[firstRoot]++;
    }
    return true;
}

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

    vector<Edge> edges(edgeCount);
    cout << "Enter undirected edges as: vertex vertex weight\n";
    for(int i = 0; i < edgeCount; i++)
    {
        if(!(cin >> edges[i].first >> edges[i].second >> edges[i].weight))
        {
            cout << "Invalid edge input" << endl;
            return 0;
        }
        if(edges[i].first < 0 || edges[i].first >= vertices ||
           edges[i].second < 0 || edges[i].second >= vertices)
        {
            cout << "Invalid vertex index" << endl;
            return 0;
        }
    }

    sort(edges.begin(), edges.end(), [](const Edge& first, const Edge& second)
    {
        return first.weight < second.weight;
    });

    vector<int> parent(vertices);
    vector<int> rank(vertices, 0);
    for(int i = 0; i < vertices; i++)
        parent[i] = i;

    vector<Edge> selected;
    long long total = 0;
    bool overflow = false;
    for(const Edge& edge : edges)
    {
        if(unionSets(parent, rank, edge.first, edge.second))
        {
            selected.push_back(edge);
            if(!overflow && !addWeight(total, edge.weight))
                overflow = true;
            if(static_cast<int>(selected.size()) == vertices - 1)
                break;
        }
    }

    cout << "Selected MST edges:\n";
    for(const Edge& edge : selected)
        cout << edge.first << " - " << edge.second << " : " << edge.weight << endl;

    if(static_cast<int>(selected.size()) == vertices - 1)
        cout << "Minimum cost: ";
    else
        cout << "Graph is disconnected; selected edges form a minimum spanning forest.\nForest cost: ";

    if(overflow)
        cout << "Total weight exceeds the supported range" << endl;
    else
        cout << total << endl;
    return 0;
}
