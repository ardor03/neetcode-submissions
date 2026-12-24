class Solution {
public:
    void sortColors(vector<int>& nums) {
        int left = -1;
        int mid = 0;
        int right = nums.size();
        for(;mid<right;){
            if (nums[mid]==0&&mid!=left+1){
                swap(nums[mid],nums[++left]);
            }else if (nums[mid]==2&&mid!=right-1){
                swap(nums[mid],nums[--right]);
            }else mid++;
        }
    }
};