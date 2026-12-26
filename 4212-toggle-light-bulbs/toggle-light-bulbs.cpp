class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int n = bulbs.size();
        unordered_map<int,int>m;
        for(int i=0;i<n;i++){
            m[bulbs[i]]++;
        }
        vector<int>arr;
        for(auto& it:m){
            if(it.second%2) arr.push_back(it.first);
        }
        sort(arr.begin(),arr.end());
        return arr;
    }
};