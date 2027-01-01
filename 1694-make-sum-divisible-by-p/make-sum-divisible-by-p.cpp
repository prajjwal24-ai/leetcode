class Solution {
public:
    int minSubarray(vector<int>& nums, int p) {
        long long sum =0;
        for(int x:nums){
            sum+=x;
        }
        int target = sum%p;
        if (target == 0) return 0;
        unordered_map<int,int>m;
        long long add =0;
        int ans =nums.size();
        m[0] = -1;
        for(int i=0;i<nums.size();i++){
            add+=nums[i];
            int rem = add%p;
            int need = (rem-target+p)%p;
            if(m.count(need)){

                ans = min(ans,i-m[need]);
            }
            m[rem] = i;
        }
        return ans == nums.size() ? -1 : ans;
    }
};
