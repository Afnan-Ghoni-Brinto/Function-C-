#include<iostream>
using namespace std;
int g=5;
int fun(){
int a=10;
a++;
g++;
cout<<"a="<<a<<"\t"<<"g="<<g<<endl;
}
int main(){
cout<<"Real G= "<<g<<endl;
fun();
cout<<"2nd G= "<<g<<endl;
return 0;
}



