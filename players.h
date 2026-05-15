#ifndef PLAYER_H
#define PLAYER_H
#include <string>
using namespace std;

class PlayerClass {
private:
   string name;
   int number;
   int points;

public:
   PlayerClass(string name, int number, int points);

   string getName() const;
   int getNumber() const;
   int getPoints() const;
};

#endif  // PLAYER_H