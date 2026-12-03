#include<iostream>
#include<string>
#include <cstdlib>
#include<ctime>
#include<Windows.h>
#include<conio.h>
#include<fstream>
using namespace std;
string LoadWords();
void MoveEnemy(string Wordss);



void EnemyDestroyed(string Wordss);
int main() {
    LoadWords(); // this loads words from words.txt file 
    string Wordss=LoadWords();
    MoveEnemy(Wordss);
  
    return 0;
}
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


void MoveEnemy(string Wordss)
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
            system("cls");

            pos.X = 0;
            pos.Y = i;

            SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), pos);

            cout << "\\-||-/\n |" << Wordss << "|\n  \\/\n";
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
        
    
    





   


