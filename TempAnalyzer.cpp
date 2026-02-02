#include <iostream>
#include <fstream>
#include <iomanip>

using namespace std;

int main(){
    int days = 0;
    double avg, num, total = 0;
    ifstream ipfile;
    ipfile.open("temperatures.txt");
    while(ipfile >> num){
        total += num;
        days++;
    }
    cout << "The number of days recorded: " << days <<endl;
    avg = total / static_cast<double>(days);
    cout << fixed << setprecision(1) << "The average temperature is: " << avg;
}