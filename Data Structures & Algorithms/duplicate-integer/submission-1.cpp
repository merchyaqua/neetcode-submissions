class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        // sort(nums.begin(), nums.end());
        // for (int i = 1; i < nums.size(); i++) {
        //     if (nums[i-1] == nums[i]) return true;
        // }
        
        // return false;
        unordered_set<int> seen;
        for (int i : nums) {
            if (seen.contains(i)) return true;
            seen.insert(i);
        }
        return false;
    }
};