class Solution {
public:
    long long minimalKSum(vector<int>& nums, int k) {
        set<int>st(nums.begin(),nums.end());
        int n=nums.size();
        long long sum=(long long)k*(k+1)/2;
        for(auto it:st)
        {
            if(it<=k){
                sum-=it;
                k++;
                sum+=k;
            }
        }
        return sum;
    }
};