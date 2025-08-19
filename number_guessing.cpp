#include<iostream>
#include<windows.h> // for beep  function
#include<cstdlib>  //for rand() amd srand()
#include<ctime>   //fo time
using namespace std;
int main(){

 srand(time(0));  //random number generator

 int numberToGuess= rand()%100+1; //RANDOM NUMBEER BETWEEN 1 AND 100
 int guess;
 int attempts=0;

                   cout<<"Welcome to the number guessing game!!.\n🎮";
                   cout<<"I have opted a number between 1 and 100.\n🔢";
                   cout<<"Can you make a guesss??\n🤔";

      for(int i=1;i<=11;i++ ){
        cout<<"attempts "<< attempts <<"ENTER YOUR GUESS =";
        cin>>guess;
        attempts++;
     
            if(guess > numberToGuess){
                cout<<"Number to high ! Try Agian.\n";  //wrong guess
                Beep(400,300);
            }

          else if(guess < numberToGuess){
            cout<<"Number to low ! Try Agian.\n";  //wrong guess
                Beep(400,300);

           }
            
          else{
            cout<<"'🎉🎊Congratulation you successfully guessed the number correct!!"<<attempts<<"attempts.\n";
              Beep(1200,1000);  //sucees beep
          }

        }
    
        cout<<"GAME OVER ! The number was : "<<numberToGuess<<endl;
        cout<<"BETTER LUCK NEXT TIME !!";
          

      return 0;
}

