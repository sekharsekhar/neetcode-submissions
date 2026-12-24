class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int n=matrix.size();
        int m=matrix[0].size();
        // for(int i=0;i<n;i++){
        //     for(int j=0;j<m;j++){
        //         if(matrix[i][j]==target) {
        //             return true;
        //         }
        //     }
        // }
        // return false;
        int left=0;
        int right=n*m-1;

        while(left <= right){
            int mid=left+(right-left)/2;
            int row=mid/m;
            int cols=mid%m;
            if(matrix[row][cols]==target){
                return true;
            } else if(matrix[row][cols] < target){
                left=mid+1;
            } else  {
                right=mid-1;
            }
        }
        return false;

    }
};
