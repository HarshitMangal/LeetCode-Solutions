class Solution {
public:
    int ladderLength(string begin, string end, vector<string>& wordList) {
        unordered_set<string>st(wordList.begin(),wordList.end());
        unordered_set<string>visited;
        visited.insert(begin);
        queue<pair<string,int>>q;
        q.push({begin,1});
        while(!q.empty()){ 
            pair<string,int>front=q.front();
            q.pop();
            string temp=front.first;
            int level=front.second;
            if(temp==end) return level;
            //ab he wor trye karnge
            for(int i=0;i<temp.length();i++){
                for(int j=0;j<26;j++){
                     string curr=temp;
                   curr[i]=j+'a';
                if(!visited.count(curr)&&st.count(curr)){
                    q.push({curr,level+1});
                    visited.insert(curr);
                }
            }
        }
        }
        return 0;

    }
};