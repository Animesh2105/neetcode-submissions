class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        vector<int> prefix(nums.size(), 0);
        prefix[0]=nums[0];
        for(int i=1; i<nums.size(); i++){
            prefix[i]=prefix[i-1]+nums[i];
        }
        int count=0, sum;
        for(int r=0; r<nums.size(); r++){
            for(int l=0; l<=r; l++){
                if(l==0){sum = prefix[r];}
                else{sum = prefix[r]-prefix[l-1];}
                if(sum==k){count++;}
            }
        }
        return count;
    }
};