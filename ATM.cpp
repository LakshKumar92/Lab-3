#include <iostream>
using namespace std;

int main(){
int m,n;
cout<<"deposit: ";
cin>>m;
cout<<"withdraw: " ;
cin>>n;
if(m>n){
    int s=m-n;
    cout<<s;
} else{
    cout<<"balance not sufficient";
}
}