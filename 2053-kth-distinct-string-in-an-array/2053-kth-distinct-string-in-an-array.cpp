class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int>mp;
        for(int i=0;i<arr.size();i++){
            mp[arr[i]]++;
        }
        string ch="";
        int count=1;
        for(string num:arr){
            if(mp[num]==1 && count==k){
                ch=num;
                break;
            }else if(mp[num]==1){
                count++;
            }
        }
    return ch;
    }
};