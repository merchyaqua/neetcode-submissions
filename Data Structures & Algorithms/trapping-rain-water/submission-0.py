class Solution:
    def trap(self, height: List[int]) -> int:
        L = 0
        R = len(height) - 1
        max_L = height[L]
        max_R = height[R]

        water = 0
        while L < R:
            if max_L <= max_R:
                # L is the bottleneck, move that
                L += 1
                # Did we see a new max?
                max_L = max(max_L, height[L])
                # INVARIANT: Bottleneck - height[i] units of water at block i
                water += max_L - height[L]
                # If they are equal, no water is above this block.
                # Even if max_L is now > max_R, we are adding 0 water.
            else:
                R -= 1
                max_R = max(max_R, height[R])
                water += max_R - height[R]
        return water
            