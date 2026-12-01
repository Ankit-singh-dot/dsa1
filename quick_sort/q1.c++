#include<iostream>
using namespace std ;

int partition(vector<int> &arr , int low , int high){
    int pivot = arr[low] ;
    int i = low ; 
    int j = high;
    while(i < j){
        while (arr[i] <= pivot &&  i< high ){
            i++;
        }
        while (arr[j] >= pivot && j>low ){
            j-- ;
        }
    if(i<j) swap(arr[i] , arr[j]) ; 
    }
    swap(arr[low], arr[j]);
    return j;
}
void quick(vector <int> &arr, int low , int high ){
    if(low < high){
        int pIndex = partition(arr, low, high) ;
        quick(arr, low , pIndex-1) ;
        quick(arr,pIndex+1 , high ) ;
    }
}
int main (){
    vector<int> arr = {5,4,7,4,1};
    int n = arr.size();
    quick(arr,0,n-1) ;
    for(int i = 0; i < n; i++){
        cout << arr[i] << " ";
    }
    return 0 ; 
}