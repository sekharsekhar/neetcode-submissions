class Solution {
public:
    string minWindow(string s, string t) {
        int n=s.size();
        if(t.size() > n) return "";

        unordered_map<char,int>mp;
        for(char c:t){
            mp[c]++;
        }
        int left=0;
        int start=0;
        int count=t.size();
        int minlen=INT_MAX;

        for(int right=0;right<n;right++){
            if(mp[s[right]] > 0){
                count--;
            }

            mp[s[right]]--;

            while(count==0){
                if(right-left+1 < minlen){
                    minlen=right-left+1;
                    start=left;
                }
                mp[s[left]]++;
                 if (mp[s[left]] > 0) {
                    count++;
                }

                left++;
            }
        }
        return minlen == INT_MAX ? "" : s.substr(start, minlen);
    }
};
