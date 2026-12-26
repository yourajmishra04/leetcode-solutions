class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int, int> mp;
        int n = bulbs.size();
        for (int i = 0; i < n; i++) {
            int b = bulbs[i];
            mp[b]++;
        }
        vector<int> ans;
        for (auto x : mp) {
            if (x.second % 2 == 1)
                ans.push_back(x.first);
        }

        sort(ans.begin(), ans.end());
        return ans;
    }
};