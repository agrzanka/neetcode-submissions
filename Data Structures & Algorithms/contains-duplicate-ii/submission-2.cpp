class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
        
        //if(k<1)
        //    return false;

        int left;
        int right;

        for(left=0; left<nums.size()-1;left++){
            right=left+1;
            while(right-left<=k && right<nums.size()){
                if(nums[left]==nums[right])
                    return true;

                right++;
            }
        }

        return false;
    }
};