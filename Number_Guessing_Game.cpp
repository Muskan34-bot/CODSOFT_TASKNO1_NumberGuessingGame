#include <iostream>
#include <cstdlib>
#include <ctime>
#include <conio.h>

using namespace std;

int main(){
    srand(time(0));

    char again;

    do{
        int num= rand()%100 +1;
        int g;
        int attempts = 0;
        int maxAttempts = 10;

        cout<<"\n****NUMBER GUESSING GAME****\n";
        cout<<"Guess the number(1 to 100): \n";
        cout<<"You have 10 attempts..\n";

        do{
            cout<<"\nEnter your guess: ";
            cin>>g;

            attempts++;

        if(g>num){
            cout<<"Too high! Try again...\n";
        }else if(g<num){
            cout<<"Too low! Try again....\n";
        }else{
            cout<<"Congratulations! You have guessed the number...\n";
            cout<<"Number of attempts: "<<attempts<< endl;

            int score= (11- attempts) * 10;
            cout<<"Your Score: "<<score<<endl;
        }}
        while(g!=num && attempts< maxAttempts);

        if(g != num){
            cout<< "\n Game Over!!\n";
            cout<<"The Correct number was: "<<num <<endl;
        }

        cout<<"\nDo you want to play again? (Y/N): ";
        cin>>again;

    }while(again=='Y' || again =='y');

    cout<<"\n Thanks for playing!\n";

    getch();
    return 0;
}