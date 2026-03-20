/* Leetcode 49. 字母异位词分组 */

class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>> ans;
        unordered_map<string, vector<string>> pos;
        for(string &s : strs){  // 不加&会复制字符串，增加空间复杂度 
            string sorted_s = s;
            ranges::sort(sorted_s); // ranges::sort会直接修改原字符串
            pos[sorted_s].push_back(s);
        }
        for(auto it : pos){
            ans.push_back(it.second);  // it不用->second是因为it是一个pair，first是key，second是value
        }
        return ans;
    }
};