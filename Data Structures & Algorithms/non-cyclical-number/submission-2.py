class Solution:
    def isHappy(self, n: int) -> bool:
        # stopping condition: power of 10
        # when will it loop forever: come back to something already seen
        seen = {n}
        # repeat
        while True:
            new_number = 0
            while n >= 1:
                new_number += (n % 10)**2 # last digit squared
                n = n // 10 # right shift
            if new_number == 1:
                return True
            elif new_number in seen:
                return False
            n = new_number
            seen.add(n)


