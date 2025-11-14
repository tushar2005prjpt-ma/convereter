#include<iostream>
using namespace std;
int main(){
    cout<< "Enter the total seconds : ";
    int seconds ;
    cin >> seconds;
    int hours = seconds/3600;
    int minutes =(seconds % 3600) /60;
    int sec =seconds %60;
    cout <<"HH:MM:SS =>" <<hours <<":" <<minutes <<":" <<sec <<endl;
    return 0;

}