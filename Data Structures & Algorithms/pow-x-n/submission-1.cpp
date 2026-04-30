class Solution {
public:
    
    double myPow(double x, int n) {
        // recursion 
        if(x==0){
            return 0;
        }

        if(n==1){
            return x;
        }
        if(n==0){
            return 1;
        }

        if(n<0){
            // n negative then 
            return 1.0/myPow(x,-n);
        }

        if(x<0){
            // x is negative 

            if(n%2==0){
                return myPow(-x,n/2)*myPow(-x,n/2);
            }
            else{
                return myPow(-x,n/2)*myPow(-x,n/2)*x;
            }
        }
        else{
            // positive

            if(n%2==0){
                return myPow(x,n/2)*myPow(x,n/2);
            }
            else{
                return myPow(x,n/2)*myPow(x,n/2)*x;
            }
        }
    }
};
