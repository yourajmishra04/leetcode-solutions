class Solution {
public:
    int minLights(vector<int>& li) {
        int n = li.size();
        vector<bool> pos(n, 0);
        int len = 0;
        for (int i = 0; i < n; i++) {
            if (li[i] >= len && li[i]>0)
                len = li[i] + 1;
            if (len > 0) {
                pos[i] = 1;
                len--;
            }
        }
        len = 0;
        for (int i = n - 1; i >= 0; i--) {
            if (li[i] >= len && li[i]>0)
                len = li[i] + 1;
            if (len > 0) {
                pos[i] = 1;
                len--;
            }
        }
        int ans = 0;
        int idx = 0, j;
        while (idx < n) {
            if (pos[idx] == 1) {
                idx++;
                continue;
            }
            j = idx;
            while (j < n && pos[j] == 0)
                j++;
            int tot = j - idx;
            ans += tot / 3;
            if (tot % 3 > 0)
                ans++;
            idx = j;
        }

        return ans;
    }
};