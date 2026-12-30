#include <iostream>
#include <string>


using std::cout;
using std::cin;
using std::string;

int main() {
  
    string foods[5];
    int size = sizeof(foods)/ sizeof(foods[0]);
    int sideNum = 0;

    for(int i = 0; i < size; i++)
    {

        cout << "Enter the foods you would like or press 'q' to quit #" << i + 1 << ": " ;
        std::getline(cin, foods[i]); 

        if(foods[i] == "q")
        {
            break;
        }

    }

    cout << "You like the following food:\n";

    for(std::string foods : foods)
    {
        std::cout << sideNum++ + 1 << "." << " " << foods << "\n";
    }
}
