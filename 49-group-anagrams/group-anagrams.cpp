class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        /// key for the map is sorted string ///

        vector <vector<string>> result;
        unordered_map <string, vector<string>> map;

        for(int i=0; i< strs.size(); i++){
            string s = strs[i];
            sort(s.begin(), s.end());
            map[s].push_back(strs[i]);
        } 
        for(auto i : map){
            result.push_back(i.second);
        }
        return result;


    }
};