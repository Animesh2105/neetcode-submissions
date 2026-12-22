class Solution {
public:
    void sortColors(vector<int>& nums) {
        int reds=0, whites=0, blues=0;
        for(int i=0; i<nums.size(); i++){
            if(nums[i]==0){reds++;}
            else if(nums[i]==1){whites++;}
            else{blues++;}
        }
        for(int j=0; j<reds; j++){
            nums[j]=0;
        }
        for(int k=reds; k<whites+reds; k++){
            nums[k]=1;
        }
        for(int l=reds+whites; l<nums.size(); l++){
            nums[l]=2;
        }
    }
};