#include <iostream>
#include <vector>
using namespace std;
int arry(int arro[], int elements){
int mini=arro[0];
for(int i=0;i<elements;i++){
    if(arro[i]<mini){
        mini=arro[i];
    }}
return mini;
}
int main(void)
{  int a,b;
    cout<<"Give me the first array size : ";
cin>>a;
cout<<"Give me the 2nd array size : ";
cin>>b;
int arr1[a];
int arr2[b];
cout<<"Give me the 1st array elements : ";
for(int i=0;i<a;i++){
    cin>>arr1[i];
}

cout<<"Give me the 2nd array elements : ";
for(int i=0;i<b;i++){
    cin>>arr2[i];
}
cout<<"Minimum value of 1st array is : "<<arry(arr1,a)<<endl;
cout<<"Minimum value of 2nd array is : "<<arry(arr2,b)<<endl;
    return 0;
}
