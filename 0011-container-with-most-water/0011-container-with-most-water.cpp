class Solution {
public:
    int maxArea(vector<int>& height) {
        int m = height.size();
        int i = 0 ;
        int j = m-1 ;
        int maxArea=0;
        int length,width,area;
        while(i <= j){
             length = j-i;
             width = min(height[i],height[j]);
             area = length*width;
            maxArea = max(maxArea, area);
            if(height[i]<=height[j]) i++;
            else j--;   
        }
        return maxArea;
    }
};