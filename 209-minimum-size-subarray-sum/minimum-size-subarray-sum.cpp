class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {

        int sum = 0;
        int minct = INT_MAX;
        int l = 0;

        for(int i = 0; i < nums.size(); i++) {

            sum += nums[i];

            while(sum >= target) {

                minct = min(minct, i-l+1);

                sum -= nums[l];
                l++;
            }
        }

        if(minct == INT_MAX)
            return 0;

        return minct;
    }
};