# include <iostream>
using namespace std;
#include <math.h>
main ()
{
    long long a,b,k,x;
    cout<<"nhap chay trai,nhay phai, so buoc";
    cin>>a>>b>>k;
    if (k % 2==0){
        x=k/2*(a-b);
    }
else {
        x=(k-1)/2*(a-b)+a;
    }
    cout<<x;
    return 0;
}