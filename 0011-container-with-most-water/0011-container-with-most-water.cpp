class Solution {
public:
    int maxArea(vector<int>& height) {
        int left =0;
        int right = height.size()-1;
        int maxArea = 0;
        while(left < right){
            int width = right - left;
            int minheight = min(height[left],height[right]);
            int currentArea = width * minheight;

            maxArea = max(currentArea , maxArea);

            if(height[left]<height[right]){
                left++;
            }else{
                right--;
            }
        }
    return maxArea;
    }
};