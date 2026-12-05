#include <iostream>

using namespace std;

int main(){
  int t;
  cin>>t;

  while(t--){
    int x;
    cin>>x;
    int best = x;

    for(int i=0; i<300; i++){
      int health = x;
      int power = 1 + i;
      int moves = i;
      while(health>0){
        health -= power;
        moves++;
        if(power>1) power--;
      }
      best = min(best, moves);
    }
    cout<<best<<endl;
  }

}
