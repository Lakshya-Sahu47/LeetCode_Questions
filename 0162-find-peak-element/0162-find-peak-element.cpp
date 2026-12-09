class Solution {
public:
    int findPeakElement(vector<int>& nums) {
        int ans = 0;
        if(nums.size() < 2) return 0;
        for(int i = 1; i  < nums.size(); i++){
            if(nums[i - 1] < nums[i]){
                ans = i;
            }
        }
        return ans;
    }
};