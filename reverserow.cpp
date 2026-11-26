#include <iostream>
using namespace std;
void swapper(int &a,int &b){
    int t;
    t=a;
    a=b;
    b=t;
}
int main() {
    int row=3,col=4;
    int a[row][col] = {
    {1,2,3,5},
    {2,0,6,8},
    {3,2,7,9},
};
for (int i=0;i<row;i++){
    for (int j=0;j<col/2;j++){
    swapper(a[i][j],a[i][col-j-1]);
}
}


for (int i = 0; i < row; ++i) {
        for (int j = 0; j < col; ++j) {
            cout << a[i][j]<<endl;
        }
    }
    return 0;
}