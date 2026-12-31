class Solution {
public:
    int maxArea(vector<int>& heights) {
        int left = 0;
        int right = heights.size()-1;

        int max_water = 0;

        while(left<right){

            int shorter_wall = min(heights[left], heights[right]);

            int width = right - left;

            int current_water = width * shorter_wall;

            max_water = max(current_water , max_water);

            if(heights[left] < heights[right]){
                left++;
            }else{
                right--;
                }

        }

        return max_water;
    }
};
