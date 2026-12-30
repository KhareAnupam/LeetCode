class Solution {
public:
    vector<int> nextGreaterElements(vector<int>& nums) {

        int n = nums.size();
        stack<int>st;
        for(int i=n-1;i>=0;i--){
            st.push(nums[i]);
        }
        st.push(nums[n-1]);
        vector<int>ans(n);
        ans[n-1]=-1;
        for(int i=n-1;i>=0;i--){
            while(st.size()>0 && st.top()<=nums[i]) st.pop();
            if(st.size()==0) {
                ans[i] = -1;
            }
            else ans[i] = st.top();
            st.push(nums[i]);
        }
        // int x = nums[n-1];
        // for(int i=0;i<n;i++){
        //     if(nums[i]>x){
        //         ans[n-1] = nums[i];
        //         break;
        //     }
        // }
        return ans;
    }
};