#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;
class character {
private:
    int health = 100;

public:
    virtual void takeDamage(int dmg) {
       health -= dmg;
       if(health<0){
        health=0;
      }
        cout<<"took " <<dmg<< " damage"<<endl;
        cout <<"Remaining health: "<< health << endl;
    }
    bool isAlive() {
        return health > 0;
    }
};
int main() {
    srand(time(0));

    character player;
    character enemy;
    while(player.isAlive() && enemy.isAlive()){
     cout<<"\nplayer hits enemy";
     enemy.takeDamage(rand() % (90-10+1)+10);
     if(!enemy.isAlive()){
      cout<<"Enemy L, Player W"<<endl;
      break;
    }
     cout << "\nEnemy hits player:\n";
     player.takeDamage(rand() % (90-10+1)+10);
     if(!player.isAlive()){
        cout<<"Player L, Enemy W"<<endl;
        break;
      }
    }
    return 0;
}