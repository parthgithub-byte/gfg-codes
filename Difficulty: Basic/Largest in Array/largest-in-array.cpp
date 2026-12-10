class Solution {
  public:
    int findMax(vector<int>&arr, int n){
        if (n==1){
            return arr[0];
        }
        
        int maxVal = findMax(arr, n-1);
        
        return max(maxVal, arr[n-1]);
    }
  
    int largest(vector<int> &arr) {
        // code here
        int n = arr.size();
        
        return findMax(arr, n);
    }
};
