#include <iostream>
#include <cmath>
using namespace std;

int main(){
int x,y,z;
cout<<"enter x, y and z: ";
cin>>x>>y>>z;
double distance;
distance=sqrt(pow(x,2)+pow(y,2)+pow(z,2));
cout<<distance;
return 0;
}
