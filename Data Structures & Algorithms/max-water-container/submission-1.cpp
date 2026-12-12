class Solution {
   public:
    int maxArea(vector<int>& heights) {
        // int maxwater=0;
        // int n=heights.size();
        // for(int i=0;i<n;i++){
        //     for(int j=i+1;j<n;j++){
        //         int width=j-i;
        //         int height=min(heights[i],heights[j]);
        //         int area=width*height;

        //         maxwater=max(area,maxwater);
        //     }
        // }
        // return maxwater;
        int n = heights.size();
        int maxwater=0;
        int left = 0;
        int right = n - 1;

        while (left < right) {
            int width =  right -left;
            int height = min(heights[left], heights[right]);

            int area = width * height;
             maxwater = max(area, maxwater);

            if (heights[left] < heights[right]) {
                left++;

            } else {
                right--;
            }
        }
        return maxwater;
    }
};
