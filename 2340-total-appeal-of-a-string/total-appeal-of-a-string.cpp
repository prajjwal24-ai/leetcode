class Solution {
public:
    long long appealSum(string s) {
        vector<int>storage(26,-1);
        int n = s.size();
        long long sum =0,ans =0;
        for(int i=0;i<n;i++){
            sum+=i-(storage[s[i]-'a']);
            ans += sum;
            storage[s[i]-'a'] = i;
        }
        return ans;
    }
};
