// Search an array for an element

#include <iostream>

using std::cout;
using std::cin;


int searchArray(int array[], int size, int element); // function declaration (if you thinking why we name it array instead of the name of our array which is numbers
                                                    // same with element it is because we can name whatever we want in the parameters as long as our argument is in 
                                                   //the right place and has the right name)

int main()
{

    int numbers[] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10}; // array declaration

    int size = sizeof(numbers)/sizeof(numbers[0]); // array size calculation
    int index; // index declaration
    int myNum; // Number declaration

    cout << "Enter element to search for: "; // user input
    cin >> myNum; // user input is assigned to number declaration

    index = searchArray(numbers, size, myNum); // for the index value it calls the searchArray function

    if(index == -1) // condition for the index value since if the number doesnt exist the searchArray function returns -1 and the if statement checks it
    {

        cout << "The element does not exist in the array" << "\n"; // if the index is == -1 the number doesnt exist in the array

    }
    else{

        cout << "The element you are looking for is at: " << index << "\n"; // if the index != -1 it spits out the index value where our element is

    }

   return 0; 
}

int searchArray(int array[], int size, int element) // searchArray function

{

    for(int i = 0; i < size; i++) // sets i = 0 and condition i cannot be greater than size of the array and then i is incrimented 
    {

        if(array[i] == element) // if statement to check for i where array (the number array from our function) and i is our index operator and the condition is if array[i] == element
        
        {

            return i; // if the condition is fulfilled the function returns the value of i to the main function

        }

    }

    return -1; // if the condition is not fulfilled then the function returns -1 to the main function

}
