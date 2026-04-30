class Solution {
public:
    bool mergeTriplets(vector<vector<int>>& triplets, vector<int>& target) {
        bool rx = false;
        bool ry = false;
        bool rz = false;
        
        int tx = target[0];
        int ty = target[1];
        int tz = target[2];
        
        for(auto&v:triplets){
            int cx = v[0];
            int cy = v[1];
            int cz = v[2];
        
            if(cx<=tx&&cy<=ty&&cz<=tz){
                if(cx==tx){
                    rx=true;
                }
                if(cy==ty){
                    ry=true;
                }
                if(cz==tz){
                    rz = true;
                }
            }
        }

        return rx&&ry&&rz;
    
    }
};
