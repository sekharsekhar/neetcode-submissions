class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
    //    sort(nums.begin(),nums.end());
    //     int n=nums.size();
    //    for(int i=1;i<n;i++){
    //         if(nums[i-1]==nums[i]){
    //             return true;
    //         }
    //    }
    //    return false;
        
        unordered_set<int>st;

        int n=nums.size();


        for(int num :nums){
            if(st.find(num) != st.end()) {
            return true;
            }
            st.insert(num);
        }
        return false;
    }
};