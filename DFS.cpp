#include <iostream>
#include <vector>

using namespace std;

void dfsHelper(int current_node, const vector<vector<int>>& adj_list, vector<bool>& visited) {
    visited[current_node] = true;
    cout << current_node << " ";

    for (int neighbor : adj_list[current_node]) {
        if (!visited[neighbor]) {
            dfsHelper(neighbor, adj_list, visited);
        }
    }
}

void dfs(int start_node, const vector<vector<int>>& adj_list) {
    int num_vertices = adj_list.size();
    vector<bool> visited(num_vertices, false);

    cout << "DFS Traversal starting from node 0: ";
    dfsHelper(start_node, adj_list, visited);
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

    dfs(0, adj_list);

    return 0;
}