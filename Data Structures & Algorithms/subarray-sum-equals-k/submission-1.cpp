class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        int n=nums.size();
        // int count=0;
        // for(int i=0;i<n;i++){
        //     int sum=0;
        //     for(int j=i;j<n;j++){
        //         sum+=nums[j];

        //         if(sum==k){
        //             count++;
        //         }
        //     }
        // }
        // return count;
        unordered_map<int,int>mpp;
        mpp[0]=1;
        int count=0;
        int prefixsum=0;
        for(int num:nums){
           prefixsum+=num;
            int required=prefixsum-k;

            if(mpp.find(required) != mpp.end()){
                count += mpp[required];
            }
            mpp[prefixsum]++;
        }
        return count;
    }
};