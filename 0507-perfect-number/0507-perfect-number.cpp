class Solution {
public:
    bool checkPerfectNumber(int num) {
        if(num<=1) return false;
        long long sum=1;
        for(int i=2;1LL*i*i<=num;++i){
            if(num%i==0){
                sum=sum+i;
                int pair=num/i;
                if(pair!=i){
                    sum+=pair;
                }
            }
        }
        return sum==num;
    }
};