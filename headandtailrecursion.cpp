#include <iostream>
using namespace std;
int headrecur(int n){
    if (n<1){
        return 0;
    }
    else{
        return n+headrecur(n-1);
    }
}
int tailrecur(int n, int sum=0){
    if(n==0){
        return sum;
    }

    return tailrecur(n-1, sum+n);
}

int main() {
    int n;
    cout<<"Enter n : ";
    cin>>n;
    //cout<<headrecur(n)<<endl;
    cout<<tailrecur(n);
    return 0;
}