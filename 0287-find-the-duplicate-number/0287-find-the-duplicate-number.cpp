class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        int n = nums.size();
        int i=0;
        //cyclic sort
        while(i<n){
            // if(i==n-1) return nums[n-1];
            int correctIdx = nums[i]-1;
            if(i==correctIdx) i++;
            else if(nums[correctIdx]==nums[i]) return nums[i];
            else swap(nums[i], nums[correctIdx]);
        }
        return nums[n-1];
    }
};