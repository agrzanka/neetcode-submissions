class Solution {
public:

    /*
    bool CompareMaps(std::unordered_map<char, int> &window, std::unordered_map<char, int>&t_map){
        for(auto e:t_map){
            if(window[e.first]<e.second)
                return false;
        }
        return true;
    }
    */
    string minWindow(string s, string t) {
        int substring_size=INT_MAX;
        int substring_start=0;//
        if(t.size()>s.size())
            return "";
        
        //std::string substring="";
        bool found=false;

        std::unordered_map<char, int>window;
        std::unordered_map<char, int>t_map;

        for(char ch:t){
            t_map[ch]++;
        }
        for(auto &e:t_map){
            window.insert({e.first, 0});
        }
        int matches=0;
        int t_map_size=t_map.size();

        int left=0;
        int right=0;

        while(right<s.size()){
            //while(left<s.size()&&!window.contains(s[left])){
            //    if(right==left)
            //        right++;
            //    left++;
            //}
            //if(right>=s.size())
            //    break;

            if(window.contains(s[right])){
                window[s[right]]++;
                if(window[s[right]]==t_map[s[right]])
                    matches++;
            }
    
            right++;

            //while(CompareMaps(window,t_map)){
            while(matches==t_map_size){
                    found=true;
                    if(right-left<substring_size){
                        //substring=std::string(s.begin()+left, s.begin()+right);
                        substring_start=left;
                        substring_size=right-left;
                    }
                    if(window.contains(s[left])){
                        if(window[s[left]]==t_map[s[left]])
                            matches--;
                        window[s[left]]--;
                    }
                    left++; 
                    //if(left>right)
                    //    right=left;
            }
        }


        if(found==false)
            return "";
        else
            return std::string(s.begin()+substring_start, s.begin()+substring_start+substring_size);
    }
};
