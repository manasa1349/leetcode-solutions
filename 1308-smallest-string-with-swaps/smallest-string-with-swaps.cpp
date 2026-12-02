class Solution {
public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n=s.size();
        vector<vector<int>>adj(n);
        for(auto it:pairs){
            int u=it[0];
            int v=it[1];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        vector<bool>vis(n,false);
        for(int st=0;st<n;st++){
            if(vis[st]) continue;
            queue<int>q;
            vector<int>idxs;
            vector<char>chars;
            q.push(st);
            vis[st]=true;
            chars.push_back(s[st]);
            idxs.push_back(st);
            while(!q.empty()){
                int node=q.front();
                q.pop();
                for(auto i:adj[node]){
                    if(!vis[i]){
                        q.push(i);
                        vis[i]=true;
                        idxs.push_back(i);
                        chars.push_back(s[i]);
                    }
                }
            }
            sort(idxs.begin(),idxs.end());
            sort(chars.begin(),chars.end());
            for(int j=0;j<idxs.size();j++){
                s[idxs[j]]=chars[j];
            }
        }
        return s;
    }
};