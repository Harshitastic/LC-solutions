class Solution {
public:
    vector<vector<string>> findMismatchedSegments(string s1, string s2) {
        int n=s1.size();
        vector<vector<string>>ans;
        string p="",q="";
        for(int i=0;i<n;i++){
            if(s1[i]!=s2[i]){
                    p+=s1[i];
                    q+=s2[i];
            }
            else{
                if(p.length()>0 && q.length()>0) ans.push_back({p,q});
                p="";
                q="";
            }
        }
        if(p.length()>0 && q.length()>0) ans.push_back({p,q});
        return ans;
    }
};