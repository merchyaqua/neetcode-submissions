class Solution:
    def lengthOfLongestSubstring(self, s: str) -> int:
        answer = 0
        L = 0
        prev = dict()
        for R, char in enumerate(s):
            if char in prev:
                answer = max(answer, R - L)
                # oh no, found a duplicate on the right. register length and teleport L.
                L = max(prev[char] + 1, L)
                # skip past the first to exclude, without violating "L only moves right"
                # in which case it means we were looking at something out of our window
            prev[char] = R # just an update
            answer = max(answer, R - L + 1)
        return answer
            

                
