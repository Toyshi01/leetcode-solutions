class Solution {
public:
    int maxArea(vector<int>& height) {
        int area=0, mxa=0;
        int l=0, r= height.size()-1;
        while(r>l){
            area = min(height[l], height[r])*(r-l);
            mxa= max(mxa, area);
            if(height[l]< height[r]){
                l++;
            }
            else{
                r--;
            }
        }
        return mxa;
    }
};