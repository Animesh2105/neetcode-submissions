class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        unordered_map<int, int> freq;
        for(int i: nums){
            freq[i]++;
        }
        vector<int> result;
        for(auto& pair: freq){
            if(pair.second>nums.size()/3){
                result.push_back(pair.first);
            }
        }
        return result;
    }
};