class Solution {
public:
    int majorityElement(vector<int>& nums) {
         int n=nums.size();
       
        // for(int i=0;i<n;i++){
        //     int count=0;
        //     for(int j=0;j<n;j++){
        //         if(nums[i]== nums[j]){
        //             count++;
        //         }
        //     }
        //     if(count > n/2){
        //         return nums[i];
        //     }

        // }
        // return -1;
    int mjele=0;
    int count=0;
    for(int i=0;i<n;i++){
        if(count==0){
            mjele=nums[i];
        }

        if(nums[i]==mjele){
            count++;
        } else{
            count--;
        }
    }
    return mjele;
        
    }
};