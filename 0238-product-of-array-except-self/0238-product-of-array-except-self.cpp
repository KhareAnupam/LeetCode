class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();
        vector<int> pre(n);
        // vector<int> suff(n);
        // vector<int> ans(n);
        pre[0] =1;
        int p=nums[0];
        for(int i=1;i<n;i++){
            pre[i] = p;
            p*=nums[i];
        }
        p = nums[n-1];
        nums[n-1] = 1;
        
        for(int i=n-2;i>=0;i--){
            int x= nums[i];
            nums[i] = p*pre[i];
            p*=x;
        }
        nums[n-1] = pre[n-1];
        // for(int i=0;i<n;i++){
        //     ans[i] = pre[i]*suff[i];
        // }
        return nums;
    }
};