#include <iostream>

using namespace std;
int swapi(int a,int b){
cout<<a<<"\t"<<b<<endl;
int temp;
temp=a;
a=b;
b=temp;
cout<<a<<"\t"<<b<<endl;
}
int main()
{
    int x=10,y=20;
    swapi(x,y);
    cout<<"\n"<<x<<"\t"<<y<<endl;
    return 0;
}
