class Solution {
public:
    bool isAnagram(string s, string t) {
        std::unordered_map<char, int> word1;
        std::unordered_map<char, int> word2;
        if (s.length() != t.length()) {
            return false;
        }
        for(int i = 0; i < s.length(); i++) {
            char curr1 = s[i];
            char curr2 = t[i];
            if (word1.contains(curr1)) {
                word1[curr1]++;
            } else {
                word1[curr1] = 1;
            }
            if (word2.contains(curr2)) {
                word2[curr2]++;
            } else {
                word2[curr2] = 1;
            }

        }
        if (word1 == word2) {
            return true;
        }
        return false;

    }
};
