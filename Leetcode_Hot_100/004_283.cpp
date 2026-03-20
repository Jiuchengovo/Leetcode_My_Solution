/* Leetcode 283. 移动零 
   双指针第一题     */

class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int n = nums.size();
        int slow = 0, fast = 0;
        while(fast < n){
            int x = nums[fast];
            if(x){
                nums[slow] = x;
                slow++;
            }
            fast++;
        }
        // 不要忘记把剩余的元素置零！
        while(slow < n){
            nums[slow] = 0;
            slow++;
        }
    }
};