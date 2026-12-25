// Local Variable = declared inside a function or a block and can only be used inside that function or block
// Global Variable = declared outside of all functions and can be used anywhere in the program

#include <iostream>

int num; // this is a global variable and can be used in any function in this program

void printNum(int num); // function declared

using std::cout;  // like this two line of code are global variable and can be used anywhere in the program
using std::cin;

int main(){

    // using std::cout; // but this line of code is a local variable and can only be used inside the main function
    int num = 100; // this is a local variable and can only be used inside the main function
    
    cout << "Enter a number: ";
    cin >> ::num;

    cout << "The value of the local variable num is: " << ::num << std::endl; // the :: operator is used to access the global variable num instead of the local variable num

    printNum(num);

    return 0;
    
}

void printNum(int num){

    cout << "The value of the global variable num is: " << num << std::endl; // this line of code can be used anywhere in the program because it is a global variable

      return 0;
    
}
