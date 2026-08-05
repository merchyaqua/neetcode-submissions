class Solution {
public:
    bool isPalindrome(string s) {
        // Filter alphanumeric characters
        // pointers one inc one dec, return false once first > second and not equal.
        // case equal it is the middle character of an odd length string, automatically matching.
        auto first = s.begin();
        auto second = s.end() - 1;
        while (first < second) {
            // cout << *first;
            while (!isalnum(*first) && first < s.end()) first++;
            while (!isalnum(*second) && second >= s.begin()) second--; // they're empty strings to us

            if (tolower(*first) != tolower(*second)) {
                return false;
            }
            first++;
            second--;
        }
        return true;
    }
};
