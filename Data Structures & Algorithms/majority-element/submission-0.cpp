class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int curr=0;
        int count=0;
        for (auto&z:nums){
            if (count==0) {
                curr=z;
                count++;
            }else{
                if(curr==z){
                    count++;
                }else{
                    count--;
                }
            }
            
        }
        return curr;
    }
};