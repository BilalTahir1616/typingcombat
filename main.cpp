#include<iostream>
#include<string>
#include <cstdlib>
#include<ctime>
#include<Windows.h>
#include<conio.h>
#include<fstream>
using namespace std;
string LoadWords();
void MoveEnemy(string random,string random1,string random3,string random4,string random5,string random6,int score);
string LoadWords_forAnotherSpaceship();
string LoadWords_forAnother3rdSpaceship();
  

int main() {
    srand(time(0));
     LoadWords(); // this loads words from words.txt file 
    string random=LoadWords();//returning VAlue for 1st spaceship
    LoadWords();
    string random1=LoadWords();
    LoadWords();
    string random3=LoadWords();
    LoadWords();
    string random4=LoadWords();
    LoadWords();
    string random5=LoadWords();
    LoadWords();
    string random6=LoadWords();
    int score=0;  //for show score 
    MoveEnemy(random,random1,random3,random4,random5,random6,score);//All work in this function moving and destroying as well    
    return 0;
}
// =====================Words for 1st spaceShip=================================
string LoadWords() {
    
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
// ===========================================================================
void MoveEnemy(string random,string random1,string random3,string random4,string random5,string random6,int score)
{       string keyInput="";
        string keyInput1="";
        string keyInput2="";
        string keyInput3="";
        string keyInput4="";
        string keyInput5="";
        int count=0;
        int i=0;
        int z=0;
        int y=0;
        int x=0;
        int w=0;
        int v=0;
        int moveFrom7=7;
        int moveFrom22=22;
        int moveFrom33=33;
        int finishWhen_Destroy=0;
        bool loadingGame=true; //To stop the Loop when Any of the spaCESHIP Crashes to Ground
        bool destroyingEffect=true;
        bool destroying=true;
        bool destroying1=true;
        bool destroying2=true;
        bool destroying3=true;
        bool destroying4=true;
        COORD pos;

        
        while (loadingGame)
        {
            if (_kbhit())
            {
                char ch=_getch();
                if (ch==random[keyInput.length()])
                {
                    keyInput+=ch;

                }
                 else if(ch==random1[keyInput1.length()])
                {
                    keyInput1+=ch;

                }
               else if(ch==random3[keyInput2.length()])
                {
                    keyInput2+=ch;

                }
                 else if(ch==random4[keyInput3.length()])
                {
                    keyInput3+=ch;

                }
                else if(ch==random5[keyInput4.length()])
                {
                    keyInput4+=ch;

                }
                else if(ch==random6[keyInput5.length()])
                {
                    keyInput5+=ch;

                }
            
              
            }
         
        //=============== Position for 1st Spaceship==========================
         
                
            system("cls");
            if(i<15)
            { if(!(keyInput==random))
                {
                    pos.X = 0;
                    pos.Y = i;
        
                    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), pos);
        
                    cout << "\\-||-/\n |" << random<< "|\n  \\/\n";
                
                    if(pos.Y==14) 
                    {
                         loadingGame=false;
                         system("cls");
                         cout<<"  ========================================GAME OVER============================================ "<<endl;
                         cout<<"                                    BETTER LUCK NEXT TIME"<<endl;
                         cout<<"                                  You Destroyed  0 Spaceship"<<endl; //To stop the game when 1st space ship crashes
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
                 if(!(keyInput1==random1))
                {
                    pos.X = 22;
                    pos.Y = z+1;   //change i to z
                    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), pos);
                    cout << "\\-||-/\n |";
                    
            //======================Position for Word=================================
                    pos.X = 22;
                    pos.Y = z+2;   //change i to z
                    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), pos);
                        cout<<random1;//replace to random to specific
                        z++;
                        moveFrom7++;
                         if(pos.Y==16) 
                    {
                         loadingGame=false;
                         system("cls");
                         cout<<"  ========================================GAME OVER============================================ "<<endl;
                         cout<<"                                    BETTER LUCK NEXT TIME"<<endl; 
                         cout<<"                                  You Destroyed only 1 Spaceship"<<endl;//To stop the game when 2nd space ship crashes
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
            {     if(!(keyInput2==random3))
                {
                     pos.X = 40;
                     pos.Y = y+3;
                     SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), pos);
                        cout << "\\-||-/\n |";
                // =======================Position for Word for 3rd spaceship===================
                      pos.X = 40;
                      pos.Y = y+4;
                      SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), pos);
                      cout<<random3;
                      y++;
                      moveFrom22++;
                       
                            if(pos.Y==16) 
                    {
                         loadingGame=false;
                         system("cls");
                         cout<<"  ========================================GAME OVER============================================ "<<endl;
                         cout<<"                                    BETTER LUCK NEXT TIME"<<endl; 
                         cout<<"                                  You Destroyed only 2 Spaceships"<<endl;//To stop the game when 3nrd space ship crashes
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
             // ======================Position for fourth Spaceship=============================
        
             if(i == 33 + x && moveFrom33 < 52) 
            {
             if(!(keyInput3 == random4))
             {
             pos.X = 58; 
             pos.Y = x + 3;
             SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), pos);
             cout << "\\-||-/\n |";

             // =======================Position for Word for 4th spaceship===================
             pos.X = 58;
             pos.Y = x + 4;
            SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), pos);
             cout << random4;
             x++;
             moveFrom33++;
            if(pos.Y == 16) 
             {
            loadingGame = false;
            system("cls");
                         cout<<"  ========================================GAME OVER============================================ "<<endl;
                         cout<<"                                    BETTER LUCK NEXT TIME"<<endl;
                         cout<<"                                  You Destroyed  3 Spaceships"<<endl; 
             }
             }
            else if(destroying2)
             {
             system("cls");
             pos.X = 58;
             pos.Y = x + 4;
             SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), pos);
             cout << ". * ." << endl;
             pos.X = 58;
             pos.Y = x + 5;
             SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), pos);
             cout << "* . *" << endl;
             pos.X = 58;
             pos.Y = x + 6;
             SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), pos);
             cout << "' * '" << endl;
             Sleep(200);
             destroying2 = false;
             finishWhen_Destroy++;
            score++;
    }
}
         //======================Position for fifth spaceship============================
            if(!destroying2 && destroying3) // when 4 ship destroyed and 5 ship moving 
            {
                if(!(keyInput4 == random5))
                {
                    pos.X = 36;
                    pos.Y = w + 1;
                    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), pos);
                    cout << "\\-||-/\n |";

                // =======================Position for Word for 5th spaceship===================
                    pos.X = 36;
                    pos.Y = w + 2;
                    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), pos);
                    cout << random5;

                    w++;

                    if(pos.Y == 16)
                    {
                        loadingGame = false;
                        system("cls");
                         cout<<"  ========================================GAME OVER============================================ "<<endl;
                         cout<<"                                    BETTER LUCK NEXT TIME"<<endl;
                         cout<<"                                  You Destroyed  4 Spaceships"<<endl; // To stop the game when 5th spaceship crashes
                    }
                }
                else if((destroying3))
                {
                    system("cls");
                    pos.X = 36;
                    pos.Y = w + 1;
                    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), pos);
                    cout << ". * ." << endl;
                    pos.X = 36;
                    pos.Y = w + 2;
                    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), pos);
                    cout << "* . *" << endl;
                    pos.X = 36;
                    pos.Y = w + 3;
                    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), pos);
                    cout << "' * '" << endl;
                    Sleep(200);
                    destroying3 = false;
                    finishWhen_Destroy++;
                    score++;
                }
            }
            // ====================== Position for sixth spaceship ============================
        if (!destroying3 && destroying4) {
            if (!(keyInput5 == random6)) {
                pos.X = 22;
                pos.Y = v + 1;
                SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), pos);
                cout << "\\-||-/\n |";
                pos.X = 22;
                pos.Y = v + 2;
                SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), pos);
                cout << random6;
                v++;
                if (pos.Y==16) {
                    loadingGame=false;
                    system("cls");
                         cout<<"  ========================================GAME OVER============================================ "<<endl;
                         cout<<"                                    BETTER LUCK NEXT TIME"<<endl;
                         cout<<"                                  You Destroyed  5 Spaceships"<<endl;
                }
            }
            else if((destroying4)) {
                system("cls");
                pos.X = 22;
                pos.Y = v + 1;
                SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), pos);
                cout << ". * ." << endl;
                pos.X = 22;
                pos.Y = v + 2;
                SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), pos);
                cout << "* . *" << endl;
                pos.X = 22;
                pos.Y = v + 3;
                SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), pos);
                cout << "' * '" << endl;
                Sleep(200);
                destroying4 = false;
                finishWhen_Destroy++;
                score++;
            }
        }

            //============================================================================== 
            count++;
            Sleep(300);
             i++;
            if(finishWhen_Destroy==6)
             {
                loadingGame=false;
                system("cls");
                cout<<"===================================================Winner=============================================="<<endl;
                cout<<"                                              Your Score is "<<score;
             }
        
}

}



   


