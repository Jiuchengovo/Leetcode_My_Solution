/* LeetCode 15. 三数之和 
   双指针第三题 */

class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        int n = nums.size();
        vector<vector<int>> ans;
        // 排序以便于双指针
        ranges::sort(nums);
        for(int i = 0; i < n - 2; i++){
            int x = nums[i];
            // 防止数组越界（重要！）
            if(i && x == nums[i - 1]) continue;

            // 下面两行是剪枝，减少不必要的循环
            if(x + nums[i + 1] + nums[i + 2] > 0) break; 
            if(x + nums[n - 1] + nums[n - 2] < 0) continue;

            // 双指针寻找剩余的两个数
            int left = i + 1, right = n - 1;
            while(left < right){
                if(nums[left] + nums[right] < -x) left++;
                else if(nums[left] + nums[right] > -x) right--;
                else{
                    ans.push_back({x, nums[left], nums[right]});
                    
                    // 跳过重复元素（去重）
                    do{left++;}while(left < right && nums[left] == nums[left - 1]);
                    do{right--;}while(left < right && nums[right] == nums[right + 1]);
                }
            }
        }
        return ans;
    }
};