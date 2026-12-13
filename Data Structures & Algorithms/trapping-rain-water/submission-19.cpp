class Solution {
public:
    int trap(vector<int>& height) {
        
        if(height.size()<=2)
            return 0;

        int water_trapped=0;
        int left=0;
        int right=height.size()-1;

        int max_left=height[left];
        int water_height;
        int max_right=height[right];

        while(left<right){
            
            if(max_left<=max_right){
                left++;
                water_height=std::min(max_left, max_right)-height[left];
                max_left=max_left>height[left]?max_left:height[left];
            }
            else{
                right--;
                water_height=std::min(max_left, max_right)-height[right];
                max_right=max_right>height[right]?max_right:height[right];
            }
            
            if(water_height>0)
                water_trapped+=water_height;
            
        }

        return water_trapped;
    }
};
