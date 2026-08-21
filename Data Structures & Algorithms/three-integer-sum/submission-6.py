class Solution:
    def threeSum(self, nums: List[int]) -> List[List[int]]:
        
        nums.sort()

        triplets = []
        # nums[i] + nums[j]  == -nums[k]
        # skip duplicated value combos: 
        # previous k == current k && (i,j,k) in triplet
        # => (i,j,prevk) in triplet
        # => algorithm will find (i,j,prevk)
        # => duplicate.
        # so don't let it find it, by skipping prevk.
        for k in range(len(nums)-1, 1, -1):
            if nums[k] < 0:
                break
                # we dont want [-2 -1 -1]
            if k != len(nums)-1 and nums[k+1] == nums[k]:
                # we don't want [0 0 0 0]
                continue
            target = -nums[k]
            ps = 0
            pe = k-1
            while ps < pe:
                s = nums[ps] + nums[pe]
                if target == s:
                    triplets.append([nums[ps], nums[pe], nums[k]])
                    # then move to keep search unseen areas
                    ps += 1
                    
                    while ps < len(nums) and nums[ps] == nums[ps-1]:
                        ps += 1

                    pe -= 1
                    
                    while pe >= 0 and nums[pe] == nums[pe+1]:
                        pe -= 1

                elif s < target:
                    ps += 1
                    
                    # while ps < len(nums) and nums[ps] == nums[ps-1]:
                    #     ps += 1
                else:

                    pe -= 1
                    # while pe >= 0 and nums[pe] == nums[pe+1]:
                    #     pe -= 1
        return triplets



        # Outer get in range first
        # while ps < pe:
        #     pss = ps+1
        #     pee = pe - 1
        #     outersum = nums[ps] + num[pe]
        #     if outersum >= 0:
        #         break

        #     innertarget = target - outersum
        #     # Inner one
        #     for i in range(ps, pe, 1):
        #         if innertarget == nums[i]:
        #             triplets.append([ps, i, pe])


