class Solution {
public:
    int firstMissingPositive(vector<int>& nums) {
        vector<bool> seen(nums.size(), false);
        for(int i: nums){
            if(i>0 && i<=nums.size()){
                seen[i-1]=true;
            }
        }
        for(int i=0; i<nums.size(); i++){
            if(seen[i]==false){
                return i+1;
            }
        }
        return nums.size()+1;
    }
};