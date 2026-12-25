class Solution {
public:
    int candyDistribution(int nA, int nC) {
        nC+=1;
        int ans = 0;
        while(true){
            if(nA<=4){
                nC-= 4-nA;
                nA = 0;
            }
            if(nC<=8){
                break;
            }
            if(nA>4){
                nA-=4;
            }
            if(nC>8){
                nC-=8;
            }
            ans+=5;
        }
        return ans;
    }
};