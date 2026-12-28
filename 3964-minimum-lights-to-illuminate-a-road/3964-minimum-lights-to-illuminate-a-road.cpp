class Solution {
public:
    int minLights(vector<int>& light) {
        int n=light.size();
        vector<int>diff(n+1,0);
        for(int i=0;i<n;i++){
            if(light[i]>0){
                int l=max(0,i-light[i]);
                int r=min(n-1,i+light[i]);
                diff[l]++;
                if(r+1<n){
                    diff[r+1]--;
                }
            }
        }
        vector<int>visible(n,0);
        int cur=0;
        for(int i=0;i<n;i++){
            cur+=diff[i];
            visible[i]=(cur>0);
        }
        int ans=0;
        int i=0;
       while(i<n){
           if(!visible[i]){
           int     bulbpos=min(n-1,i+1);
               ans++;
               int right=min(n-1,bulbpos+1);
                 i=right+1;   
           }
           else i++;
       }
        return ans;
    }
};