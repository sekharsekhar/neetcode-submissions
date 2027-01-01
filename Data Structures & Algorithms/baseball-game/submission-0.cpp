class Solution {
public:
    int calPoints(vector<string>& operations) {
        stack<int>st;

        for(string op:operations) {
            if(op=="+") {
                int first=st.top();
                st.pop();
                int second=st.top();
                int sum=first+second;
                st.push(first);
                st.push(sum);
            } else if(op=="D"){
                int value=st.top();
                st.push(value*2);
            } else if(op=="C"){
                st.pop();
            } else {
                st.push(stoi(op));
            }
        }
        int ans=0;
        while(!st.empty()){
            ans+=st.top();
            st.pop();
        }
        return ans;
    }
};