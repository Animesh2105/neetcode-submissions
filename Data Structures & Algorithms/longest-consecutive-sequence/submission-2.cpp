class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set st(nums.begin(), nums.end());
        int llength=0;
        for(int num : st){
            if(st.find(num-1)==st.end()){
                int length=1;
                int current=num;
                while(st.find(current+1)!=st.end()){
                    current++;
                    length++;
                }
                llength=max(length, llength);

            }
        }
        return llength;
    }
};
