class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int>str(26,0);
        for(char ch: s){
            str[ch-'a']++;
        }
        sort(str.begin(), str.end());
        return accumulate(str.begin(), str.end()-k,0);
    }
};