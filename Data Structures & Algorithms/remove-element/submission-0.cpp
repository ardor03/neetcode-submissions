class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        int count=0;
        for(auto &z: nums){
            if(z==val){
                count++;
                z=INT_MAX;
            }
        }
        sort(nums.begin(),nums.end());
        return nums.size()-count;
    }
};