class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        // int n=nums.size();

        // int longest=0;
        // for(int num:nums){
        //    int current=num;
        //      int  count=1;

        //     while(find(nums.begin(),nums.end(),current +1) != nums.end()){
        //         current++;
        //         count++;
        //     }

        //     longest= max(longest,count);
        // }
        // return longest;
        int n=nums.size();

        unordered_set<int>s(nums.begin(),nums.end());

        int longest=0;
        for(int num:s){
            if(s.find(num-1) == s.end()){
                int current =num;
                int count=1;

                while(s.find(current+1) != s.end()){
                    current++;
                    count++;
                }
                longest=max(longest,count);
            }
            


        }
        
        return longest;
    }
};
