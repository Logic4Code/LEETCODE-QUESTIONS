class Solution {
public:
    bool lemonadeChange(vector<int>& bills) {
      int p=0;
      int q=0;
      for(int x:bills){
        if(x==5) p++;
        else if(x==10){
            if(p>0){
                p--;
                q++;
            }
            else return false;
        }
        else{
            if(q==0 && p>2) p-=3;
            else if(q>0 && p>0){
                q--;
                p--;
            }
            else return false;
        }
      }
      return true;
    }
};