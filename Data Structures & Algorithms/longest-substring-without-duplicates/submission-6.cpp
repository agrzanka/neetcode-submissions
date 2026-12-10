class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        if(s.size()==0)
            return 0;

        std::unordered_map<char, int>window;
        int max=1;
        int left=0;
        int right;

        for(right=0;right<s.size();right++){
            if(window.contains(s[right])){
                left=left<window[s[right]]+1?window[s[right]]+1:left;
                window[s[right]]=right;
            }
            else{
                window.insert({s[right], right});
            }

            max=max<right-left+1?right-left+1:max;
        }

        return max;
    }
};
