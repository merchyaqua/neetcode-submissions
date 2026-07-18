class Solution {
public:
    bool isAnagram(string s, string t) {
        if (s.size() != t.size()) return false;
        int counts_s [26]{};
        // int counts_t [26]{};
        for (const char c : s) {
           counts_s[c-'a'] += 1;
        }
        for (const char c : t) {
            counts_s[c-'a'] -= 1;
        }
        for (const int count : counts_s) {
            if (count != 0) return false;
        }

        return true;
    }
};
