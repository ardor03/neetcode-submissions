class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        set<int> a;
        for(auto &z : nums){
            if(a.contains(z)){
                return true;
            }
            a.insert(z);
        }
        return false;
    }
};