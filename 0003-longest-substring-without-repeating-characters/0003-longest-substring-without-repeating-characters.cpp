class Solution {
public:
    int lengthOfLongestSubstring(string s) {
          int n=s.length();
        //   //using brute force
        //   int maxi=0;
        //   for(int i=0;i<n;i++){
        //     unordered_map<int,bool>mp;
        //     for(int j=i;j<n;j++){
        //         if(mp.find(s[j])!=mp.end()){
        //             break;
        //         }
        //         else{
        //             mp[s[j]]=true;
        //                 maxi=max(maxi,j-i+1);
        //         }

        //     }
        //   }
        //   return maxi;
        //using optimal solution using sliding window
        int i=0;
        int j=0;
        int maxi=0;
        unordered_map<int ,int>mp;
        while(j<n){
           mp[s[j]]++;
           while(mp[s[j]]>1){
            if(mp.find(s[i])!=mp.end()){
                mp[s[i]]--;
                if(mp[s[i]]==0){
                    mp.erase(s[i]);
                }
                i++;
            }

           }
           maxi=max(maxi,j-i+1);
           j++;

        }
        return maxi;
    }
};