class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        int numStrings=strs.size();
        string ans;
        if(numStrings == 0){
            return ans;
        }
        int len = strs[0].size();
        for(int i=0;i<len;i++){
            char is = strs[0][i];
            for(int j=0;j<numStrings;j++){
                if(strs[j][i]!=is or i>strs[j].size()) return ans;
            }
            ans+=is;
        }
        return ans;
    }
};