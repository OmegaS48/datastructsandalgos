#include <iostream>
using namespace std;
int main() {
    int row=5;
    int col=5;
    int a[row][col] = {
    {1,2,3,1,4},
    {2,0,6,0,9},
    {2,2,7,8,2},
    {2,4,6,2,4},
    {5,8,2,7,3}
};
int sum=0;
for (int i=0;i<row;i++){
    for (int j=0;j<col;j++){
        if(i==j){
            sum=sum+a[i][j];
        }
        else if(i+j==row-1){
            sum=sum+a[i][j];
        }
    }
}
cout<<sum;
    return 0;
}