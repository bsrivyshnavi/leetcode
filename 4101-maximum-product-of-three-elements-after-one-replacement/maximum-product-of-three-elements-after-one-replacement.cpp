class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long a=0;
        long b=0;
        for(int num:nums){
            long long n = abs(num);
            if(n>a){
                b=a;
                a=n;
            }
            else if(n>b){
                b=n;
            }
        }
            return a * b * 100000LL;
    }
};