class Solution {
public:
      void dfs(int node,unordered_map<int,vector<int>> &adj,vector<int>&ans) {
            while(!adj[node].empty()) {
                int nei = adj[node].back();
                adj[node].pop_back();

                dfs(nei,adj,ans);
            }

            ans.push_back(node);
        }
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        unordered_map<int,vector<int>> adj;
        for(auto &p : pairs){
            adj[p[0]].push_back(p[1]);
        }
        unordered_map<int,int> in;
        unordered_map<int,int> out;
        for(auto &it:adj){
            for(auto &node : it.second){
                in[node]++;
                out[it.first]++;
            }
        }
        int start = -1;
        int end = -1;
        for(auto &it:adj){
            int n = it.first;
            if(start!= -1 && end!= -1)break;
            if(out[n]- in[n] == 1){
                start = n;
            }
            if(in[n] - out[n] == 1){
                end = n;
            }
        }
        if(start == -1) {
            start = pairs[0][0];
        }
        vector<int> ans;
        dfs(start,adj,ans);
        reverse(ans.begin(),ans.end());
        vector<vector<int>> res;
        for(int i = 0; i+1 < ans.size();i++){
            res.push_back({ans[i],ans[i+1]});
        }
        return res;
    }
};