/* LeetCode 42. 接雨水 
   双指针第四题  */

class Solution {
public:
    int trap(vector<int>& height) {
        int ans = 0;
        int n = height.size();
        int left = 0, right = n - 1;

        // left_max 和 right_max 分别记录左右两边的最大高度
        int left_max = 0, right_max = 0;

        while(left < right){
            // 更新左右两边的最大高度
            left_max = max(left_max, height[left]);
            right_max = max(right_max, height[right]);

            // 如果左边的高度较小，则计算左边能接的水量
            if(height[left] <= height[right]){
                ans += left_max - height[left];
                left++;
            }
            // 如果右边的高度较小，则计算右边能接的水量
            else{
                ans += right_max - height[right];
                right--;
            }
        }
        return ans;
    }
};
