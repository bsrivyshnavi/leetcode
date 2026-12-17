class Solution {
public:
    bool isIsomorphic(string s, string t) {
        if(s.size()!=t.size()) return false;
        unordered_map<char,char> mp;
        unordered_map<char,char> mp1;
        for(int i=0;i<s.size();i++){
            if(mp.count(s[i]) && mp[s[i]]!=t[i])
                return false;
            
            if(mp1.count(t[i]) && mp1[t[i]]!=s[i])
                return false;
            mp[s[i]]=t[i];
            mp1[t[i]]=s[i];
        }
        return true;

    }
};