#include <iostream>
using namespace std;

int main(){
int x;
cout<<"input grades: ";
cin>>x;
if(x>=90 && x<=100){
    cout<<"A";
} if(x>=80 && x<90){
    cout<<"B";
} if(x>=70 && x<80){
    cout<<"C";
} if(x>=60 && x<70){
    cout<<"D";
}if(x<60){
    cout<<"F";
} if(x<0 || x>100){
    cout<<"invalid grades";
}
}
