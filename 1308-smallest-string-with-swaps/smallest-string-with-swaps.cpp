class Solution {
public:
    int n;
    vector<vector<int>> mat;
    vector<bool> vis;
    vector<int> node;

    void f(int curr) {
        if (vis[curr])
            return;
        node.push_back(curr);
        vis[curr] = 1;
        for (int next : mat[curr])
            f(next);
    }

    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {

        n = s.size();
        mat.resize(n);
        vis.assign(n, 0);
        for (auto it : pairs) {
            int a = it[0], b = it[1];
            mat[a].push_back(b);
            mat[b].push_back(a);
        }

        for (int i = 0; i < n; i++) {
            node.clear();
            if (!vis[i] && mat[i].size() > 0)
                f(i);
            string ss = "";
            for (int j : node)
                ss += s[j];
            sort(node.begin(), node.end());
            sort(ss.begin(), ss.end());
            int k = node.size();
            for (int j = 0; j < k; j++)
                s[node[j]] = ss[j];
        }

        return s;
    }
};