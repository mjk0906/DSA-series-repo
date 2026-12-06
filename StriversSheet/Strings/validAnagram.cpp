class Solution {
public:
    bool isAnagram(string s, string t) {
        unordered_map<char,int> m1 ;
        unordered_map<char,int> m2 ;
        if(s.size()!=t.size()) return false ;
        for(char c : s){
            m1[c]++ ;
        }
        for(char c : t){
            m2[c]++ ;
        }
        return m1==m2 ;
    }
};
//very basic approach, this can be futher optimised like below
//use a single freq array of size 26, crazy idea man

class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.size()!=t.size()) return false ;
        vector<int> freq(26,0) ;
        for(int i=0;i<s.size();i++){
            freq[s[i]-'a'] ++ ;
            freq[t[i]-'a'] -- ;
        }
        for (int i=0;i<26;i++){
            if(freq[i]!=0) return false ;
        }
        return true ;
    }
};