class Solution {
public:
    bool areOccurrencesEqual(string s) {
        unordered_map <char,int> freq;
        for(int i=0; i< s.size(); i++){
            freq[s[i]]++;
        }
        int target = freq[s[0]];
        for(int i=0; i<s.size();i++){
            if(freq[s[i]]!=target){
                return false;
            }
        }
    return true;
    }
};