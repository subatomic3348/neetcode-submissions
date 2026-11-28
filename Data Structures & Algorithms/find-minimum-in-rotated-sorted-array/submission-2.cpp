class Solution {
public:
    int findMin(vector<int> &nums) {
        int ans = INT_MIN;
        for(int i = nums.size()-1;i>0;i--){
            if(nums[i-1]>nums[i]){
                ans = nums[i];
            }
        }
        

        if(ans==INT_MIN){
            ans = nums[0];
        }
        return ans;
        
    }
};
