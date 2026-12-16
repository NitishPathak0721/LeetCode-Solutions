class Solution {
public:
    int maxProduct(int n) {
        vector<int>arr;
        while(n>0){
            int digit=n%10;
            arr.push_back(digit);
            n=n/10;
        }
        int num=arr.size();
        int mult=0;
        for(int i=0;i<num;i++){
            for(int j=i+1;j<num;j++){
                if(arr[i]*arr[j]>mult){
                    mult=arr[i]*arr[j];
                }
            }
        }
        return mult;
    }
};