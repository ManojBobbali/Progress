class Solution {
public:
    
    
    void dfs(int ind,string& s,vector<vector<int>>& adj,vector<bool>& visited,string &temp,vector<int>& v){
        visited[ind] = true;
        v.push_back(ind);
        temp.push_back(s[ind]);
        for(int n: adj[ind]){
            if(!visited[n]) dfs(n,s,adj,visited,temp,v);
        }
        return;
    }
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.length();
        vector<vector<int>> adj(n);
        for(auto &pair:pairs){
            adj[pair[0]].push_back(pair[1]);
            adj[pair[1]].push_back(pair[0]);
        }
        vector<bool> visited(s.length(),false);
        for(int i = 0; i < s.length();i++){
            string temp = "";
            vector<int> v;
            if(!visited[i]){
                dfs(i,s,adj,visited,temp,v);
            }
            sort(temp.begin(),temp.end());
            sort(v.begin(),v.end());
            int k = 0;
            for(int &i : v){
                s[i] = temp[k++];
            }
        }
        return s;
    }
};