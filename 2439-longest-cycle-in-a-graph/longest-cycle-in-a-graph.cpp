class Solution {
public:
    int result = -1;

    void dfs(int u, vector<int>&edges, vector<bool>&vis, vector<bool>&inRecursion,vector<int>&nodesSeenSoFar){
        if(u!=-1){
            vis[u]=true;
            inRecursion[u]=true;

            int v = edges[u];
            if( v!=-1 && !vis[v] ){
                nodesSeenSoFar[v] = nodesSeenSoFar[u]+1;
                dfs(v,edges,vis,inRecursion,nodesSeenSoFar);
            }else if(v!=-1 && inRecursion[v]==true){       //cycle present
                result = max(result, nodesSeenSoFar[u] - nodesSeenSoFar[v] + 1);
            }

            inRecursion[u]=false;
        }
        
    }

    int longestCycle(vector<int>& edges) {
        int n = edges.size();
        vector<bool>vis(n,false), inRecursion(n,false);
        vector<int>nodesSeenSoFar(n,1);

        for(int i=0;i<n;i++){
            if(!vis[i]){
                dfs(i,edges,vis,inRecursion,nodesSeenSoFar);
            }
        }

        return result;
    }
};