class Solution {
public:
    bool isPalindrome(string s) {
        int left=0;
        int right=s.size()-1;

        while(left<=right){

            if(!std::isalnum(s[left])){
                left++;
            }
            else if(!std::isalnum(s[right])){
                right--;
            }
            else if(s[left]>='0'&&s[left]<='9'){
                if (s[left]==s[right]){
                    left++;
                    right--;
                }
                else{
                    return false;
                }
            }
            else if(s[left]==s[right]||(std::abs(s[left]-s[right])==32)){
                left++;
                right--;
            }
            else{
                return false;
            }
        }

        return true;
    }
};

/*  sign      ASCII
     A          65
     Z          90
     a          97
     z          122
     0          30
     9          39

    'a'='A'+32
*/
