class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        int count=0;
        vector<int> fin;
        for(auto &z: nums){
            if(z!=val){
                count++;
                fin.push_back(z);
            }
        }
        for(int i=0;i<fin.size();i++){
            nums[i]=fin[i];
        }
        return count;
    }
};