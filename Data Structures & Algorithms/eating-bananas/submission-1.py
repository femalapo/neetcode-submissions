class Solution:
    def minEatingSpeed(self, piles: List[int], h: int) -> int:
        list.sort(piles)
        #print(piles)

        l = 1
        r = piles[-1]
        while(r - l > 1):
            mid = math.ceil((l + r) / 2)
            #print(f"Mid: {mid}")
            
            eatTime = self.getEatTime(piles, mid)

            #print(f"Eat Time: {eatTime}")
            if eatTime <= h:
                r = mid
            else:
                l = mid

        if self.getEatTime(piles, l) <= h:
            return l
        else:
            return r

    def getEatTime(self, piles: List[int], rate: int) -> int:
        eatTime = 0

        for pile in piles:
            eatTime += math.ceil(pile / rate)

        return eatTime