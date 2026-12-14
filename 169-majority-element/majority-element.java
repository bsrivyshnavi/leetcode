class Solution {
    public int majorityElement(int[] nums) {
        int c=0;
        int candi=0;
        for(int num : nums){
            if(c==0){
                candi = num;
            }
            if(num == candi){
                c++;
            }
            else{
                c--;
            }
        }
        return candi;
    }
}