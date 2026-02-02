#include <iostream>
#include <fstream>
using namespace std;

int main(){
    ofstream opfile;
    int days;
    double temperature;
    opfile.open("temperatures.txt");
    cout << "How many days of temperature would you like to record?: ";
    cin >> days;
    for(int i = 0; i < days; i++){
        cout << "The highest temperature for day " << i + 1 <<" is: ";
        cin >> temperature;
        opfile << temperature <<endl; 
    }
}
