class Solution {
public:
    void dfs(int node, vector<int>& vis,
             vector<int>& dis, vector<int>& edges) {

        if (node == -1 || vis[node]) return;

        vis[node] = 1;

        int v = edges[node];

        if (v != -1 && !vis[v]) {
            dis[v] = dis[node] + 1;
            dfs(v, vis, dis, edges);
        }
    }

    int closestMeetingNode(vector<int>& edges, int node1, int node2) {
        int n = edges.size();

        vector<int> vis1(n, false), vis2(n, false);
        vector<int> dist1(n, INT_MAX), dist2(n, INT_MAX);

        dist1[node1] = 0;
        dist2[node2] = 0;

        dfs(node1, vis1, dist1, edges);
        dfs(node2, vis2, dist2, edges);

        int minNode = -1;
        int minVal = INT_MAX;

        for (int i = 0; i < n; i++) {
            int maxD = max(dist1[i], dist2[i]);

            if (maxD < minVal) {
                minVal = maxD;
                minNode = i;
            }
        }

        return minNode;
    }
};