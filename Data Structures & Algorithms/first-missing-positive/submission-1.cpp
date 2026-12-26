class Solution {
public:
    int firstMissingPositive(vector<int>& nums) {
        unordered_set st(nums.begin(), nums.end());
        int i=1;
        while(st.find(i)!=st.end()){
            i++;
        }
        return i;
    }
};