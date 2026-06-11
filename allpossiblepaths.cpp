vector<vector<int>> result;

    void dfs(int node, vector<int>& path, vector<vector<int>>& graph) {
        // If target node reached
        if (node == graph.size() - 1) {
            result.push_back(path);
            return;
        }

        // Explore neighbors
        for (int neighbor : graph[node]) {
            path.push_back(neighbor);
            dfs(neighbor, path, graph);
            path.pop_back(); // backtrack
        }
    }

    vector<vector<int>> allPathsSourceTarget(vector<vector<int>>& graph) {
        vector<int> path;
        path.push_back(0); // start from node 0
        dfs(0, path, graph);
        return result;
    }