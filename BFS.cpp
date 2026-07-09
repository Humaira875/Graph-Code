#include <iostream>
#include <vector>
#include <queue>

using namespace std;

void bfs(int start_node, const vector<vector<int>>& adj_list) {
    int num_vertices = adj_list.size();
    vector<bool> visited(num_vertices, false);
    queue<int> q;

    visited[start_node] = true;
    q.push(start_node);

    cout << "BFS Traversal starting from node 0: ";
    while (!q.empty()) {
        int current_node = q.front();
        q.pop();
        cout << current_node << " ";

        for (int neighbor : adj_list[current_node]) {
            if (!visited[neighbor]) {
                visited[neighbor] = true;
                q.push(neighbor);
            }
        }
    }
    cout << endl;
}

int main() {
    int num_vertices = 5;
    vector<vector<int>> adj_list(num_vertices);

    // Graph configuration
    adj_list[0] = {1, 2};
    adj_list[1] = {0, 3};
    adj_list[2] = {0, 3};
    adj_list[3] = {1, 2, 4};
    adj_list[4] = {3};

    bfs(0, adj_list);

    return 0;
}