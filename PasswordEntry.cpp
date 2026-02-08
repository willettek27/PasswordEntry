// 10-10-2025

#include <iostream>
#include <iomanip>
#include <cctype>    // used for islower, isupper, isdigit, isspace

using namespace std;

int main() {
    
    const int pwd_length = 15;
    char pwd [pwd_length];

    int upper = 0;
    int lower = 0;
    int num = 0;
    int space = 0;
    int length = 0;

    cout << "Password must have the following requirements: " << endl;
    cout << "1. At least 8 characters long" << endl;
    cout << "2. One uppercase letter " << endl;
    cout << "3. One lowercase letter " << endl;
    cout << "4. One number (0-9) " << endl;
    cout << "5. No spaces " << endl << endl;
        
    cout << "Please enter your password: ";
    cin.get(pwd, pwd_length);

    // Calculate pwd length & check chacters
    while (pwd[length] != '\0')
    {
        if(isupper(pwd[length]))
            upper = 1;
        else if(islower(pwd[length]))
            lower = 1;
        else if(isdigit(pwd[length]))
            num = 1;
        else if(isspace(pwd[length]))
            space = 1;
        length++;
    }

    // Show missing requirements if any
    if (length < 8)
        cout << "Password must be at least 8 characters long" << endl;
    if (upper == 0)
        cout << " Password must have an uppercase letter" << endl;
    if (lower == 0)
        cout << " Password must have a lowercase letter" << endl;
    if (num == 0)
        cout << " Password must contain a number (0-9)" << endl;
    if (space == 1)
       cout << " Password can contain no spaces" << endl;

    // Password Check
     if (length >=8 && upper == 1 && lower == 1 && num == 1 && space == 0)
        cout << "Password is accepted" << endl;
        
    else
        cout << "Password not accepted. " << endl;
    
    return 0;
}
