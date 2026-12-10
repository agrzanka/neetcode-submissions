class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        if(s.size()==0)
            return 0;

        int max=1;
        int left=0;
        int right;
        std::unordered_set<char>window;

        for(right=0;right<s.size();right++){
            if(window.contains(s[right])){
                while(window.contains(s[right])){
                    window.erase(s[left]);
                    left++;
                }
            }
            window.insert(s[right]);
            max=max<right-left+1?right-left+1:max;
        }

        return max;
        
    }
};
