class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        std::unordered_set<char>window;
        int max=0;
        if(s.size()==0)
            return max;

        int left=0;
        int right;

        window.insert(s[left]);
        max++;

        for(right=1;right<s.size();right++){
            if(window.contains(s[right])){
                max=max>window.size()?max:window.size();
                while(s[left]!=s[right]){
                    window.erase(s[left]);
                    left++;
                }
                //window.erase(s[left]);
                left++;
                //window.insert(s[right]);
            }
            else{
                window.insert(s[right]);
            }
            if(right==s.size()-1){
                max=max>window.size()?max:window.size();
            }
        }
        return max;
    }
};
