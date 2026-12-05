class Solution {
public:
    vector<int> topo(int n, vector<vector<int>>& adj,vector<int>& indegree){
        queue<int> q;
        vector<int> ans;
        for (int i=0;i<n;i++){
            if (indegree[i] == 0)
                q.push(i);
        }
        while (!q.empty()){
            int u = q.front();
            q.pop();
            ans.push_back(u);
            for (auto &v : adj[u]){
                indegree[v]--;
                if (indegree[v] == 0)
                    q.push(v);
            }
        }
        if (ans.size() != n){
            return {};
        }
        return ans;
    }

    vector<int> sortItems(int n, int m, vector<int>& group, vector<vector<int>>& beforeItems) {
        for (int i=0;i<n;i++){
            if (group[i] == -1)
                group[i] = m++;
        }
        vector<vector<int>> itemGraph(n), groupGraph(m);
        vector<int> itemIndegree(n, 0), groupIndegree(m, 0);
        for (int item=0;item<n;item++){
            for (auto &prev : beforeItems[item]){
                itemGraph[prev].push_back(item);
                itemIndegree[item]++;
                int prevGroup = group[prev];
                int curGroup = group[item];
                if (prevGroup != curGroup){
                    groupGraph[prevGroup].push_back(curGroup);
                    groupIndegree[curGroup]++;
                }
            }
        }
        vector<int> itemOrder = topo(n, itemGraph, itemIndegree);
        vector<int> groupOrder = topo(m, groupGraph, groupIndegree);
        if (itemOrder.size() != n || groupOrder.size() != m){
            return {};
        }
        vector<vector<int>> groupItems(m);
        for (auto &item : itemOrder) {
            groupItems[group[item]].push_back(item);
        }
        vector<int> ans;
        for (auto &g : groupOrder){
            for (auto &item : groupItems[g]){
                ans.push_back(item);
            }
        }
        return ans;
    }
};
