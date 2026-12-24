class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> freq;
        for(auto&z:nums){
            freq[z]++;
        }
        vector<int> freqArray;
        for(auto&z:freq){
            freqArray.push_back(z.second);
        }
        sort(freqArray.begin(),freqArray.end(),greater<int>());
        int val=freqArray[k-1];
        vector<int> ans;
        for(auto&z:freq){
            if(z.second>=val) ans.push_back(z.first);
        }
        return ans;
    }
};
