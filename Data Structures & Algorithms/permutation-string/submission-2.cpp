class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        if (s2.size()<s1.size())
            return false;

        int left=0;
        int right=0;
        string s1_copy=s1;

        while(right<s2.size()){
            if(s1_copy.contains(s2[right])){
                s1_copy.erase(std::find(s1_copy.begin(), s1_copy.end(), s2[right]));
                right++;
            }
            else if(right>left){ 
                left++;
                right=left;         //starting making the window from the new start point (s2[left])
                s1_copy=s1;         //resetting the string that we are looking for permutation of
            }
            else{
                left++;
                right++;
            }

            if(s1_copy.size()==0)
                return true;
        }
        return false;
    }
};
