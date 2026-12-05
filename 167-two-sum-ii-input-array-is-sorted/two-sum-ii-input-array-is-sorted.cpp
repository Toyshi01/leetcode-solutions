class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        //check with 1 and last if t<last || check with mid then selete the slot accly
        int e= numbers.size()-1;
        int s=0;
        vector<int> index;
        while(numbers[e]+numbers[s]!= target){
            if(numbers[e]+numbers[s]<target){
                s++;
            }
            else if(numbers[e]+numbers[s]>target){
                e--;
            }
            else{
                break;           
            }
        }
                        index.push_back(++s);
                index.push_back(++e);                

return index;
    }
};