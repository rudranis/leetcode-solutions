class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        vector<vector<char>>mp(128);
        for(auto &m : mappings){
            mp[m[0]].push_back(m[1]);
        }
        int n=s.size();
        int m=sub.size();
        for(int i=0;i<=n-m;i++){
            bool valid=true;
            for(int j=0;j<m;j++){
                char original=sub[j];
                char target=s[i+j];
                if(original==target) continue;
                bool found=false;
                for(char c:mp[original]){
                    if(c==target){
                        found=true;
                        break;
                    }
                }
                if(!found){
                    valid=false;
                    break;
                }
            }
            if(valid) return true;
        }
        return false;
    }
};

    