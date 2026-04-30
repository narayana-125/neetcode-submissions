class CountSquares {
public:
    unordered_map<int,unordered_map<int,int>>vLine;
    unordered_map<int,unordered_map<int,int>>hLine;

    CountSquares() {
        
    }
    
    void add(vector<int> point) {
        int x = point[0];
        int y = point[1];
        vLine[x][y]++;
        hLine[y][x]++;
    }
    
    int count(vector<int> point) {
        int res = 0;
        int x = point[0];
        int y = point[1];

        // for every point on hLine with y 

        for(auto[x2,freq]:hLine[y]){
            // --x2----- x3-----x4----- y = y
        
            int dist = abs(x-x2);
            if(dist==0){
                continue;
            }

            // check if any y on x line with same dist
            // find on both sides up and down

            int y2 = y+dist;
            int y3 = y-dist;

            if(vLine[x].find(y2)!=vLine[x].end()){
                // then we have a square

                // check for last corner 
                // .......(x2,y2).....(x,y2)

                // ,.....(x2,y)......(x,y)

                // ,.....(x2,y3)......(x,y3)

                if(vLine[x2].find(y2)!=vLine[x2].end()){
                    res+=vLine[x][y2]*freq*vLine[x2][y2];
                }

            }
            if(vLine[x].find(y3)!=vLine[x].end()){
                // then we have a square
                if(vLine[x2].find(y3)!=vLine[x2].end()){
                    res+=vLine[x][y3]*freq*vLine[x2][y3];
                }
            }
        }
        return res;
    }
};
