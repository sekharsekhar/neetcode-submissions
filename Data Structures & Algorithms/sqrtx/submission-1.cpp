class Solution {
public:
    int mySqrt(int x) {

        // for(long long i=0;i<=x;i++){
        //     if(i*i >x){
        //         return i-1;
        //     }
        // }
        
        // return x;
        int low=0;
        int high=x;
        int ans=0;
        while(low <= high){
            long long mid=low+(high-low)/2;
            if(mid*mid <=x){
                ans=mid;
                low=mid+1;
            }else {
                high=mid-1;
            }
        }
        return ans;
    }
};