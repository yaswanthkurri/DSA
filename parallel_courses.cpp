#include <bits/stdc++.h>
using namespace std;

// Kahn's Algorithm (BFS level = semester)
int kahn(vector<vector<int>>& adj) {
    int n = adj.size();
    vector<int> indeg(n, 0);

    // Step 1: Calculate indegree
    for(int i = 0; i < n; i++){
        for(auto itr : adj[i]){
            indeg[itr]++;
        }
    }

    // Step 2: Push all indegree 0 nodes
    queue<int> q;
    for(int i = 0; i < n; i++){
        if(indeg[i] == 0){
            q.push(i);
        }
    }

    int semesters = 0;
    int processed = 0;

    // Step 3: BFS level-wise
    while(!q.empty()){
        int size = q.size();
        semesters++;  // one level = one semester

        while(size--){
            int node = q.front();
            q.pop();
            processed++;

            for(auto itr : adj[node]){
                indeg[itr]--;
                if(indeg[itr] == 0){
                    q.push(itr);
                }
            }
        }
    }

    // Step 4: Check cycle
    if(processed == n) return semesters;
    return -1;
}

// Main function for problem
int parallelCourses(int n, vector<vector<int>> &prerequisites)
{
    vector<vector<int>> adj(n);

    // Build graph (IMPORTANT: v -> u)
    for(auto itr : prerequisites){
        int u = itr[0];
        int v = itr[1];
        adj[v].push_back(u);
    }

    return kahn(adj);
}

// Driver code (for testing)
int main() {
    int n, m;
    cin >> n >> m;

    vector<vector<int>> prerequisites(m, vector<int>(2));

    for(int i = 0; i < m; i++){
        cin >> prerequisites[i][0] >> prerequisites[i][1];
    }

    cout << parallelCourses(n, prerequisites);

    return 0;
}