class Solution {
public:
    int longestBalanced(string s) {
        int n = s.size();
        int ones = count(s.begin(), s.end(), '1');
        int maxLen = 2 * min(ones, n - ones);

        unordered_map<int, vector<int>> mp;
        mp[0].push_back(0);

        int cur = 0, ans = 0;

        for (int i = 0; i < n; i++) {
            cur += (s[i] == '1') ? 1 : -1;
            int end = i + 1; 

            // already balanced
            auto same = mp.find(cur);
            if (same != mp.end())
                ans = max(ans, end - same->second.front());

            // off by 2: fixable with one swap
            for (int target : {cur - 2, cur + 2}) {
                auto f = mp.find(target);
                if (f == mp.end()) continue;

                auto& v = f->second;
                auto p = lower_bound(v.begin(), v.end(), end - maxLen);
                if (p != v.end())
                    ans = max(ans, end - *p);
            }

            mp[cur].push_back(end);
        }

        return ans;
    }
};