class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> freq;
        for(int i : nums){
            freq[i]++;
        }
        map<int, vector<int>> sortfreq;
        for(auto& pair : freq){
            sortfreq[pair.second].push_back(pair.first);
        }
        vector<int> result;
        int count=0;
        for(auto it= sortfreq.rbegin(); it != sortfreq.rend(); it++){
           for(auto it2= (it->second).begin(); it2!= (it->second).end(); it2++){
            if(result.size()!=k){
                result.push_back(*it2);
            }
           }
        }
        return result;
    }
};
