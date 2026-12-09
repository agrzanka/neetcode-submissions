class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
        std::unordered_set<int>window;
        int left=0;
        int right;

        for(right=0;right<nums.size();right++){
            if(right-left>k){
                window.erase(nums[left]);
                left++;
            }
            
            if(window.contains(nums[right])){
                return true;
            }

            window.insert(nums[right]);
            
        }

        return false;
    }
};