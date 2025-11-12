#include<iostream>
using namespace std;

int main(){
    int n;
    int INT_MIN;
    cout<<"Enter the number of element:";
    cin>> n;
    int arr[n];
    cout<<"Enter"<<n<<"element:";
    for(int i=0; i<n; i++){
        cin>>arr[i];

    }
    int first = INT_MIN;
    int second = INT_MIN;

    for(int i=0; i<n; i++){
        if(arr[i]>first){
            second=first;
            first=arr[i];
        }else if(arr[i]>second&&arr[i]!= first){
            second=arr[i];
        }
    }
    if(second =INT_MIN)
    cout<<"There is no second largest element"<<endl;
    else
    cout<<"The second lrgest element is:"<<second<<endl;
    return 0;



}