// foreach loop = loop that eases the traversal over and iterable data set

#include <iostream>

using std::cout;
using std::cin;

int main()
{

    std::string students[] = {"Patrick", "Jane", "Arthur", "Morgan"};

    for(std::string student : students){

        cout << student << "\n";

    }
    
    return 0;
}
