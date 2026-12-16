class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        if (s2.size()<s1.size())
            return false;

        int left=0;
        int right=0;
        std::unordered_map<char, int>s1_map;
        std::unordered_map<char, int>window;

        for(char ch:s1){
            s1_map[ch]++;
        }

        while(right-left+1<=s1.size()){
            window[s2[right]]++;
            right++;
        }

        if(window==s1_map)
                return true;

        while(right<s2.size()){
            window[s2[left]]--;
            if(window[s2[left]]==0)
                window.erase(s2[left]);
            left++;
            window[s2[right]]++;

            if(window==s1_map)
                return true;

            right++;
        }
        return false;
    }
};
