#include <iostream>
using namespace std;

int main(){
    char package;
    int hours;
    double total;
    cout << "----------------MENU---------------\n";
    cout << "Package A: For $9.95 per month, 10 hours of access are provided. Additional hours are $2.00 per hour.\n";
    cout << "Package B: For $14.95 per month, 20 hours of access are provided. Additional hours are $1.00 per hour.\n";
    cout << "Package C: For $19.95 per month, unlimited access is provided.\n";
    cout << "\nWhich Package do you want? Package (enter 'A' 'B' or 'C' either uppercase or lowercase):";
    cin >> package;
    cout<<"How many hours do you need?:";
    cin >> hours;
    if(!((package >= 65 && package <= 67) || (package >= 97 && package <= 99)) && (hours >= 0 && hours <= 744)){
        cout << "Invalid Output! Please try again!";
        return 0;    
    }
    if(package == 'A' || package == 'a'){
        if(hours > 10){
            total = 9.95 + (hours - 10) * 2.0;
        }
        else{
            total = 9.95;
        }
    }
    else{
        if(package == 'B' || package == 'b'){
            if(hours > 20){
            total = 14.95 + (hours - 20) * 1.0;
        }
            else{
            total = 14.95;
        }
    }
        else{
            total = 19.95;
        }
        }
    cout << "Your total monthly bill is: " << total;
    }

