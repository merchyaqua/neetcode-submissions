class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        // Given one element, check if the other exists (and is not the same element)
        unordered_map<int, int> table;
        vector<int> result = {};
        for (int i = 0; i < nums.size(); i ++) {
            int num = nums[i];
            int desired = target - num;

            if (table.contains(desired)) return {table[desired], i};
            else table[num] = i;
        }

        // for (int i = 0; i < nums.size(); i++) {
        //     int num = nums[i];
        //     if (table.contains(desired)) {
        //         for (const int j : table[desired]) {
        //             if (i != j) {
        //                 result.push_back(i);
        //                 result.push_back(j);
        //                 return result;
        //             }
        //         }
        //     }
        // }

    }
};
