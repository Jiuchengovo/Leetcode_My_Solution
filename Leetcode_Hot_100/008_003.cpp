/*Leetcode 3. 无重复字符的最长子串
  双指针   */

class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int ans = 0, n = s.size();
        unordered_map<char, int> pos;
        int left = 0;
        
        for(int right = 0; right < n; right++){
            char c = s[right];
            pos[c]++;
            // 如果当前字符出现过了，就移动左指针，直到当前字符只出现一次
            while(pos[c] != 1){
                // 先后顺序不能颠倒，先把左指针指向的字符出现次数减1，再移动左指针
                pos[s[left]]--;
                left++;
            }
            ans = max(ans, right - left + 1);
        }
        return ans;
    }
};