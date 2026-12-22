class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        string prefix = strs[0];
        for(int i=0; i< prefix.size(); i++){
            for(int j=1; j< strs.size(); j++){
                if(prefix[i] != strs[j][i]){
                    return prefix.substr(0,i);
                }
            }
        }
        return prefix;
    }
};