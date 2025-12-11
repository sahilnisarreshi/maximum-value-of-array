#include<iostream>
using namespace std ;
int maxinarray(int arr[],int n , int idx){
    if(idx==n) return INT8_MIN;
    return max(arr[idx],maxinarray(arr,n,idx+1));
}
int main (){
    int arr[]={1,2,3,98,5,6,7};
    int n = sizeof(arr)/sizeof(arr[0]);
    cout<<maxinarray(arr,n,0);
}