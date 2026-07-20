class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        // Add counts into hash table O(n), 2001 numbers is tractable to be an array.
        int counts[2001]{}; 
        // index in counts = nums[i] + 1000

        for (const int& num : nums) {
            counts[num + 1000] ++;
        }
        
        // then O(n) pass through the hash comparing each count to k provisional top counts.
        
        // if it surpasses third, swap third with empty, second swap second to third etc
        // for (int i = 0; i < 2001; i++) {
        //     int actual_num = i-1000;
        //     // Oh no, potential O(n^2) if n = k.
        // }

        // Key-indexed counting, but this time we're sorting the frequency numbers
        vector<vector<int>> buckets{};
        int n = nums.size();
        for (int i = 0; i < n+1; i++) {
            buckets.push_back({});
        }
        for (int i = 0; i < 2001; i++) {
            int count = counts[i];
            buckets[count].push_back(i);
        }
        vector<int> results;
        for (int count = n; count >= 0; count--) {
            for (const int& index : buckets[count]) {
                results.push_back(index-1000);
                if (results.size() == k) return results;
            }
        }
        

    }
};
