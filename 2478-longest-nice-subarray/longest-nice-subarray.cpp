class Solution {
public:
    int longestNiceSubarray(vector<int>& nums) {
       int n= nums.size();
       int max_len = 1;
       int left =0;
       int used_bits = 0;
       for(int right =0; right <n; ++right){
        while((used_bits & nums[right])!=0){
            used_bits ^=nums[left];
            ++left;
        }

        used_bits |=nums[right];
        max_len = max(max_len, right-left+1);

       }
       return max_len; 
    }
};