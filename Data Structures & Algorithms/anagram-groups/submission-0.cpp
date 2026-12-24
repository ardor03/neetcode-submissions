class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>> ans;
        map<string,vector<int>> indVal;
        vector<string> val;
        for(int i=0;i<strs.size();i++){
            string curr=strs[i];
            sort(curr.begin(),curr.end());
            if (indVal.count(curr)==0) {
                indVal[curr] = {i};
                val.push_back(curr);
            }else{
                indVal[curr].push_back(i);
            }
        }
        for(int i=0;i<val.size();i++){
            vector<string> ansi;
            for(int j=0;j<indVal[val[i]].size();j++)
                ansi.push_back(strs[indVal[val[i]][j]]);
            ans.push_back(ansi);
        }
        return ans;
    }
};
