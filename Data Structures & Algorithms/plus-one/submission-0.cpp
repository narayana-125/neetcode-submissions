class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        reverse(digits.begin(),digits.end());

        int c = 1;
        int i =0;
        while(i<digits.size()){
            digits[i] +=c;
            c = digits[i]/10;
            digits[i]%=10;
            i++;
        }
        if(c!=0){
            digits.push_back(c);
        }

        reverse(digits.begin(),digits.end());
        return digits;
    }
};
