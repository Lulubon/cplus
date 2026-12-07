#include <iostream>
using namespace std;

int main () {
    int userNumber = 0;
    std::cout << "Hello, World! I like pancakes." << std::endl;

    cout << "Please enter a number: ";
    cin >> userNumber;
    std::cout << "You entered: " << userNumber << std::endl;
    
    if (userNumber > 10) {
        cout << userNumber << " is greater than 10" << endl;
    } else {
        cout << userNumber << " is not greater than 10" << endl;
    }

    return 0;   
}