class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        int n = arr.size();
        unordered_map<string, int> mp;

        for(int i = 0; i < n; i++){
            mp[arr[i]]++;
        }

        vector<string> temp;
        for(int i = 0; i < n; i++){
            if(mp[arr[i]] == 1){
                temp.push_back(arr[i]);
            }
        }

        if(temp.size() < k){
            return "";
        }

        return temp[k-1];
    }
};
