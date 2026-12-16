class Solution {
public:
     bool isVowel(char c){
         c = tolower(c);
        return c=='a'|| c=='e' || c=='i' || c=='o' || c=='u';
    }
    bool halvesAreAlike(string s) {
        int half = s.size()/2;
        int balance =0;
        for(int i=0; i<half ; i++){
            if(isVowel(s[i])){
                balance++;
            }
            if(isVowel(s[i+half])){
                balance--;
            }

        }
    return balance == 0;

    }
};