class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {

        vector<int>arr;

        for(int num:nums1){
            arr.push_back(num);
        }
        for(int n:nums2){
            arr.push_back(n);
        }

        sort(arr.begin(),arr.end());
        int n=arr.size();

        if(n%2==1)
            return arr[n/2];
        
        return (arr[n/2-1] + (double)arr[n/2])/2.0;

        
    }
};
