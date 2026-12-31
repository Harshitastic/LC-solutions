class Solution {
public:
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
        queue<pair<string,int>>q;
        q.push({beginWord,1});
        unordered_set<string>st(wordList.begin(),wordList.end());
        if(!st.count(endWord)) return 0;
        st.erase(beginWord);
        while(!q.empty()){
            string word=q.front().first;
            int steps=q.front().second;
            if(word==endWord) return steps;
            q.pop();
            for(int i=0;i<word.size();i++){
                char orig=word[i];
                for(char j='a';j<='z';j++){
                    word[i]=j;
                    if(st.count(word)){
                        st.erase(word);
                        q.push({word,steps+1});
                    }
                }
                word[i]=orig;
            }
        }
        return 0;
    }
};