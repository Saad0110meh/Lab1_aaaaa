#include<iostream>
using namespace std;

int main(){

    int t,geese;
    cout << "Enter initial geese count : ";
    cin >>t;
    geese =t;
    for(int i=1;i<=3;i++){
        int temp = geese;
        geese = 13*temp-((13*temp)/2)+temp;

        cout << "Geese count after year " << i<< " :" << geese <<endl;
    }





}