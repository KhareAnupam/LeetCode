class Solution {
public:
    int trap(vector<int>& nums) {
        int n = nums.size();
        int leftMax=0;
        int rightMax = 0;
        int i=0;
        int j = n-1;
        int water=0;
        // if(n==3){
        //     return (nums[1]>=min(leftMax,rightMax))? 0: (min(leftMax,rightMax)- nums[1]);
        // }
        while(i<j){
            if(nums[i]<nums[j]){
                if(nums[i]<leftMax){
                    water+= (leftMax-nums[i]);
                    i++;
                }
                else{
                    leftMax = nums[i];
                    i++;
                }
            }
            else if(nums[j]<nums[i]){
                if(nums[j]<rightMax){
                    water+= (rightMax-nums[j]);
                    j--;
                }
                else{
                    rightMax = nums[j];
                    j--;
                }
            }
            else{
                if(nums[i]>leftMax) leftMax=nums[i];
                else water+= leftMax-nums[i];
                i++;
            }
        }
        return water;
    }
};