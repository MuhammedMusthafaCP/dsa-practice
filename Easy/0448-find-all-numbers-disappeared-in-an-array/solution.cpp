class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {
        int n = nums.size();

        unordered_map<int, int> mp;

        for(int i = 0; i < n; i++){
            mp[nums[i]]++;
        }

        vector<int> temp;
        for(int i = 1; i <= n; i++){
            if(mp.find(i) == mp.end()){
                temp.push_back(i);
            }
        }

        return temp;

    }
};
