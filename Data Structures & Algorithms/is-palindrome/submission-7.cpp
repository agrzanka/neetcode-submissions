class Solution {
public:
    bool isPalindrome(string s) {
        std::string backwards="";
        for(int i=s.size()-1;i>=0;i--){
            if(!std::isalnum(s[i])){
                s.erase(i,1);
            }
            else{
                s[i]=std::tolower(s[i]);
                backwards.push_back(std::tolower(s[i]));
            }
        }

        if(s==backwards){
            return true;
        }
        else{
            return false;
        }
    }
};
