#include <iostream>
using namespace std;

int main(){
int s1,s2,s3,s4,s5;
cout<<"input marks: ";
cin>>s1>>s2>>s3>>s4>>s5;
double average=double(s1+s2+s3+s4+s5)/5.0;
if(average>=90){
    cout<<"A";
} if(average>=80 && average<90){
cout<<"B";
} if(average>=70 && average<80){
cout<<"C";
} else{
    cout<<"fail";
}
}