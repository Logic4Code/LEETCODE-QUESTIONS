class Solution {
public:
    int maxLevel(int x, int fastRate, int slowRate, int t) {
        int ans=0;
      if(x<70){
        int z=70-x;
        if(z*fastRate<=t){
          t-=z*fastRate;
          x=70;
        } 
        else{
           x += t / fastRate;
           return x;
        }
      }  
   x += t / slowRate;
        return min(100, x);
    }
};