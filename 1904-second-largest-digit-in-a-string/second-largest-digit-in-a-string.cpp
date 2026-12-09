class Solution {
public:
    int secondHighest(string s) {
        int lar = INT_MIN;
        int seclar =INT_MIN;
        for(int i =0;i<s.length();i++){
            if(s[i]<'0' || s[i]>'9'){
                continue;
            }
            else{
                int num = s[i]-'0';
                if(lar<num){
                    seclar = lar;
                    lar = num;
                }
                else if(num>seclar && num != lar){
                    seclar =num;
                }
            }
        }
        if(seclar == INT_MIN){
            return -1;
        }
        return seclar;
    }
};