#include <iostream>
using namespace std;

int main(){
int x,y;
cout<<"input values: ";
cin>>x>>y;
if(x>0 && y>>0){
    cout<<"1st quadrant";
} if(x>0 && y<0){
    cout<<"4th quadrant";
} if(x<0 && y<0){
    cout<<"3rd quadrant";
} if(x<0 && y>0){
    cout<<"2nd quadrant";
}
}