class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        int ans=nums.size();
        for(int i=0,j=0;i<nums.size();){
            if(nums[i]==val){
                i++;
                ans--;
            }else{
                nums[j]=nums[i];
                i++;
                j++;
            }
        }
        return ans;
    }
};