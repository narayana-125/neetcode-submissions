class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        int total_g = 0;
        int total_c = 0;
        for(int x:gas){
            total_g+=x;
        }
        for(int x:cost){
            total_c+=x;
        }

        if(total_g<total_c){
            return -1;
        }

        int total = 0;
        int start = 0;

        for(int i=0;i<gas.size();i++){
            total+=gas[i]-cost[i];
            if(total<0){
                total = 0;
                start = i+1;
            }
        }
        return start;
    }
};
