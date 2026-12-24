class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int len=nums.size();
        vector<int> left (len+1,1) , right(len+1,1), ans(len);
        for(int i=0;i<len;i++){
            left[i+1]=left[i]*nums[i];
            right[len-i-1]=right[len-i]*nums[len-i-1];
        }
        for(int i=0;i<len;i++) ans[i]=left[i]*right[i+1];
        return ans;
    }
};
