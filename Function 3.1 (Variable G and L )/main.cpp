#include <iostream>

using namespace std;
int v=0;//Global variable
int fun(){
int a=5;//Local variable
v++;

cout<<a<<"\t"<<v<<endl;
}
int main()
{ cout<<"Local"<<"\t"<<"Global"<<endl;
fun();
fun();
fun();
return 0;
}
