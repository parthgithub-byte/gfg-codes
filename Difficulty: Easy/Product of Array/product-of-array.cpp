class Solution {
  public:
    int product(vector<int> &arr, int i=0, int modu=1000000007) {
        // code here
        if (i==arr.size()){
            return 1;
        }
        
        int ans = product(arr, i+1);
        
        return (1LL*arr[i]*ans) % modu;
    }
};