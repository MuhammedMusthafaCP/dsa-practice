class Solution:
    def plusOne(self, digits: list[int]) -> list[int]:
        temp = ''
        for i in digits:
            temp += str(i)

        result = list(str(int(temp) + 1))
        result = [int(i) for i in result]

        return result
