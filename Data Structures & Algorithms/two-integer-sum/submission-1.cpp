class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int len = nums.size();
        vector<int> ans;
        vector <pair<int,int>> arr(len);
        for(int i=0;i<len;i++){
            arr[i]={nums[i],i};
        }
        sort(arr.begin(), arr.end());
        for(int i=0,j=len-1;i<j;){
            if(arr[i].first +arr[j].first == target){
                ans.push_back(arr[i].second);
                ans.push_back(arr[j].second);
                sort(ans.begin(),ans.end());
                return ans;
            }else if (arr[i].first +arr[j].first > target){
                j--;
            }else{
                i++;
            }
        };
    }
};
