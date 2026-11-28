class Solution:
    def containsDuplicate(self, nums: list[int]) -> bool:
        st=set()
        for i in range(len(nums)):
            if nums[i] in st:
                return True
            st.add(nums[i])
        return False
        