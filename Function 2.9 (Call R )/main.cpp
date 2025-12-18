#include <iostream>

using namespace std;
int swapi(int &a, int &b){
int temp;
temp=a;
a=b;
b=temp;
cout<<a<<"\t"<<b<<endl;
cout<<&a<<"\t"<<&b<<endl;
}
int main()
{ int x=10,y=20;
cout<<x<<"\t"<<y<<endl;
cout<<&x<<"\t"<<&y<<endl;
   swapi(x,y);
    return 0;
}
