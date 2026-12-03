#include<iostream>
#include<string>
#include <cstdlib>
#include<ctime>
#include<Windows.h>
#include<conio.h>
#include<fstream>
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

string LoadWords_forAnotherSpaceship() {
    srand(time(0));
    ifstream file("Word1.txt");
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
// ======================Words for 3rd spaceship=============================================

string LoadWords_forAnother3rdSpaceship() {
    srand(time(0));
    ifstream file("word2.txt");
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

// ===========================================================================
void MoveEnemy(string Wordss,string random,string random3)
{       string keyInput="";
        int count=0;
        COORD pos;

        for (int i = 0; i < 15; i++)
        {
            if (_kbhit())
            {
                char ch=_getch();
                if (ch==Wordss[keyInput.length()])
                {
                    keyInput+=ch;

                }
            }
            if (keyInput==Wordss)
            {
                break;
                
            }
        //=============== Position for 1st Spaceship==========================
         
                
            system("cls");

            pos.X = 0;
            pos.Y = i;

            SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), pos);

            cout << "\\-||-/\n |" << Wordss << "|\n  \\/\n";
        // ======================Position for Second Spaceship=============================
             pos.X = 22;
             pos.Y = i+1;
             SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), pos);
             cout << "\\-||-/\n |";

        //======================Position for Word=================================
             pos.X = 22;
             pos.Y = i+2;
             SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), pos);
                cout<<random;

        //======================Position for 3rd spaceship============================
             pos.X = 35;
             pos.Y = i+3;
             SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), pos);
                cout << "\\-||-/\n |";
        // =======================Poaition for Word for 3rd spaceship===================
            pos.X = 35;
            pos.Y = i+4;
             SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), pos);
             cout<<random3;
        
        //============================================================================== 
        count++;
            Sleep(300);
           
            }
            if(count==15)
            {
            cout<<"Game Over";
            }
            else
            {
                cout<<"Enemy Destroyed";
            }
        
}
// Now remaining work is that to set that spaceship move 1st wehn in middle than
// next ship and so on.
// After that function of_kbhit to  destroy all enemy to type.
// as well need to work on disappearing of enemy when destroyed
// Also set variable of score to increase.
        
          





   


