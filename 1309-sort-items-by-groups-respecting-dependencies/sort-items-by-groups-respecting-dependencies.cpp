
class Solution {
public:

    vector<int> topologicalSort(
        int n,
        vector<vector<int>>& adj,
        vector<int>& indegree
    ) {
        queue<int> q;

        for(int i = 0; i < n; i++) {
            if(indegree[i] == 0) {
                q.push(i);
            }
        }

        vector<int> result;

        while(!q.empty()) {

            int node = q.front();
            q.pop();

            result.push_back(node);

            for(int next : adj[node]) {

                indegree[next]--;

                if(indegree[next] == 0) {
                    q.push(next);
                }
            }
        }

        if(result.size() != n)
            return {};

        return result;
    }

    vector<int> sortItems(
        int n,
        int m,
        vector<int>& group,
        vector<vector<int>>& beforeItems
    ) {

        // Step 1: Assign unique group to ungrouped items
        for(int i = 0; i < n; i++) {
            if(group[i] == -1) {
                group[i] = m++;
            }
        }

        // Step 2: Create two graphs
        vector<vector<int>> itemGraph(n);
        vector<vector<int>> groupGraph(m);

        vector<int> itemIndegree(n, 0);
        vector<int> groupIndegree(m, 0);

        // Step 3: Build graphs
        for(int i = 0; i < n; i++) {

            for(int prev : beforeItems[i]) {

                itemGraph[prev].push_back(i);
                itemIndegree[i]++;

                if(group[prev] != group[i]) {

                    groupGraph[group[prev]].push_back(group[i]);

                    groupIndegree[group[i]]++;
                }
            }
        }

        // Step 4: Topological sort of groups
        vector<int> sortedGroups =
            topologicalSort(m, groupGraph, groupIndegree);

        if(sortedGroups.empty())
            return {};

        // Step 5: Topological sort of items
        vector<int> sortedItems =
            topologicalSort(n, itemGraph, itemIndegree);

        if(sortedItems.empty())
            return {};

        // Step 6: Store items group-wise
        vector<vector<int>> groupedItems(m);

        for(int item : sortedItems) {
            groupedItems[group[item]].push_back(item);
        }

        // Step 7: Build final answer
        vector<int> ans;

        for(int g : sortedGroups) {

            for(int item : groupedItems[g]) {
                ans.push_back(item);
            }
        }

        return ans;
    }
};
