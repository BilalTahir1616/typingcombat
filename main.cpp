#include<iostream>
#include<string>
#include <cstdlib>
#include<ctime>
#include<Windows.h>
#include<conio.h>
#include<fstream>1
using namespace std;
string LoadWords();
void MoveEnemy(string Wordss,string random,string random3);
string LoadWords_forAnotherSpaceship();
string LoadWords_forAnother3rdSpaceship();


int main() {
    LoadWords(); // this loads words from words.txt file 
    string Wordss=LoadWords();//returning VAlue for 1st spaceship
    string random=LoadWords_forAnotherSpaceship();//returning word for  2ndSpaceship
    string random3=LoadWords_forAnother3rdSpaceship();//returning word for 3rdSpaceship
    MoveEnemy(Wordss,random,random3);//All work in this function moving and destroying as well
  
    return 0;
}
// =====================Words for 1st spaceShip=================================
string LoadWords() {
    srand(time(0));
    ifstream file("words.txt");
    if (!file)
    {
        cout<<"Error opening the file";
    }
    string words[150];
    int counts=0;
    while (file>>words[counts])
    {
        counts++;
    }
    int num=rand()%counts;
    return words[num];
}
// ====================Words for Another Spaceship=====================
string LoadWords_forAnotherSpaceship(){
     srand(time(0));
     ifstream file("Word1.txt");
     if (!file)
     {
        cout<<"Error opening the file";
     }
     string words[150];
     int counts=0;
     while(file>>words[counts])
     {
        counts++;
    
     }
     int num=rand()%counts;
     return words[num];
}
   
// ======================Words for 3rd spaceship=============================================
string LoadWords_forAnother3rdSpaceship(){
     srand(time(0));
     ifstream file("Word2.txt");
     if (!file)
     {
        cout<<"Error opening the file";
     }
     string words[150];
     int counts=0;
     while(file>>words[counts])
     {
        counts++;
    
     }
     int num=rand()%counts;
     return words[num];
    }

// ===========================================================================
void MoveEnemy(string Wordss,string random,string random3)
{       string keyInput="";
<<<<<<< HEAD
    
=======
        string keyInput1="";//from ayan
        string keyInput2="";//from ayan
>>>>>>> 7bb604536e69aa21f40ee7838b4a1e9f6bcdd3e9
        int count=0;
        int i=0;
        int z=0;
        int y=0;
        int moveFrom7=7;
        int moveFrom22=22;
        bool loadingGame=true; //To stop the Loop when Any of the spaCESHIP Crashes to Ground
        
        COORD pos;

        // for (int i = 0; i < 15; i++)
        while (loadingGame)
        {
            if (_kbhit())
            {
                char ch=_getch();
                if (ch==Wordss[keyInput.length()])
                {
                    keyInput+=ch;

                }
<<<<<<< HEAD
                
            }
            // this work for 1st only need to change later
            // if (keyInput==Wordss)
            // {                       We will remove Later after test it 
            //     break;
                
            // }
=======
                  //Now work   add ayan
                else if(ch==random[keyInput1.length()])
                {
                    keyInput1+=ch;//for ayan

                }

                else if(ch==random3[keyInput2.length()])
                {
                    keyInput2+=ch;//for ayan

                }

                // work  add ayan to this
            }
           //  if (keyInput==Wordss)
           //  {                         Done by ayan
           //      break;                This done to stop to stop entire loop if 1 spaceship word match
                
           //  }
>>>>>>> 7bb604536e69aa21f40ee7838b4a1e9f6bcdd3e9
        //=============== Position for 1st Spaceship==========================
         
                
            system("cls");
            if(i<15)
<<<<<<< HEAD
            {
           
              
                pos.X = 0;  
                pos.Y = i;

                SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), pos);

                cout << "\\-||-/\n |" << Wordss << "|\n  \\/\n";
                
                // if(pos.Y==14) 
                // {
                //     loadingGame=false; //To stop the game when 1st space ship crashes
                // }//working in progress
            
        
            }
        // ======================Position for Second Spaceship=============================
           if(i==7+z && moveFrom7<22) //with doing this 2nd spaceship come downward when 1st in middle
            {
                
                pos.X = 22;
                pos.Y = z+1;   //change i to z
                SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), pos);
                cout << "\\-||-/\n |";
                
        //======================Position for Word=================================
                pos.X = 22;
                pos.Y = z+2;   //change i to z
                SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), pos);
                    cout<<random;
                    z++;
                    moveFrom7++;
               
                
            }
        //======================Position for 3rd spaceship============================
            if(i==22+y && moveFrom22<37)
            {
                
             pos.X = 40;
             pos.Y = y+3;
             SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), pos);
                cout << "\\-||-/\n |";
        // =======================Poaition for Word for 3rd spaceship===================
              pos.X = 40;
              pos.Y = y+4;
              SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), pos);
              cout<<random3;
              y++;
              moveFrom22++;
                
=======
            { if(!(keyInput==Wordss))
                {
                    pos.X = 0;
                    pos.Y = i;
        
                    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), pos);
        
                    cout << "\\-||-/\n |" << Wordss << "|\n  \\/\n";
                    // if(pos.Y==14) Working on this temporary blocked this code
                    // {
                    //     loadingGame=false; //To stop the game when 1st space ship crashes
                    // }//workik in progress
                }
         }
        // ======================Position for Second Spaceship=============================
           if(i==7+z && moveFrom7<22) //with doing this 2nd spaceship come downward when 1st in middle
            {
                 if(!(keyInput1==random))
                {
                    pos.X = 22;
                    pos.Y = z+1;   //change i to z
                    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), pos);
                    cout << "\\-||-/\n |";
                    
            //======================Position for Word=================================
                    pos.X = 22;
                    pos.Y = z+2;   //change i to z
                    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), pos);
                        cout<<random;
                        z++;
                        moveFrom7++;
                }
            }
        //======================Position for 3rd spaceship============================
            if(i==22+y && moveFrom22<37)
            {     if(!(keyInput2==random3))
                {
                     pos.X = 40;
                     pos.Y = y+3;
                     SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), pos);
                        cout << "\\-||-/\n |";
                // =======================Poaition for Word for 3rd spaceship===================
                      pos.X = 40;
                      pos.Y = y+4;
                      SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), pos);
                      cout<<random3;
                      y++;
                      moveFrom22++;
                }
>>>>>>> 7bb604536e69aa21f40ee7838b4a1e9f6bcdd3e9

            }
        //============================================================================== 
            count++;
            Sleep(300);
            i++;
            }
<<<<<<< HEAD
            
            if(count==15)
            {
            cout<<"Game Over";
            }
            else
            {
                cout<<"Enemy Destroyed";
            }
=======
            // if(count==15)
            // {
            // cout<<"Game Over";
            // }
            // else
            // {
            //     cout<<"Enemy Destroyed";
            // }
>>>>>>> 7bb604536e69aa21f40ee7838b4a1e9f6bcdd3e9
        
}
//1).now have to stop loop if 1st spaceship or other touches ground before even destoyed 
//1st point is done 
// done.After that function of_kbhit to  destroy all enemy to type.
// done.as well need to work on disappearing of enemy when destroyed
//not Done Yet. Also set variable of score to increase.
//AYAnnnnnn.        
          





   


