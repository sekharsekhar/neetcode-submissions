
class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
        unordered_set<int> st;

        for (int i = 0; i < nums.size(); i++) {

            // Duplicate found within distance k
            if (st.find(nums[i]) != st.end()) {
                return true;
            }

            st.insert(nums[i]);

            // Maintain sliding window of size k
            if (st.size() > k) {
                st.erase(nums[i - k]);
            }
        }

        return false;
    }
};
