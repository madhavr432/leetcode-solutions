class Solution {
public:
    int minimumBuckets(string hamster) {
        int count =0;
        int n = hamster.length();
        if(n ==1 && hamster[0]=='H'){
            return -1;
        }
        for(int i =0;i<n;i++){
            if(i ==0 && hamster[i]=='H'){
                if(hamster[i+1]=='.'){
                    count++;
                    hamster[i+1]='p';
                }
                else{
                    return -1;
                }
            }
            else if(i ==n-1 && hamster[i]=='H'){
                if(hamster[i-1]=='p'){
                    continue;
                }
                if(hamster[i-1]=='.'){
                    count++;
                    hamster[i-1]='p';
                }
                else{
                    return -1;
                }
            }
            else if(hamster[i]=='H'){
                if(hamster[i-1]=='p'||hamster[i+1]=='p'){
                    
                    continue;
                }
                else if(hamster[i+1]=='.'){
                    count++;
                    hamster[i+1]='p';
                    i = i+1;
                }
                else if(hamster[i-1]=='.'){
                    count++;
                    hamster[i-1]='p';
                }
                else{
                    return -1;
                }
            }

        }
        return count;
    }
};