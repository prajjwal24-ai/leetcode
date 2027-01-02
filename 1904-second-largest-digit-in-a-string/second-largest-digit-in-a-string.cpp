class Solution {
public:
    int secondHighest(string s) {
        vector<int>arr(10,-1);
        int n = s.length();
        for(int i=0;i<n;i++){
             if((s[i]-'0') >=0 && (s[i]-'0') < 10){
                arr[s[i]-'0'] = (s[i]-'0');
             }
        }
        int largest =-1,second =-1;
        for(int i = 9;i>=0;i--){
            if(arr[i] == -1) continue;
            if(largest ==-1 ){
                largest = arr[i];
            }
            else if(largest>-1 && second == -1 ){
                second = arr[i];
                break;
            }
        }
        return second;
    }
};