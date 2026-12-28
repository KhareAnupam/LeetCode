class Solution {
public:
    void rotatePart(int i,int j, vector<int> &a){
        while(i<=j){
            int temp;
            temp = a[i];
            a[i] = a[j];
            a[j] = temp;
            i++;
            j--;
        }
    }
    void rotate(vector<int>& nums, int k) {
        k = k% nums.size();
        rotatePart(0,nums.size() - k - 1, nums);
        rotatePart(nums.size()-k,nums.size()-1, nums);
        rotatePart(0,nums.size()-1,nums);
    }
};