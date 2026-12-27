class Solution {
public:
    string trafficSignal(int t) {
        t-=30;
        if(t>0 && t<=60) return "Red";
        if(t==0) return "Orange";
        return (t==-30) ? "Green" : "Invalid";

    }
};