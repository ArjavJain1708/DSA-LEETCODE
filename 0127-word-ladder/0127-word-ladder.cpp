class Solution{
public:
    int ladderLength(string startWord, string targetWord,
                         vector<string> &wordList) {
       set<string>st(wordList.begin(),wordList.end());
       queue<pair<string,int>>q;
       q.push({startWord,1});
       st.erase(startWord);
       while(!q.empty()){
        string node=q.front().first;
        int steps=q.front().second;
        if(node==targetWord){
            return steps;
        }
        q.pop();
        for(int i=0;i<node.length();i++){
            char original=node[i];
            for(char ch='a';ch<='z';ch++){
                node[i]=ch;
                if(st.find(node)!=st.end()){
                    q.push({node,steps+1});
                    st.erase(node);
                }
            }
            node[i]=original;
        }

       }
       return 0;
    }
};