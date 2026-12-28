class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int n = nums.size();
        int k=0;
        int count =1;
        for(int i =1;i<n;i++){
            if(nums[i]!=nums[k]){
                swap(nums[i],nums[k+1]);
                k++;
                count++;
            } 

        }
        return count;
    }
};