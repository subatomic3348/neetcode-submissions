class Solution {
public:
    double myPow(double x, int n) {
       if(n==INT_MIN&&x>1){
        return 0;
       }
       if(x==1){
        return 1;
       }
        if(x==-1){
        if(n%2==0){
            return 1;
        }
        else{
            return -1;
        }
       }

       
       if(n<0){
        if(n==-1){
            return 1/x;
        }
        return myPow(x,n+1)/x;
       }
       else {
        if(n==1){
            return x;

        }
        return x*myPow(x,n-1);
       }
       

        
        
        
        
    }
};
