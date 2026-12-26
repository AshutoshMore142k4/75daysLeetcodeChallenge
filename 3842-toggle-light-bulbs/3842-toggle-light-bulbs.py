class Solution:
    def toggleLightBulbs(self, bulbs: list[int]) -> list[int]:
        on = set()
        for x in bulbs:
            on ^= {x}
        return sorted(on)