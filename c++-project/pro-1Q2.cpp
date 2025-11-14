#include <iostream>

using namespace std;

int main () {

    cout<<"Enter the hours = ";
    int hours;
    cin>>hours;
    cout<<"Enter the minutes = ";

    int minutes;
    cin>>minutes;
    int seconds = hours* 3600 + minutes* 60;
    cout<<"The total seconds is = "<<seconds <<endl;
    return 0;

}