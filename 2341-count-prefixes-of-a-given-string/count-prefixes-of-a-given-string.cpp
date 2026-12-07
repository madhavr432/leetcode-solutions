class Solution {
public:
    int countPrefixes(vector<string>& words, string s) {
        int n = words.size();
        int count =0;
        for(int i =0;i<n;i++){
            int j = words[i].length();
            if(words[i]==s.substr(0,j)){
                count++;
            }
        }
        return count;
    }
};