class Solution {
  public:
    void quickSort(vector<int>& arr, int low, int high) {
        // code here
        if(low <  high){
            int pivot = partition(arr, low , high);
            quickSort(arr, low , pivot - 1);
            quickSort(arr, pivot + 1 , high);
        }
    }

    int partition(vector<int>& arr, int low, int high) {
        // code here
        int i = low ;
        int j = high;
        int pivot = arr[low];
        while(i < j){
            while(  i <= high - 1 && arr[i] <= pivot )i++; 
            while( j >= low + 1 && arr[j] > pivot ) j--;
            if( i < j )swap( arr[i] , arr[j]);
        }swap(arr[low] , arr[j]);
        return j;
    }
};