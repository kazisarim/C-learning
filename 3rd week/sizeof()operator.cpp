// sizeof() = determines the size in bytes of a:
//            variable, data type, or object, etc.

#include <iostream>

using std::cout;
using std::cin;

int main()
{

    double gpa = 4.5; // double = 8 bytes
    char grade = 'A'; // char = 1 byte
    bool student = true; // bool = 1 byte
    char grades[] = {'A', 'B', 'C', 'D', 'F'}; // char array = 5 bytes
    int age = 20; // int = 4 bytes

    cout << sizeof(gpa) << "\n"; // size of double variable gpa 
    cout << sizeof(grade) << "\n"; // size of char variable grade
    cout << sizeof(student) << "\n"; // size of bool variable student
    cout << sizeof(grades) << "\n"; // size of char array grades
    cout << sizeof(age) << "\n"; // size of int variable age
    cout << sizeof(grades)/sizeof(grades[0]) << "\n"; // number of elements in the array by diving the total size of the array by the size of one element which is 0

 
    return 0;
}
