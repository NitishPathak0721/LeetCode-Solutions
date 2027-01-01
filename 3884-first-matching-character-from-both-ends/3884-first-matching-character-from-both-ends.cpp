class Solution {
public:
    int firstMatchingIndex(string s) {
        int num=s.size();
        for(int i=0;i<num;i++){
            if(s[i]==s[num-i-1]) return i;
        }
        return -1;
    }
};