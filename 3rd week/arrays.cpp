// arrays = a data structure that can hol multiple values of the same type
//          values are accessed via an index number
//          "kind of like a variable that holds multiple values"

#include <iostream>

using std::cout;
using std::cin;

int main()
{
  //  std::string car = "BMW";  <== a normal variable that holds a single value
  /*    std::string cars[] = {"BMW", "Porsche", "Mercedes", "Audi"}; <== a normal array that holds multiple values of the same type (but the size of the array is not specified, so it will be determined by the number of elements in the initializer list also the index value starts at 0)

    cout << cars[0] << "\n";
    cout << cars[1] << "\n";
    cout << cars[2] << "\n";
    cout << cars[3] << "\n";

 */   

    std::string cars[4]; // array is declared with the size and the values can be assigned later

    cars[0] = "BMW";
    cars[1] = "Porsche";
    cars[2] = "Mercedes";
    cars[3] = "Audi";

    cout << cars[0] << "\n"; // this will print the address of the array in memory

    return 0;
}
