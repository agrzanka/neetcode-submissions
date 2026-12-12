class Solution {
public:
    int trap(vector<int>& height) {
        if(height.size()<=1)
            return 0;
        std::vector<int>max_on_left(height.size());
        std::vector<int>max_on_right(height.size());
        std::vector<int>water_trapped(height.size());

        max_on_left[0]=0;                 // because there in nothing to catch a water
        max_on_right[height.size()-1]=0;  // on either left or right side of the corners

        for(int i=1;i<height.size();i++){
            max_on_left[i]=std::max(max_on_left[i-1], height[i-1]);
        }
        for(int i=height.size()-2;i>=0;i--){
            max_on_right[i]=std::max(max_on_right[i+1], height[i+1]);
        }

        for(int i=0;i<height.size();i++){
            int min_left_right=std::min(max_on_left[i], max_on_right[i]);
            water_trapped[i]=min_left_right-height[i]<0?0:min_left_right-height[i];
        }

        return std::accumulate(water_trapped.begin(), water_trapped.end(), 0);
    }
};
