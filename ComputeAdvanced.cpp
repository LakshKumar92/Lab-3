#include <iostream>
using namespace std;

int main(){
int a, b;
cout<<"input values: ";
cin>>a>>b;
int sum = a+b;
int product = a*b;
cout<<sum<<endl;
cout<<product<<endl;
if(sum%product==0){
cout<<"divisible";
} else {
cout<<"not divisible";
}
}
