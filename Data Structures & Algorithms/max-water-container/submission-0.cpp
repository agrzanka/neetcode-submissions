class Solution {
public:
    int maxArea(vector<int>& heights) {

        int left=0;
        int right=heights.size()-1;
        int max=0;
        int number_of_units;

        while(left<right){
            number_of_units=(right-left)*(std::min(heights[left], heights[right]));
            max=max<number_of_units?number_of_units:max;

            if(heights[left]<heights[right])
                left++;
            else
                right--;
        }
        
        return max;
    }
};
