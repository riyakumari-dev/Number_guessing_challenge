#include<iostream>
#include<windows.h>
#include<string>
using namespace std;
int main(){
    
string answer;
int score= 0;
 
cout<<"Welcome to the Quiz Game🎮 !! \n"; 

   //Question no: 1

cout<< "Q1: Who developed C++ programming language😕 ?\n";

cout<<"a)Bjarne Stroustrup\n";
cout<<"b)James Gosling\n";
cout<<"c)Dennis Ritche\n";
cout<<"d)Guido Van Roosum\n";

cout<<"Your answer";
cin>>answer;


      if(answer == "a" || answer == "A") {
      cout<<"✅CORRRECT !! C++ was developed by Bjarne Stroustrup\n";
      score++;
       }

       else{
        cout<<"❌WRONG !! The correct answer is Bjarne Stroustrup \n"; 
       
         Beep(400,500); // ERROR BEEP
         Beep(400,500);
    }

         //QUESTION NO : 2
   
cout<< "Q2: Who developed JAVA programming language 😕?\n";

cout<<"a)Bjarne Stroustrup\n";
cout<<"b)James Gosling\n";
cout<<"c)Dennis Ritche\n";
cout<<"d)Guido Van Roosum\n";

cout<<"Your answer";
cin>>answer;


      if(answer == "b" || answer == "B") {
      cout<<"✅CORRRECT !! JAVA was developed by James Gosling\n";
      score++;
       }

       else{
        cout<<"❌WRONG !! The correct answer is James Gosling \n"; 
       
         Beep(400,500); // ERROR BEEP
         Beep(400,500);
        }


        
         //QUESTION NO : 3
   
cout<< "Q3: Who developed Python programming language😕 ?\n";

cout<<"a)Bjarne Stroustrup\n";
cout<<"b)James Gosling\n";
cout<<"c)Dennis Ritche\n";
cout<<"d)Guido Van Roosum\n";

cout<<"Your answer";
cin>>answer;


      if(answer == "d" || answer == "D") {
      cout<<"✅CORRRECT !! Python was developed by Guido Van Roosum\n";
      score++;
       }

       else{
        cout<<"❌WRONG !! The correct answer is Guido Van Roosum\n"; 
       
         Beep(400,500); // ERROR BEEP
         Beep(400,500);
        }  

        //FINAL RESULT🎯

 cout<<"Your final score = "<<score<< "/3\n";

 return 0;

    }
    

       

       


    

       

       


    
    

       

       

