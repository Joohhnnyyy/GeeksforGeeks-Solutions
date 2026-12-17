class Solution {
  public:
    int maxSubarraySum(vector<int>& arr, int k) {
        // code here
        int low = 0;
        int high = k -1;
        int sum = 0;
        for(int i = low ; i <= high ; i++){
            sum += arr[i];
        }
        int res = sum;
        while( high < arr.size()){
            if(high == arr.size() - 1)break;
            low++,high++;
            sum += arr[high] - arr[low - 1];
            res = max(res , sum);
        }return res;
    }
};