class Solution {
public:
    bool isAnagram(string s, string t) {
        if (s.size() != t.size()) return false;
        int counts_s [26]{};
        int counts_t [26]{};
        for (char c : s) {
           counts_s[c-'a'] += 1;
        }
        for (char c : t) {
            counts_t[c-'a'] += 1;
        }
        for (char c : s) {
            if (counts_t[c-'a'] != counts_s[c-'a']) return false;
        }
        for (char c : t) {
            if (counts_t[c-'a'] != counts_s[c-'a']) return false;
        }

        return true;
    }
};
