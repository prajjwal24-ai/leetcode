class Solution {
public:
    char shift(int num,char c){
        return c+num;
    }
    string replaceDigits(string s) {
        int n = s.size();
        for(int i=0;i<n;i++){
            if(s[i]<64){
                char ch = shift(s[i]-'0',s[i-1]);
                s[i] = ch;
            }
        }
        return s;
    }
};