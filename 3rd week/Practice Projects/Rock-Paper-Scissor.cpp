#include <iostream>
#include <ctime>

using std::cout;
using std::cin;

char getUserChoice(); // user choice function declaration
char getComputerChoice(); // computer choice function declaration
void showChoices(char choice); // function to show the choices of the player and computer
void chooseWinner(char player, char computer); // function to choose the winner of the game

int main(){

    char player; // variable to store the player's choice
    char computer; // variable to store the computer's choice
     
    player = getUserChoice(); // calling the function to get the player's choice
    cout << "Player's choice: "; // displaying the player's choice 
    showChoices(player); // calling the function to show the player's choice
    computer = getComputerChoice(); // calling the function to get the computer's choice
    cout << "Computer's choice: "; // displaying the computer's choice
    showChoices(computer); // calling the function to show the computer's choice
    
    chooseWinner(player, computer); // calling the function to choose the winner of the game

    return 0;
}

char getUserChoice(){
    char player; // variable to store the player's choice
    cout << "Rock, Paper, Scissors Game!" << std::endl; 

    do{ 
    
    cout << "******************************" << std::endl;      
    cout << "'r' for Rock" << std::endl;
    cout << "'p' for Paper" << std::endl;
    cout << "'s' for Scissors" << std::endl;
    cout << "Choose the following options: ";
    cin >> player;
    cout << "******************************" << std::endl;  
    } while(player != 'r' && player != 'p' && player != 's'); // validating the player's choice

    return player; // returning the player's choice also we dont return like the computer because the player has to choose the option so we return the player choice
}
char getComputerChoice(){

    srand(time(NULL));
    int num = rand() % 3 + 1;

  if (num == 1) return 'r'; // if the random number is 1, return 'r' for Rock
  else if (num == 2) return 'p'; // if the random number is
    return 's'; // we dont return it by return computer; because what if the rand fails so the computer doesnt have a choice so we return 's' for Scissors
}
void showChoices(char choice){
    switch(choice){
        case 'r':
            cout << "Rock" << std::endl;
            break;
        case 'p':
            cout << "Paper" << std::endl;
            break;
        case 's':
            cout << "Scissors" << std::endl;
            break;
        default:
            cout << "Invalid choice" << std::endl;
    }  
}
void chooseWinner(char player, char computer){

    switch(player){
        case 'r':
        if(computer == 'r'){
            cout << "It's a tie!" << std::endl;
        } else if(computer == 'p'){
            cout << "Computer wins!" << std::endl;
        } else{
            cout << "Player wins!" << std::endl;
        }

        break;

        case 'p':
        if(computer == 'p'){    
            
            cout << "It's a tie!" << std::endl;
        } else if(computer == 'p'){
            cout << "Computer wins!" << std::endl;
        } else{
            cout << "Player wins!" << std::endl;
        }

        break;

        case 's':
        if(computer == 's'){    
            
            cout << "It's a tie!" << std::endl;
        } else if(computer == 's'){
            cout << "Computer wins!" << std::endl;
        } else{
            cout << "Player wins!" << std::endl;
        
        }
        
        break;

        default:
            cout << "Invalid choice" << std::endl;
            break;
    }

}
