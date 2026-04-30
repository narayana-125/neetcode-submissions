class Solution {
public:
    int next(int n){
        int x = 0;
        while(n!=0){
            x+=(n%10)*(n%10);
            n/=10;
        }
        return x;
    }
    bool isHappy(int n) {
        if(n==1)return true;
        unordered_set<int>s;
        s.insert(n);
        while(true){
            n = next(n);
            if(s.find(n)!=s.end()){
                return false;
            }
            else if(n==1){
                break;
            }
            s.insert(n);
        }
        return true;
    }
};
