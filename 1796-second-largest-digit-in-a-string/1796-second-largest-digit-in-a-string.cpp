class Solution {
public:
    int secondHighest(string s) {
       int num=s.size();
       int mx=-1,smax=-1;
       for(char ch:s){
        if(ch>='0' && ch<='9'){
            int d=ch-'0';
            if(mx<d){
                smax=mx;
                mx=d;
            }else if(smax<d && d!=mx) smax=d;
        }
       }
       return smax;
    }
};