class Solution {
public:
    bool isAnagram(string s, string t) {
        unordered_map<char, int> freq_s;
        for(char i : s){
            freq_s[i]++;
        }
        unordered_map<char, int> freq_t;
        for(char j : t){
            freq_t[j]++;
        }
        if(freq_s == freq_t){
            return true;
        }
        return false;
    }

};
