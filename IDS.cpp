#include <iostream>
#include <vector>

using namespace std;

bool depthLimitedSearch(int current_node, int target, int limit, const vector<vector<int>>& adj_list, vector<bool>& visited) {
    if (current_node == target) {
        cout << current_node << " (Found!)" << endl;
        return true;
    }

    if (limit <= 0) {
        return false;
    }

    visited[current_node] = true;
    cout << current_node << " -> ";

    for (int neighbor : adj_list[current_node]) {
        if (!visited[neighbor]) {
            if (depthLimitedSearch(neighbor, target, limit - 1, adj_list, visited)) {
                return true;
            }
        }
    }

    visited[current_node] = false; // Backtrack
    return false;
}

bool iterativeDeepeningSearch(int start_node, int target, int max_depth, const vector<vector<int>>& adj_list) {
    int num_vertices = adj_list.size();

    for (int limit = 0; limit <= max_depth; limit++) {
        cout << "Searching with Depth Limit " << limit << ": ";
        vector<bool> visited(num_vertices, false);

        if (depthLimitedSearch(start_node, target, limit, adj_list, visited)) {
            cout << ">> Target " << target << " found at depth limit " << limit << ".\n";
            return true;
        }
        cout << "(Not found)" << endl;
    }
    cout << ">> Target " << target << " not found within max depth " << max_depth << ".\n";
    return false;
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

    // Search for Node 4 starting from Node 0, with a max depth of 4
    iterativeDeepeningSearch(0, 4, 4, adj_list);

    return 0;
}