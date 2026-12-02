//Add Contains Duplicate solution using C++ unordered_set

class Solution {
public:
    bool isAnagram(string s, string t) {
     unordered_map<char,int> mp;

     for(char c:s){
        mp[c]++;
     }

     for(int c:t){
        mp[c]--;
        if(mp[c]==0)
        {
            mp.erase(c);
        }
     }
     if(mp.empty())
     {
        return true;
     }else
     {
        return false;
     }
    }
};