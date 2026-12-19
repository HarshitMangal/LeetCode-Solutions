class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n=s.length();
       string ans="";
       for(auto it:words){
          ans+=it;
          if(ans==s) return true;
          if(ans.length()>s.length())  return false;
       }
       return false;
    }
};