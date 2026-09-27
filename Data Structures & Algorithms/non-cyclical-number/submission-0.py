class Solution:
    def isHappy(self, n: int) -> bool:
        # stopping condition: power of 10
        # when will it loop forever: come back to something already seen
        seen = {n}
        # repeat
        for i in range(20):
            print(seen)
            new_number = 0
            while n >= 1:
                new_number += (n % 10)**2 # last digit squared
                n = n // 10 # right shift
                print(new_number, n)
            if new_number == 1:
                return True
            elif new_number in seen:
                return False
            n = new_number
            seen.add(n)


