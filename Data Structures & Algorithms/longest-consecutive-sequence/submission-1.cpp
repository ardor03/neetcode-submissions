class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set <int> seen, now;
        int ans=0;
        for (auto &z:nums){
            seen.insert(z);
        }
        for (auto &z:seen){
            int val=1,curr=z;
            if(!now.contains(z)){
                now.insert(z);
                while(seen.contains(curr-1)&&!now.contains(curr-1)){
                    val++;
                    now.insert(--curr);
                }
                curr=z;
                while(seen.contains(curr+1)&&!now.contains(curr+1)) {
                    val++;
                    now.insert(++curr);
                }
            }
            ans=max(ans,val);
        }
        return ans;
    }
};
