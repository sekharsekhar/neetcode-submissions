class Solution {
public:
    int findMin(vector<int> &nums) {
        // int ans=nums[0];
        // for(int i=1;i<nums.size();i++){
        //     ans=min(ans,nums[i]);
        // }
        
        // return ans;
        int n=nums.size();
        int left=0;
        int right=n-1;
        while(left < right){
            int mid=left+(right-left)/2;
            if(nums[mid] > nums[right]){
                left=mid+1;
            } else {
                right=mid;
            }
        }
        return nums[left];
    }
};
