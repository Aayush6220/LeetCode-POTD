class Solution {
public:
    bool canAliceWin(int n) {
        int a=10;
        int b=a-1;
        bool win=false;
        if(n<10){
            return false;
        }
        if(n==10){
            return true;
        }
        while(n){
            
        if(n>=a){
            n=n-a;
            win=true;
            a=b-1;
        }
        if(n>=b){
            n=n-b;
            win=false;
            b=a-1;
        }
        else{
            break;
        }
        }
        return win;
    }
};