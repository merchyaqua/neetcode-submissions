class Solution:
    def twoSum(self, numbers: List[int], target: int) -> List[int]:
        # from two ends
        pstart = 0
        pend = len(numbers)-1
        while pstart < pend:
            s = numbers[pstart] + numbers[pend]
            if s == target:
                return [pstart+1, pend+1]
            elif s < target:
                # buff it up increase left pointer
                pstart += 1
            else:
                pend -= 1

        