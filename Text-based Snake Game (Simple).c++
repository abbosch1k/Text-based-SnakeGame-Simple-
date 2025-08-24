#include <iostream>
#include <conio.h>
using namespace std;

int main(){
    int x=10,y=10;
    char c;
    cout<<"Use WASD to move, q to quit\n";
    while(true){
        c=_getch();
        if(c=='q') break;
        if(c=='w') y--;
        if(c=='s') y++;
        if(c=='a') x--;
        if(c=='d') x++;
        cout<<"Snake head at ("<<x<<","<<y<<")\n";
    }
    return 0;
}
