class Solution {
public:
    bool canAliceWin(int n) {
        bool flag = false;
        int k = 10;
        if(n<10)return false;

        while(n){
            if((n-k)>=0){
                n -= k;
                flag = !flag;
                k--;
            }
            else{
                return flag;
            }
        }

        return flag;
    }
};