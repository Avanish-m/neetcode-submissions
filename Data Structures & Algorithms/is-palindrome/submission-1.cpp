class Solution {
public:
    bool isPalindrome(string s) {
        int begin = 0;
        int end = s.length() - 1;
        for (int i = 0; i < s.length() / 2; i++) {
            while((tolower(s[begin]) < 'a' || tolower(s[begin]) > 'z') && !(isdigit(s[begin]))) {
                begin++;
                if (begin >= end){
                    return true;
                }
            }
            while((tolower(s[end]) < 'a' || tolower(s[end]) > 'z') && !(isdigit(s[end]))) {
                end--;
            }
            if (tolower(s[begin]) == tolower(s[end])) {
                begin++;
                end--;
                continue;
            } else {
                return false;
            }
        }
        return true;
    }
};
