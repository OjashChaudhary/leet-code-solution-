class Solution {
public:
    int bulbSwitch(int n) {
        int s=0, e=n;
        while(s <= e){
            long long mid= (s+e)/2;
            if(mid*mid <= n) s= mid+1;
            else e= mid-1;}
        return e;}};