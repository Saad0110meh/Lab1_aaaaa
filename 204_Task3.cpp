#include<iostream>
using namespace std;

int main(){
    
    float x,pi,conversion;
    pi =  3.141593;
    conversion = pi/180;

    cout << "Enter value in degrees: "<<endl;
    cin >> x ;
    cout << "Value in radians : " << x*conversion <<endl;


}