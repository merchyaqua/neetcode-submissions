class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        // Create a 'hash' made of the character count for each string
        // put that into a vector
        unordered_map<string, vector<string>> a;
        for (const string& str : strs) {
            int counts[26]{};
            for (const char& chr : str) {
                counts[chr-'a'] += 1;
            }
            string hash = "";
            for (const int& count : counts) {
                hash += 'a'+count;
            }
            a[hash].push_back(str);
        }

        vector<vector<string>> result = {};
        for (const auto& p : a) {
            result.push_back(p.second);
        }
        return result;

    }
};