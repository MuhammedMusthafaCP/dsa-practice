class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int n= nums.size();
        int i = 0;
        int j = 0;

        while(j < n){
            if(nums[j] != 0){
                j++;
            }else{
                break;
            }
        }

        i = j + 1;

        while(i < n){
            if(nums[i] != 0){
                swap(nums[i], nums[j]);
                i++;
                j++;
            }else{
                i++;
            }
        }

    }
};
