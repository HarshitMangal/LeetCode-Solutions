class Solution {
public:
    void solve(string &s,unordered_map<int,string>&mp,int idx,vector<string>&ans,string temp){
      int n=s.length();
      if(idx==n){
        ans.push_back(temp);
        return ;
      }
       char ch=s[idx];
       string v=mp[ch-'0'];
       for(auto it:v){
        temp+=it;
        solve(s,mp,idx+1,ans,temp);
        temp.pop_back(); //backtrack;
       }

       
      
    }
    vector<string> letterCombinations(string s) {
          vector<string>ans;
          int n=s.length();
       unordered_map<int,string>mp={{2,"abc"},{3,"def"},{4,"ghi"},{5,"jkl"}
       ,{6,"mno"},{7,"pqrs"},{8,"tuv"},{9,"wxyz"}};
       string temp="";
       solve(s,mp,0,ans,temp);
       return ans;



    }
};