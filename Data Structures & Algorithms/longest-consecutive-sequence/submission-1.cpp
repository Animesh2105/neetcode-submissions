class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if(nums.empty()){
            return 0;
        }
        sort(nums.begin(), nums.end());
        int length=1, llength=1;
        for(int i=1; i<nums.size(); i++){
            if(nums[i]==nums[i-1]+1){
                length++;
            }
            else if(nums[i]==nums[i-1]){
                continue;
            }
            else{
                length=1;
            }
            llength=max(llength,length);
        }
        return llength;
    }
};
