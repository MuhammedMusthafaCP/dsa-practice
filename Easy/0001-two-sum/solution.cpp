class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int n = nums.size();
        unordered_map<int, int> hm;
        vector<int> temp;

        for(int i = 0; i < n; i++){
            int j = target - nums[i];
            if(hm.find(j) != hm.end()){
                temp = { i, hm[j] };
                break;
            }

            hm[nums[i]] = i;
        }

        return temp;
    }
};
