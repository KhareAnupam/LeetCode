class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        int n=nums.size();
        sort(nums.begin(),nums.end());
        int i=0;
        int j=0;
        int k=n-1;
        vector<vector<int>> ans;
        for(int i=0;i<n-2;i++){
            if(i!=0 && nums[i]==nums[i-1]){
                // i++; // add i<n in if() statement if want execution from this line instead of continue;
                continue;
            }
            j=i+1;
            k=n-1;
            while(j<k){
                int sum = nums[i];
                sum+=nums[j];
                sum+=nums[k];
                if(sum==0){
                    ans.push_back({nums[i],nums[j],nums[k]});
                    j++;k--;
                    while(j<k && nums[j]==nums[j-1]) j++;
                    while(j<k && nums[k]==nums[k+1]) k--;
                }
                else if(sum<0){
                    j++;
                    while(j<k && nums[j]==nums[j-1]) j++;
                }
                else{
                    k--;
                    while(j<k && nums[k]==nums[k+1]) k--;
                }
            }
        }
        return ans;
    }
};