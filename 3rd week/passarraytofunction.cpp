// Pass array to functions

#include <iostream>

using std::cout;
using std::cin;

double getTotal(double prices[], int size); // functions declaration for total

int main()
{

    double prices[] = {60.99, 15.3, 19.55};  // array of prices
    int size  = sizeof(prices)/sizeof(prices[0]); // calculate the size of the array
    double total = getTotal(prices, size); // for total ammount pass the argument to the getTotal function

    cout << "$" << total << "\n"; // print total
    
    return 0;
}

double getTotal(double prices[], int size) // get the parameter 
{

   double total = 0; // declare total = 0

    for(int i = 0; i < size; i++) // i = 0 (representing the first element) then set the condition i < size (we got size by passing argument and receive the parameter)
                                 //  and we increment i so it is like 0, 1, 2... can go on forever depending on the size of the array
    {

        total += prices[i]; // calculates the total ammount (total = total + price  just shortened the code since it literally does the same thing) also set the size of
                           // the price array i so it can increment and do the calculation

    }

    return total; // return the value of total we just calculated to the main function

}
