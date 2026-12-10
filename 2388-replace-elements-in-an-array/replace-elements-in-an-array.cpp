class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int>m;
        int j=0;
        for(int x : nums){
            m[x] = j;
            j++;
        }// {1-> 0},{2->1},{4->2},{6->3}
        int n = operations.size();
        for(int i=0;i<n;i++){
            int oldVal = operations[i][0];
            int newVal = operations[i][1];
            int ind = m[oldVal];      
            nums[ind] = newVal;
            m.erase(oldVal);
            m[newVal] = ind;
        }
        return nums;
    }
};