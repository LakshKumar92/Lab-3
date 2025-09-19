#include <iostream>
#include <algorithm>
#include <cstdlib>
using namespace std;

int main(){
double a,b,c,d,e;
a = rand()/(double)RAND_MAX;
b = rand()/(double)RAND_MAX;
c = rand()/(double)RAND_MAX;
d = rand()/(double)RAND_MAX;
e = rand()/(double)RAND_MAX;
cout<<a<<endl;
cout<<b<<endl;
cout<<c<<endl;
cout<<d<<endl;
cout<<e<<endl;
cout<<"Average:"<<(a+b+c+d+e)/5.0<<endl;
cout<<"min:"<<min({a,b,c,d,e})<<endl;
cout<<"max:"<<max({a,b,c,d,e})<<endl;
}