// a simple search array project (by me) to completely understand the topic
// this program simply searches the student seat based on name

#include <iostream>
#include <string>

using std::cout;
using std::cin;

int searchArray(std::string array[], int size, std::string student); // declaration of the funnction searchArray with the given parameters

int main(){

    std::string students[] = {"Jane Doe", "Patrick Jane", "Sherlock Holmes", "Harry Potter"}; // declaration for student array
    int size = sizeof(students)/sizeof(students[0]); // calculation for the size of the array
    std::string studentName; // declaration of the studentName variable
    int seat; // declaration of the seat integer

    cout << "Which student seat number do you want to know: "; // user input for the studentName
    std::getline(cin, studentName); // assign the use input to the studentName variable in getline so it doesnt stop reading after the first space 

    seat = searchArray(students, size, studentName); // to get the seat value seat variable will be calling the searchArray function with given arguments

    if(seat != -1) // taking output from the searchArray function which has been assigned to seat variable so if seat != -1 
    {

        cout << studentName << " is sitting at seat " << seat + 1 << "\n"; // this will be the output and we give seat + 1 because to make it more human friendly since without it 
                                                                          // when we select Jane Doe the first element in the array it will just start from 0 where now it starts
                                                                         // from 1-4 not 0-3 
    }
    else
    {

        cout << "The student does not read in this class or section or school" << "\n"; // else (mean the seat == -1) this will be the output

    }


    return 0; 
}

int searchArray(std::string array[], int size, std::string student) // searchArray function

{

    for(int i = 0; i < size; i++) // calculating with conditions that i = 0 and i < size and i increments 
    {

        if(array[i] == student) // then i is used as the index operator in the array(the students array) and with condition array[i] == student
        {

            return i; // and if array[i] == student it returns the value of i to the main function

        } 

    }

    return -1; // and if array[i] != student this function returns -1 to the main function

}
