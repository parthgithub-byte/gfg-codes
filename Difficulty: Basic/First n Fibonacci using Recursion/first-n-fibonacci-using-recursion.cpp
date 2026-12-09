class Solution {
  public:
    void fib(vector<int>&ans, int n, int i=2){
        if (i==n){
            return;
        }
        ans[i] = ans[i-1]+ans[i-2];
        fib(ans, n, ++i);
    }
  
    vector<int> fibonacciNumbers(int n) {
        // code here
        vector<int>ans(n, 0);
        ans[1] = 1;
        if (n<=2) return ans;
        
        fib(ans, n);
    }
};