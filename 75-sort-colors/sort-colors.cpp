class Solution {
public:
    void sortColors(vector<int>& nums) {
     int fast =0;
     int slow =0;
     int last = nums.size()-1;
    
while(fast<=last){
    if(nums[fast]==0){
        swap(nums[slow],nums[fast]);
        fast++;
        slow++;
    }
    else if(nums[fast]==1){
        fast++;
    }
    else{
        swap(nums[fast], nums[last]);
        last--;

    }
}

 
      
    }
};