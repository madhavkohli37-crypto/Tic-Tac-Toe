#include<bits/stdc++.h>
#include"intro.h"
#include"gamelogic.h"
using namespace std;
int main() {
Welcome w;
w.showTitle();
w.chooseMode();
cout<<"\n\nLoading...\n\n\n";
delay(1500);
Board gameboard;
gameboard.displayBoard();
cout<<"\n\nLoading...\n\n\n";
delay(1500);
w.readyToStart();
cout<<"Checking\n";
  return 0;
}
