#include<iostream>
using namespace std;
class guesser{
    int guessNum;
    public:
    int takeguesserInp(){
        cout<<"Give the number for the guesser:"<<endl;
        int x;
        cin>>x;
        guessNum =x;
        return guessNum;
    }
};
class player{
    int playernum;
    public:
    int takeplayerinput(){
        int p;
        cout<<"Give the number for player:"<<endl;
        cin>>p;
        playernum=p;
        return playernum;
    }
};
class umpire{
     public:
    int g,p1num,p2num,p3num;
   
    void getNumberFromGuesser(){
        guesser g1;
        g=g1.takeguesserInp();
    }
    void getNumberFromPlayer(){
        player P1;
        player P2;
        player P3;
        p1num=P1.takeplayerinput();
        p2num=P2.takeplayerinput();
        p3num=P3.takeplayerinput();
    }
    void printResult(){
             if(g == p1num){
            cout << "Player 1 won\n";
        }

        if(g == p2num){
            cout << "Player 2 won\n";
        }

        if(g == p3num){
            cout << "Player 3 won\n";
        }

        if(g != p1num && g != p2num && g != p3num){
            cout << "All players lost\n";
        }            
    }
};

int main(){
      cout << "-----Lets Start The Game-----\n";

    umpire u;

    u.getNumberFromGuesser();

    u.getNumberFromPlayer();

    u.printResult();
}