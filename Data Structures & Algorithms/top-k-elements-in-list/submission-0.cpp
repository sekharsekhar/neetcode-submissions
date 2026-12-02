class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        
        unordered_map<int,int>mpp;
        for(int num:nums){
            mpp[num]++;
        }
        vector<pair<int,int>>V;
        for(auto it :mpp){
            V.push_back({it.second,it.first});
        }
        sort(V.rbegin(),V.rend());

        vector<int>ans;
        for(int i=0;i<k;i++){
            ans.push_back(V[i].second);
        }
        return ans;
        
    }
};
