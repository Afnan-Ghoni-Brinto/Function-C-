#include <iostream>

using namespace std;
int add(int a,int b){
cout<<"\nGive me two values : "<<endl;
cin>>a>>b;
cout<<"The sum is : " <<a+b<<endl;
}
int add(int a,int b,int c){
cout<<"\nGve me three values : "<<endl;
cin>>a>>b>>c;
cout<<"\nThe sun is : "<<a+b+c<<endl;
}
int main()
{
    while (1==1){
        cout<<"\n    DO  "<<endl;
        int a,b,c;
        add(a,b);
        add(a,b,c);
    }
}
