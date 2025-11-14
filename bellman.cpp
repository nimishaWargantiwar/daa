#include <iostream>
#include <climits>
using namespace std;

struct Edge {
    int src, dest, weight;
};

void bellmanFord(Edge edges[], int V, int E, int src) {
    int dist[105];

    // Initialize distances
    for (int i = 1; i <= V; i++)
        dist[i] = INT_MAX;

    dist[src] = 0;

    // Relax edges V-1 times
    for (int i = 1; i <= V - 1; i++) {
        for (int j = 0; j < E; j++) {
            int u = edges[j].src;
            int v = edges[j].dest;
            int w = edges[j].weight;

            if (dist[u] != INT_MAX && dist[u] + w < dist[v]) {
                dist[v] = dist[u] + w;
            }
        }
    }

    // Check negative weight cycle
    for (int j = 0; j < E; j++) {
        int u = edges[j].src;
        int v = edges[j].dest;
        int w = edges[j].weight;

        if (dist[u] != INT_MAX && dist[u] + w < dist[v]) {
            cout << "\n❗ Negative weight cycle detected!\n";
            return;
        }
    }

    // Print results
    cout << "\nShortest distances from source vertex " << src << ":\n";
    for (int i = 1; i <= V; i++) {
        if (dist[i] == INT_MAX)
            cout << "Vertex " << i << ": No Path\n";
        else
            cout << "Vertex " << i << ": " << dist[i] << endl;
    }
}

int main() {
    int V, E;

    cout << "Enter number of vertices: ";
    cin >> V;

    cout << "Enter number of edges: ";
    cin >> E;

    Edge edges[200];

    cout << "\nEnter edges as: src dest weight\n";
    for (int i = 0; i < E; i++) {
        cout << "Edge " << i + 1 << ": ";
        cin >> edges[i].src >> edges[i].dest >> edges[i].weight;
    }

    int src;
    cout << "\nEnter source vertex (1 to " << V << "): ";
    cin >> src;

    cout << "\n===== Bellman-Ford Algorithm =====\n";
    bellmanFord(edges, V, E, src);

    cout << "\nTime Complexity: O(V * E)\n";

    return 0;
}
