class Solution {
public:
    int characterReplacement(string s, int k) {
        int max_lenght=1;
        if(s.size()==1) //the constraints are for the size of string s to be no less than 1
            return 1;

        int left=0;
        int right=0;
        int window_size=0;
        std::unordered_map<char, int>occurrences;
        int max_occurrences=0;
        int replacements=0;

        while(right<s.size()){
            if(replacements>k){ 
                occurrences[s[left]]--;
                left++;
            }
            else{
                occurrences[s[right]]++;
                right++;
            }
            window_size=right-left;
            auto max_elem=std::max_element(occurrences.begin(), occurrences.end(), [](auto &a, auto&b){return a.second<b.second;});
            max_occurrences=max_elem!=occurrences.end()?max_elem->second:0;
            replacements=window_size-max_occurrences;
            if(replacements<=k){
                max_lenght=max_lenght>window_size?max_lenght:window_size;
            }
        }

        return max_lenght;
    }
};
