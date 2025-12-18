#include <iostream>
using namespace std;

int swapi(int a,int b){
    cout<<"Give me the value of a and b"<<endl;
    cin>>a>>b;
    cout<<"The right value of a="<<a<<" and b="<<b<<endl;
int temp;
temp=a;
a=b;
b=temp;
cout<<"After swap "<<endl;
cout<<"a="<<a<<endl;
cout<<"b="<<b<<endl;
}
int main()
{
    int a,b,temp;
    swapi(a,b);
}
