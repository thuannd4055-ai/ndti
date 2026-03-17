#include <iostream>
using namespace std;
#include <math.h>
int main()
{ int a,b,c;
    cout<<"nhap  dien tich 3 mat chung dinh "<<endl;
    cout<<"nhap  dien tich mat 1 chung dinh ";
    cin>>a;
    cout<<"nhap  dien tich mat 2 chung dinh ";
    cin>>b;
    cout<<"nhap  dien tich mat 3 chung dinh ";
    cin>>c;
    cout<<" ta co 3 gia tri canh cua hinh hop chu nhat la: ";
    int s1,s2,s3,s;
    s1=(sqrt(a*b*c))/b;
    s2=(sqrt(a*b*c))/a;
    s3=(sqrt(a*b*c))/c;
    cout << s1<<" ,"<<s2<<", "<<s3<<endl;
    s= 4*(s1+s2+s3);
    cout<<" vay tong 12 canh la "<<s;
    return 0 ;


}