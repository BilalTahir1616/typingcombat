#include<iostream>
#include<string>
#include <cstdlib>
#include<ctime>
#include<Windows.h>
#include<conio.h>
#include<fstream>
using namespace std;
string LoadWords();
void MoveEnemy(string Wordss,string random,string random3,int score,string word,string word1);
string LoadWords_forAnotherSpaceship();
string LoadWords_forAnother3rdSpaceship();
  

int main() {
    srand(time(0));

    LoadWords(); // this loads words from words.txt file 
    string Wordss=LoadWords();//returning VAlue for 1st spaceship
    LoadWords();
    string word=LoadWords();
    LoadWords();
    string word1=LoadWords();

    string random=LoadWords_forAnotherSpaceship();//returning word for  2ndSpaceship
    string random3=LoadWords_forAnother3rdSpaceship();//returning word for 3rdSpaceship
    int score=0;  //for show score 

    MoveEnemy(Wordss,random,random3,score,word,word1);//All work in this function moving and destroying as well    
    return 0;
}
// =====================Words for 1st spaceShip=================================
string LoadWords() {
    // srand(time(0));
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
    if(!file)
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
void MoveEnemy(string Wordss,string random,string random3,int score,string word,string word1)
{       string keyInput="";
        string keyInput1="";
        string keyInput2="";
        int count=0;
        int i=0;
        int z=0;
        int y=0;
        int moveFrom7=7;
        int moveFrom22=22;
        int finishWhen_Destroy=0;
        bool loadingGame=true; //To stop the Loop when Any of the spaCESHIP Crashes to Ground
        bool destroyingEffect=true;
        bool destroying=true;
        bool destroying1=true;
        COORD pos;

        
        while (loadingGame)
        {
            if (_kbhit())
            {
                char ch=_getch();
                if (ch==Wordss[keyInput.length()])
                {
                    keyInput+=ch;

                }
                  
                else if(ch==word[keyInput1.length()])
                {
                    keyInput1+=ch;

                }

                else if(ch==word1[keyInput2.length()])
                {
                    keyInput2+=ch;

                }

              
            }
         
        //=============== Position for 1st Spaceship==========================
         
                
            system("cls");
            if(i<15)
            { if(!(keyInput==Wordss))
                {
                    pos.X = 0;
                    pos.Y = i;
        
                    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), pos);
        
                    cout << "\\-||-/\n |" << Wordss << "|\n  \\/\n";
                
                    if(pos.Y==14) 
                    {
                         loadingGame=false; //To stop the game when 1st space ship crashes
                     }
                     
                }
             else if((destroyingEffect))
             {
                     system("cls");
                         pos.X = 0;
                         pos.Y = i;
                    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), pos);
                    cout << ". * ." << endl;
                    cout << "* . *" << endl;
                    cout << "' * '" << endl;
                     Sleep(200);
                 destroyingEffect=false;
                 finishWhen_Destroy++;
                 score++;
                 
             }
         }
        // ======================Position for Second Spaceship=============================
           if(i==7+z && moveFrom7<22) //with doing this 2nd spaceship come downward when 1st in middle
            {
                 if(!(keyInput1==word))
                {
                    pos.X = 22;
                    pos.Y = z+1;   //change i to z
                    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), pos);
                    cout << "\\-||-/\n |";
                    
            //======================Position for Word=================================
                    pos.X = 22;
                    pos.Y = z+2;   //change i to z
                    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), pos);
                        cout<<word;//replace to random to specific
                        z++;
                        moveFrom7++;
                         if(pos.Y==16) 
                    {
                         loadingGame=false; //To stop the game when 2nd space ship crashes
                     }
                     
                   
                }
                 else if((destroying))
             {
                     system("cls");
                    pos.X = 22;
                    pos.Y = z+1;
                    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), pos);
                    cout << ". * ." << endl;
                    pos.X = 22;
                     pos.Y = z+2;
                    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), pos);
                     cout << "* . *" << endl;
                     pos.X = 22;
                     pos.Y = z+3;
                    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), pos);
                    cout << "' * '" << endl;
                     Sleep(200);
                     destroying=false;
                     finishWhen_Destroy++;
                     score++;
                 
             }
            }
        //======================Position for 3rd spaceship============================
            if(i==22+y && moveFrom22<37)
            {     if(!(keyInput2==word1))
                {
                     pos.X = 40;
                     pos.Y = y+3;
                     SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), pos);
                        cout << "\\-||-/\n |";
                // =======================Poaition for Word for 3rd spaceship===================
                      pos.X = 40;
                      pos.Y = y+4;
                      SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), pos);
                      cout<<word1;
                      y++;
                      moveFrom22++;
                       
                            if(pos.Y==16) 
                    {
                         loadingGame=false; //To stop the game when 3nrd space ship crashes
                     }
                      
                       
                }
               else if((destroying1))
             {
                     system("cls");
                         pos.X = 40;
                         pos.Y = y+4;
                    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), pos);
                    cout << ". * ." << endl;
                         pos.X = 40;
                         pos.Y = y+5;
                     SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), pos);
                    cout << "* . *" << endl;
                         pos.X = 40;
                         pos.Y = y+6;
                     SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), pos);
                    cout << "' * '" << endl;
                    Sleep(200);
                    destroying1=false;
                    finishWhen_Destroy++;
                    score++;
                 
             }

            }
        //============================================================================== 
            count++;
            Sleep(300);
             i++;
            if(finishWhen_Destroy==3)
             {
                loadingGame=false;
                cout<<"                            ===============Winner================="<<endl;
                cout<<"                                     Your Score is "<<score;
             }
            }
}



//1).now have to stop loop if 1st spaceship or other touches ground before even destoyed 
//1st point is done 
// done.After that function of_kbhit to  destroy all enemy to type.
// done.as well need to work on disappearing of enemy when destroyed
//not Done Yet. Also set variable of score to increase.
//AYAnnnnnn.=======        
          





   


