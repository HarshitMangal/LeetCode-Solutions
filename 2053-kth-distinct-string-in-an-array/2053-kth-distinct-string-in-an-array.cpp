class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        int n=arr.size();
       unordered_map<string ,int>mp;
        for(auto it:arr){
            mp[it]++;
        }
    string ans="";
        for(int i=0;i<n&&k>0;i++){
            if(mp[arr[i]]==1){
                k--;
                ans=arr[i];
            }

        }
        if(k>0) return "";
        return ans;
    }
};