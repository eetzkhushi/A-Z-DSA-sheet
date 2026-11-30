class Solution {
public:
    bool isAnagram(string s, string t) {
        // if the length is not same then it for sure is not a anagram 
        if(s.size() != t.size()) return false;

        // pre computing
        int frq[26] = {0}; 
        for(int i = 0; i < s.size(); i++){
            // looping through both the strings at once
            // - 'a' would help store the frequency according to the indexing (0 - 25)
            frq[s[i] - 'a']++; 
            frq[t[i] - 'a']--;  
        }

        for(int i = 0; i < 26; i++){ // need to iterate over all the 26 chars 
            if(frq[i] != 0) return false; // at last if there are non-zero chars would mean string != anagram
        }

        return true;
    }
};
// Time: O(N) | Space: O(1)
