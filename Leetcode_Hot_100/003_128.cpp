/* LeetCode 128. 最长连续序列
   哈希表第三题 */

class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int ans = 0;
        int n = nums.size();
        // 先去重 unordered_set
        unordered_set<int> pos(nums.begin(), nums.end());
        for(int x : pos){
            int cur = 1;
            int y = x + 1;
            //.contains() 平均 O(1) 时间复杂度
            if(pos.contains(x - 1)) continue;
            while(pos.contains(y)){
                cur++;
                y++;
            }
            ans = max(cur, ans);
            if(ans > n / 2) return ans;
             // 优化：最长连续序列如果已经超过 n / 2 就不可能有更长的了
        }
        return ans;
    }
};