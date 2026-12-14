class Solution {
public:
    bool isPalindrome(string s) {
        int left = 0;
        int right = s.size() - 1;

        while(left < right){
            if (!isalnum(s[left])){
                left++;
            }
            else if (!isalnum(s[right])){
                right--;
            }
            else{
                if(tolower(s[left]) != tolower(s[right])){
                    return false;
                }
                left ++;
                right--;
            }
        }
        return true;
    }
};
// time complexity: O(n) (the loop runs almost n times)
// space complexity: O(1) (we check the string directly using two pinters instead of creating a new filtered string preventing the use of extra memory)