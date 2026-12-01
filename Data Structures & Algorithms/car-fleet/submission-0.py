class Solution:
    def carFleet(self, target: int, position: List[int], speed: List[int]) -> int:
        tuples = []
        for i in range(len(position)):
            tuples.append((position[i], speed[i]))

        sorted_cars = sorted(tuples) # O(n*log(n))

        # O(n)
        stack = []
        for i in range(len(sorted_cars) -1, -1, -1):
            curr_pos = sorted_cars[i][0]
            curr_speed = sorted_cars[i][1]

            t_minus = (target - curr_pos) / curr_speed

            #print(f"{i}: {t_minus}")

            if len(stack) == 0 or stack[-1] < t_minus:
                stack.append(t_minus)

        #print(stack)
        return len(stack)

        