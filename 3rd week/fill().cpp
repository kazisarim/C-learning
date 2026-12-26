// fill() = Fills a range of elements with a specified value fill(begin, end, value)

#include <iostream>
using std::cout;
using std::cin;

int main(){

   //  std::string foods[10] = {"pizza", "pizza", "pizza", "pizza", "pizza", "pizza", "pizza", "pizza", "pizza", "pizza",}; // the thing is if we set the size of the array to 100
                                                                                                                           // it still wont display pizza 100 times untill we fill 
                                                                                                                          // array with pizza 100 times which will be pain to do

    
    // a better way to approach this is to use the fill function

    std::string foods[100]; // declare the array with the size

    fill(foods, foods + 100, "Pizza"); // begin value with the name of the array end value with how many times you want and give your value 
                                                                                                                          
    int sideNum = 1; // just to display the number to observe easily

    for(std::string foods : foods)
    {

        cout << sideNum++ << ". " << foods << "\n";

    }

    return 0;
}
