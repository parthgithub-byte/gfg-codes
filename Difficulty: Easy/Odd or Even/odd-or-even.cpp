class Solution {
  public:
    bool isEven(int n) {
        // code here
        if (n==0){
            return true;
        }
        
        return !isEven(n-1);
    }
};