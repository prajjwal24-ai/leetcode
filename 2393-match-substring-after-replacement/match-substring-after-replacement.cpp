class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        int g = s.size();
        int n = sub.size();
        unordered_map<char, unordered_set<char>>m;
        for(auto &mp : mappings){
            char from = mp[0];
            char to = mp[1];
            m[from].insert(to);
        }
        
        for(int i=0;i<=g-n;i++){
            bool found = true;
            for(int j=0;j<n;j++){
                char c1 = sub[j];
                char c2 = s[i+j];
                if(c1 != c2 && !m[c1].count(c2)){
                    found = false;
                    break;
                }
            }
            if(found) return true;
        }
        return false;
    }
};