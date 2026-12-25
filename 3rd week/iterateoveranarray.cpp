// iterate over an array 

#include <iostream>

using std::cout;
using std::cin;

int main()
{

    std::string students[] = {"John", "Jane", "Alice", "Bob"};

    // if we want to display each name 
   
    // cout << students[0] << "\n"; <= we would have to repeat this line for each student starting from 0

    // a better approach to display each name is to use a loop to iterate over the array

  /*  for(int i = 0; i <4; i++) // we assign i = 0 to start from first index of the array and we use i < 4 to make sure we don't go out of bounds of the array
                             // because there are only 4 elements in the array and we increment i by 1 each time we go through the loop so it is like 
                             //0, 1, 2, 3 and then it will stop because 4 is not less than 4 it is equal to 4
    { 
        cout << students[i] << "\n";  // we use the variable i as an index to access each element of the array and display it
    }
  */ 
 
  // but we have to specify the size of a array and if we add or reduce the size of the array we have to change the condition in the loop as well 

  // so there is even better approach to iterate over an array using and make the condition the size of the array which will automatically calculate the array and adjust accordingly

  for(int i = 0; i < sizeof(students)/sizeof(students[0]); i++) // i starts at zero and now i cannot be >= the size of the array which will be automatically adjusted
  
  {

    cout << students [i] << "\n";

  }
  
    return 0;
}
