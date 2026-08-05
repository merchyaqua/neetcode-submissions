class KthLargest {
public:
    int k;
    vector<int> nums;
    KthLargest(int k, vector<int>& nums) : k(k), nums(nums) {
        // make_heap(this->nums.begin(), this->nums.end(), greater<>{});
        // The above creates an extra heap of size n at first When n >> k this is bad.
        this->nums = {};
        for (const int& num : nums) {
            add(num);
        }
        // This has space complexity of just k.
    }
    
    int add(int val) {
        // add to underlying container
        nums.push_back(val);

        // your final element swims
        push_heap(nums.begin(), nums.end(), greater<>{});
        // remove the smallest element(s) after contest with k others: remove the n-k smallest
        while (nums.size() > k) {
            pop_heap(nums.begin(), nums.end(), greater<>{});
            // since pop heap swaps the unwanted element to the back of the container, we remove the last
            nums.pop_back();
        }

        return nums[0];
    }
};
