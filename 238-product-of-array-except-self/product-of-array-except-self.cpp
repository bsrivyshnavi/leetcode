class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int c=0;
        long long pro=1;
        int n=nums.size();
        for(int i=0;i<nums.size();i++){
            if(nums[i]==0){
                c++;
            }
            else{
                pro*=nums[i];
            }
        }
        vector<int> ans;
        for(int i=0;i<nums.size();i++){
        if(c>1){
            ans.push_back(0);
        }
        else if(c==1){
            if(nums[i]==0){
                ans.push_back(pro);
            }
            else{
                ans.push_back(0);
            }
        }
            else{
            ans.push_back(pro/nums[i]);
            }
    }
    return ans;
    }
};