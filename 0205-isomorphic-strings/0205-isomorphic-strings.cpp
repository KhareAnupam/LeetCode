class Solution {
public:
    bool isIsomorphic(string s, string t) {
        if(s.length()!=t.length()) return false;
    int n = s.length();
        vector<int>v(130,-1);
        for(int i=0;i<n;i++){
            int idx = int(s[i]);
            if(v[idx]==-1) v[idx] = int(t[i]);
            else{
                if(v[idx]!=int(t[i])) return false;
            }
        }

        for(int i=0;i<v.size();i++){
            v[i]=-1;
        }

        for(int i=0;i<n;i++){
            int idx = int(t[i]);
            if(v[idx]==-1) v[idx] = int(s[i]);
            else{
                if(v[idx]!=int(s[i])) return false;
            }
        }

        return true;
    }
};