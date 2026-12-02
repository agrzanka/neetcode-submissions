class Solution {
public:
    bool isPalindrome(string s) {
        int left=0;
        int right=s.size();

        while(left<=right){
            if(!IsNum(s[left])&&!IsLetter(s[left])){
                left++;
                continue;
            }
            if(!IsNum(s[right])&&!IsLetter(s[right])){
                right--;
                continue;
            }
            
            if(s[left]==s[right]){
                left++;
                right--;
            }
            else if(IsLetter(s[left])&&IsLetter(s[right])&&std::abs(s[left]-s[right])==32){
                left++;
                right--;
            }
            else{
                return false;
            }
        }
        return true;
    }

    bool IsNum (char c){
        if(c>='0'&&c<='9')
            return true;
        else
            return false;
    }

    bool IsLetter (char c){
        if(c>=65&&c<=90){
            return true;
        }
        else if(c>=97&&c<=122){
            return true;
        }
        else{
            return false;
        }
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
