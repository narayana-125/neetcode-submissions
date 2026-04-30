class Solution {
public:
    int getSum(int a, int b) {
        int c  = 0;
        int sum = 0;
        int cnt = 0;

        for(int i=0;i<32;i++){
            int x = (a>>i)&1;
            int y = (b>>i)&1;
            int carry = (x&y)|(x&c)|(y&c);
            int s = (x^y)^c;
            c = carry;
            if(s){
                sum|=(1<<i);
            }
        }

        return (int)sum;
    }
};
