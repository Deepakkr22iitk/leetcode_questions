class Solution {
public:
    int secondHighest(string s) {
        int first_largest = -1;
        int second_largest  = -1;
        for(auto & ch :s){
            if(isalpha(ch)) continue;
            int digit = ch-'0';
            if(first_largest<digit){
                second_largest = first_largest;
                first_largest = digit;
            }else if(second_largest<digit && digit!=first_largest){
                second_largest = digit;
            }
        }
        return second_largest;
    }
};