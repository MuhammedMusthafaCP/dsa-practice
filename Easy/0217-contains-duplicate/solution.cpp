class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        unordered_set<int> hm;
        int n = nums.size();

        for(int i = 0; i < n; i++){
            if(hm.find(nums[i]) != hm.end()){
                return true;
            }

            hm.insert(nums[i]);
        }

        return false;
    }
};
