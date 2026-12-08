class Solution {
public:
    int subtractProductAndSum(int n) {
        int pdt =1;
        int sum =0;
        while(n>0){
            int digit = n%10;
            n/=10;
            pdt*=digit;
            sum+=digit;
        }
        return pdt-sum;
    }
};