#include <iostream>
using namespace std;
int sum(int a,int b){
int result=a+b;
cout<<"sum is :" <<result<<endl;
}
int sub(int a,int b){
int result=a-b;
cout<<"Sub is : "<<result <<endl;
}
int mylti(int a, int b){
int result=a*b;
cout<<"Mylti is : "<<result<<endl;
}
int main()
{   sum(10,3);
    sub(10,3);
    mylti(10,3);
    cout << "Hello world!" << endl;
    return 0;
}
