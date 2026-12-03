class Solution {
public:
    int search(vector<int>& nums, int target) {
        int l = 0, r=nums.size()-1;
        while(l<r){
             int m = (l+r)/2;
             if(nums[m]>nums[r]){
                l=m+1;
             }
             else{
                r=m;
             }
        }
        int pivot = l;
      int result =  binarySearch(nums,target,0,l-1);
        if(result!=-1){
            return result;
        }
        return binarySearch(nums,target,pivot,nums.size()-1);
        
        
    }
    int binarySearch(vector<int>&nums,int target,int low,int high){
        
        while(low<=high){
            int mid = (low+high)/2;
            if(nums[mid]==target){
                return mid;
            }
            else if(nums[mid]>target){
                high = mid-1;
            }
            else{
                low = mid+1;
            }
        }
        return -1;

    }
};
