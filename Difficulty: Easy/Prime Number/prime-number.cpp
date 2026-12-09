class Solution {
  public:
    bool notPrime(int n, int i=2) {
        // code here
        if (i*i>n){
            return false;
        }
        if (n%i==0) return true;
        
        return notPrime(n, i+1);
    }
    
    bool isPrime(int n) {
        // code here
        if (n==1) return false;
        if (n==2) return true;
        
        return !notPrime(n);
    }
};
