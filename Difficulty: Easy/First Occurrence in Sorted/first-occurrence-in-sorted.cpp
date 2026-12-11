class Solution {
  public:
    int binarysearch(vector<int> &arr, int k, int start, int end, int ans){
        if(start>end){
            return ans;
        }
        
        int mid = start+(end-start)/2;
        
        if(arr[mid]==k){
            ans=mid;
            return binarysearch(arr, k, start, mid-1, ans);
        }
        else if(arr[mid]>k){
            return binarysearch(arr, k, start, mid-1, ans);
        }
        else{
            return binarysearch(arr, k, mid+1, end, ans);
        }
    }
  
    int firstSearch(vector<int> &arr, int k) {
        // code here
        return binarysearch(arr, k, 0, arr.size()-1, -1);
    }
};