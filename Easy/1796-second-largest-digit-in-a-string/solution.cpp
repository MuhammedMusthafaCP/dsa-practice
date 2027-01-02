class Solution {
public:
    int secondHighest(string s) {
        int largest = -1;
        int second_largest = -1;
        int n = s.length();

        for(int i = 0; i < n; i++){
            if(isdigit(s[i])){
                int digit = s[i] - '0';
                if(digit > largest){
                    second_largest = largest;
                    largest = digit;
                }else if(digit < largest && digit > second_largest){
                    second_largest = digit;
                }
            }
        }

        if(largest == second_largest){
            return -1;
        }
        
        return second_largest;
    }
};
