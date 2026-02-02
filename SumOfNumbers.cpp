#include <iostream>
using namespace std;

int main(){
    int accumulator = 0, add;
    do
    {
    cout << "Enter a positive number to add to the sum, or a negative number to quit: ";
    cin >> add;
    if(add < 0){
        cout << "The final sum is: " << accumulator;
        return 0;
    }
    accumulator += add;
}
    while(true);
}