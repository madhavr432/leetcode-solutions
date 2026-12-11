class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int maxc=0;
        int count =0;
        string str="";
        for(int i =0;i<s.length();i++){
            int j = str.find(s[i]);
            if(j!=string::npos){
                maxc=max(maxc,count);
                str = str.substr(j+1);
                str+=s[i];
                count = str.length();
                
            }
            else{
                count++;
                str+=s[i];
            }
        }
        maxc=max(maxc,count);
        return maxc;
    }
};