#include <iostream>
#include <random>
#include <cstdlib>
#include <ctime>
using namespace std;
class Game{
    private:
    int numplayer;
    int myHits;
    int enemyHits;
    public:
    Game(int player) : numplayer(player), myHits(0), enemyHits(0){
        srand(time(0));
    }
    void gameplay(){
        for (int i =0;i<numplayer;i++){
            int mynum = rand() % 10 + 1;
            int enemynum = rand() % 10 + 1;

            if (mynum==enemynum){
                cout << "Enemy got hit by your team!" << endl;
                myHits++;
            }
            else{
                cout << "You got hit by the enemy team!" << endl;
                enemyHits++;
            }

        }
    }

    void show(){
        cout << "Final Result: "<<endl;
        cout << "YOur team hits: " << myHits << endl;
        cout << "Enemy Team Hits: " << enemyHits << endl;
        if (myHits>enemyHits){
            cout << "Your team won!" << endl;

        }
        else  if(enemyHits>myHits){
            cout << "Your team lost." << endl;
        }
         else {
            cout << "It's a draw." << endl;
        }
    }
};
int main() {
    int numberOfPlayers = rand() % 10 + 1; 
    Game game(numberOfPlayers);

    game.gameplay();
    game.show();

    return 0;
}
