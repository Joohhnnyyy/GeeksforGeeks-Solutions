class Solution {
  public:
    void selectionSort(vector<int> &arr) {
        // code here
        for(int i = 0 ; i < arr.size() - 1 ; i++){
             int mini = i; 
             for(int j = i ; j < arr.size()  ; j++){
                 if(arr[j] < arr[mini])mini  = j;
             }
             swap(arr[i] , arr[mini]);
        }
    }
};