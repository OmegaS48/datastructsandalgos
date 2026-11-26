#include <iostream>
using namespace std;
int main() {
    int arr[3][3] = {
    {11, 222, 341},
    {42, 522, 642},
    {72, 82, 942}
};

int sum=INT_MIN;
int index=0;
int row=3,col=3;
for (int i=0;i<row;i++){
    int total=0;
    for (int j=0;j<col;j++){
        total=total+arr[i][j];
    }
    if (sum<total){
    sum=total;
    index=i;
}
}
cout<<index<<endl;
cout<<sum;
    return 0;
}