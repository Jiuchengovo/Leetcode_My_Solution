/* Leetcode 11. 盛最多水的容器 
   双指针第二题     */

class Solution {
public:
    int maxArea(vector<int>& height) {
        int ans = 0, cur;
        int n = height.size();
        int left = 0, right = n - 1;
        while(left < right){
            int left_h = height[left];
            int right_h = height[right];
            //移动指针逻辑：每次移动较短的指针，因为移动较长的指针不可能得到更大的面积
            if(left_h >= right_h){
                cur = right_h * (right - left); 
                ans = max(ans, cur);
                right--;
            }
            else{
                cur = left_h * (right - left);
                ans = max(ans, cur);
                left++;
            }
        }
        return ans;
    }
};