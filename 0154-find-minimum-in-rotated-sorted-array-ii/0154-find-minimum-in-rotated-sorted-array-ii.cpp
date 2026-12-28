class Solution {
public:
    int findMin(vector<int>& nums) {
        int low=0, high=nums.size()-1;
        int ans=INT_MAX;
        while(low<=high){
            int mid =low +(high-low)/2;
            if(nums[low]==nums[mid] && nums[mid]==nums[high]){
                ans=min(ans,nums[mid]);
                low++;
                high--;
                continue;
            }
            // array sorted
            
            //left half sorted 
            if(nums[low]<=nums[mid]){
                ans=min(ans,nums[low]);
                low=mid+1;
            }else{
                ans=min(ans,nums[mid]); //right half sorted
                high=mid-1;
            }
        }
        return ans;
    }
};