#include<iostream>
using namespace std;

int main(){

    int t,geese;
    cout << "Enter initial geese count : ";
    cin >>t;
    geese =t;
    for(int i=1;i<=3;i++){

        geese = 13*geese-((13*geese)/2)+geese;
        cout << "Geese count after year " << i<< " : " << geese <<endl;
    }





}