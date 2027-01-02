class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        int n = nums.size();
        vector<int> temp;
        k = k % n;

        for(int i = 0; i < n - k; i++){
            temp.push_back(nums[i]);
        }

        int j = 0;
        for(int i = 0; i < n; i++){
            if(j >= k){
                nums[j] = temp[i - k];
            }else{
                nums[j] = nums[i + (n-k)];
            }
            j++;
        }
    }
};
