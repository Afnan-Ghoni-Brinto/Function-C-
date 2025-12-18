#include <iostream>
using namespace std;
int sum(int a,int b){//perametric
cout<<"Give me the value : "<<endl;
cin>>a>>b;
int sum=a+b;
cout<<"The sum is : " <<sum<<endl;
}
int sub() //non perametric
{
int a;
int b;
cout<<"\nGive me the value : "<<endl;
cin>>a>>b;
int sub=a-b;
cout<<"The sub is : " <<sub<<endl;
}
int main()
{   int a,b;
    sum(a,b);
    sub();
}
