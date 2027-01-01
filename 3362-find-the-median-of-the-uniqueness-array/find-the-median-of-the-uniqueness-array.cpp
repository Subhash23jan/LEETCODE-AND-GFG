class Solution {
    long long findAtmostKUnique(int k, vector<int>& nums) {
        unordered_map<int, int> mp;
        long long cnt = 0;
        int l = 0, r = 0, n = nums.size();
        while (r < n) {
            mp[nums[r]]++;
            while ((int)mp.size() > k) {
                if (--mp[nums[l]] == 0) mp.erase(nums[l]);
                l++;
            }
            r++;
            cnt += r - l;
        }
        return cnt;
    }

public:
    int medianOfUniquenessArray(vector<int>& nums) {
        int n = nums.size(), ans = 1;
        long long ind = (long long)n * (n + 1) / 2;
        long long need = (ind + 1) / 2;
        int l = 1, r = n;
        while (l < r) {
            int mid = (r - l) / 2 + l;
            long long total = findAtmostKUnique(mid, nums);
            if (total >= need) {
                r = mid;
            } else {
                l = mid + 1;
            }
        }
        ans = l;
        return ans;
    }
};