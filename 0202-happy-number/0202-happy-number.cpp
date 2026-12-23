class Solution {
public:
    int next(int n){
        int newn=0;
        while(n>0){
            int num=n%10;
            newn+=num*num;
            n=n/10;
        }
        return newn;

    }
    bool isHappy(int n) {
        int slow=n;
        int fast=n;
        while(fast!=1){
            slow=next(slow);
            fast=next(next(fast));
            if(slow==fast && slow!=1){
                return false;
            }
        }
        return true;
    }
};