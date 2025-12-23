//=============================================================================
// Name: Natalia Vazquez
// E-mail: vazquen@usc.edu
// Description: provide a 1-2 sentence description of your program
// My program is a mini alien escape room adventure. The user is
// makes choices from text options in order to escape.
// Each decision leads to a different outcome in the story.


// ------------------------ Test case Inputs ----------------------------------
//  Show what literal input we should be typed to test your program. Then,
//  show us what will be output for that particular input (what should we expect
//  see when we type that input?).
//  If your program has some notion of randomness show a sample runs so we can
//  try to verify it if we ran it a few times.
//  Test 1 input:
//   <what literal input should we type in to test your program>
//   Examples: `3 5 9 -1` or
//             `Blue
//              Red
//              Yellow
//              Quit`
//  Test 1 output:
//   <what output should we expect for that input>
//    ---------------------------------------------
//  Test 1 input: 1


// output: You're in space and you can see Earth from above.
//Do you...
//1. Break the Window
//2. Scream
//3. Touch the window


//  input: 3


//  output: The window is fake!
//          By touching the window, you are teleported to a two-way hallway.
//          Which hallway do you choose?
//          1. Hallway 1
//          2. Hallway 2


// input: 2


//output: You get to the end of the hallway and you see a door.
//Nooo! You need a passcode!
// (Hint: It's a zip code from a university in Los Angeles.)


// input: 90089


// Correct!
//You found a spaceship and escaped the aliens. Congrats!
//-------------------------------------------------------


//  Test 2 input: 2
//   <what input should we type in to test your program>


//  Test 2 output: You set off an alarm!
//                 Sorry, you got captured.
//   <what output should we expect for that input>
//
// Test 3 input: 1
//output: You're in space and you can see Earth from above.
//Do you...
// 1. Break the Window
// 2. Scream
// 3. Touch the window
// input: 2
// output: You have made too much noise that you got captured!
//    ---------------------------------------------------------
//
// Test 4 input: 1
// output: You're in space and you can see Earth from above.
//Do you...
// 1. Break the Window
// 2. Scream
// 3. Touch the window
//
// input: 3
// output: The window is fake!
//By touching the window, you are teleported to a two-way hallway.
//Which hallway do you choose?
// 1. Hallway 1
// 2. Hallway 2
// input: 1
// output: You have encountered aliens!



//=============================================================================


// ------------ Add #includes and other statements here ----------
#include<iostream>
using namespace std;
// ------------ Add your main() function below ----------
int main() {
 int numChosen;
 //intro
 cout << "OH NO! You woke up inside an alien spaceship." << endl;
 cout << "You're lying in a bed, with no doors, a TV on the left side, and a large window in front of you." << endl;
 cout << "Do you..\n 1. Look at the window\n 2. Turn on the TV\n 3. Try to break the bed\n 4. Go back to sleep " << endl;
 cin >> numChosen;
//level 1
// if they choose the window new options will appear.
if( numChosen == 1 ) {
 cout << "You're in space and you can see Earth from above." << endl;
 cout << "Do you... \n 1. Break the Window\n 2. Scream\n 3. Touch the window" << endl;
 cin >> numChosen;
 // level 2
   if(numChosen == 3){
     cout << "The window is fake!" << endl;
     cout << "By touching the window, you are teleported to a two-way hallway." << endl;
     cout << "Which hallway do you choose?\n 1. Hallway 1 \n 2. Hallway 2" << endl;
     cin >> numChosen;
     //level 3
       if( numChosen == 1 ) {
         cout << "You have encountered aliens!" << endl;
       } else if( numChosen == 2 ){
           cout << "You get to the end of the hallway and you see a door." << endl;
           cout << "Nooo! You need a passcode!\n (Hint: It's a zip code from a university in Los Angeles.)" << endl;
          
           int x;
           while (true) {
             cin >> x;
             if (x == 90089){
                 cout << "Correct!\nYou found a spaceship and escaped the aliens. Congrats!" << endl;
                 break;
             } else {
                 cout << "Try again" << endl;
             }
           }
         }
     } else if( numChosen == 1 || numChosen == 2 ){
         cout << "You have made to much noise that you got captured!" << endl;
     }


 } else if( numChosen == 2 ) {
   cout << "You set off an alarm!\nSorry, you got captured." << endl;


} else if( numChosen == 3) {
   cout << "Sorry, you made too much noise and got captured!" << endl;
} else if ( numChosen == 4) {
   cout << "You are taken by the aliens forever! If that was your dream, I recommend you wake up!\nOtherwise, good luck!" << endl;
} else {
   cout << "Invalid Input.\nGame Over." << endl;
}
return 0;
}
