class Solution {
public:
    bool isAnagram(string s, string t) {
        if (s.size() != t.size()) return false;
        unordered_map<char, int> counts_s;
        unordered_map<char, int> counts_t;
        for (char c : s) {
            if (!counts_s.contains(c)) counts_s[c] = 1;
            else counts_s[c] += 1;
        }
        for (char c : t) {
            if (!counts_t.contains(c)) counts_t[c] = 1;
            else counts_t[c] += 1;
        }
        for (char c : s) {
            if (counts_t[c] != counts_s[c]) return false;
        }
        for (char c : t) {
            if (counts_t[c] != counts_s[c]) return false;
        }

        return true;
    }
};
