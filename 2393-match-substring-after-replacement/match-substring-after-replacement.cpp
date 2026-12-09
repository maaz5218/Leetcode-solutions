class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
unordered_map<char, unordered_set<char>> temp;

for(auto &v : mappings)
    temp[v[0]].insert(v[1]);
        bool flag=true;
        for(int i=0;i<=s.length()-sub.size();i++)
        {
            flag=true;
            for(int j=0;j<sub.size();j++)
            {
if(sub[j] != s[i+j] &&
   (!temp.contains(sub[j]) || !temp[sub[j]].contains(s[i+j])))
{
    flag = false;
    break;
}
            }
            if(flag)
            return true;
        }
        return false;
    }
};