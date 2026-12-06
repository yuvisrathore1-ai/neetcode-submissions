class Solution {
public:
    int search(vector<int>& nums, int target) {
        int n=nums.size();
        int low=0;
        int high=n-1;
        int k=target;

        while(low<=high) {
            int mid=low+(high-low)/2;
            if(nums[mid]==target) return mid;

            if(nums[low]<=nums[mid]) {//left half sorted
                if(nums[low]<=k && k<=nums[mid]) {
                    high=mid-1;
                }
                else {
                    low=mid+1;
                }
            }
            else {
                if(nums[mid]<=k && k<=nums[high]) {
                    low=mid+1;
                }
                else {
                    high=mid-1;
                }
            }

        }
        return -1;
    }
};
