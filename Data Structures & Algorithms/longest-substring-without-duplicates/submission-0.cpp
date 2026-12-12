class Solution {
   public:
    int lengthOfLongestSubstring(string s) {
        unordered_set<char> res;
        int left = 0;
        int maxans = 0;
        for (int right = 0; right < s.size(); right++) {
            while(res.find(s[right]) != res.end()) {
                res.erase(s[left]);
                left++;
            }
            res.insert(s[right]);
            maxans=max(maxans,right-left+1);
        }
        return maxans;
       
    }
};
