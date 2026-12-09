class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
        std::unordered_map<int, int>duplicates;

        for(int i=0;i<nums.size();i++){
            if(duplicates.contains(nums[i])){
                if(i-duplicates[nums[i]]<=k)
                    return true;
                else
                    duplicates[nums[i]]=i;
            }
            else{
                duplicates.insert({nums[i], i});
            }
        }
        return false;
    }
};