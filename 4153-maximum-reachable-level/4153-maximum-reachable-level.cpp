class Solution {
public:
    int maxLevel(int x, int fastRate, int slowRate, int t) {
        int temp=0,le,l;
        for(le=x;le<100;le++){
            if(le<70)
            temp+=fastRate;
            if(le>=70)
            temp+=slowRate;
            if(temp>t){
                l=le--;
                break;
            }
        }
        return l;
    }
};