#include<iostream>
using namespace std;
int main(){
    int rows =3, cols = 2;
    int a[rows][cols] = {{1,2},{3,4},{5,6}};
    int transpose[2][3];
    for(int i=0; i<rows; i++){
        for(int j=0; j<cols; j++){
            transpose[j][i] = a[i][j];
        }
    }
    cout<<"Transpose of matrix: \n";
    for(int i=0; i<cols; i++){
        for(int j=0; j<rows; j++){
            cout<<transpose[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}