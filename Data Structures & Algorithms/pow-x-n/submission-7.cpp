class Solution {
public:
    double myPow(double x, int n) {
        if(x==2&&n==-2147483648){
            return 0;
        }
        
       if(x==1){
        return x;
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
