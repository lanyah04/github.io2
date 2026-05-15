#include <iostream>
#include <fstream>
#include <vector>
#include <sstream>
#include <algorithm>
#include "teams.h"
using namespace std;

vector<string> splitString(const string& str, char delimiter) {
   vector<string> tokens;
   stringstream ss(str);
   string token;
   while (getline(ss, token, delimiter)) {
       tokens.push_back(token);
   }
   return tokens;
}



int main() {
   ifstream inputFile("teams.txt");
   if (!inputFile) {
       cerr << "Failed to open teams.txt" << endl;
       return 1;
   }

   vector<TeamClass> teams;
   string line;
   while (getline(inputFile, line)) {
       string teamName = line;
       TeamClass team(teamName);

       for (int i = 0; i < 11; ++i) {
           getline(inputFile, line);
           vector<string> tokens = splitString(line, ' ');
           if (tokens.size() == 4) {
               string firstName = tokens[1];
               string lastName = tokens[2];
               int playerNumber = stoi(tokens[0]);
               int playerPoints = stoi(tokens[3]);

               PlayerClass player(firstName + " " + lastName, playerNumber, playerPoints);
               team.addPlayer(player);
           }
       }

       teams.push_back(team);
   }

   inputFile.close();

   sort(teams.begin(), teams.end(),
       [](const TeamClass& t1, const TeamClass& t2) {
           return t1.getTotalPoints() > t2.getTotalPoints();
       });

   ofstream outputFile("output.txt");
   if (!outputFile) {
       cerr << "Failed to open output.txt" << endl;
       return 1;
   }

   for(int i = 1; i < teams.size() && i < 5; ++i) {
    const TeamClass& team = teams[i];

       outputFile << "TEAM #" << i << endl;
       outputFile << "Team's name: " << team.getName() << endl;
       outputFile << "Team's point: " << team.getTotalPoints() << endl;
       outputFile << "Players of TEAM #" << i << ":" << endl;

       const vector<PlayerClass>& players = team.getPlayers();
       int playerCount = 1;
       for (const auto& player : players) {
           outputFile << playerCount << ". " << player.getName() << endl;
           outputFile << "Player Number: " << player.getNumber() << endl;
           outputFile << "Player Points: " << player.getPoints() << endl;
           ++playerCount;
       }

       const PlayerClass& playerWithMostPoints = team.getPlayerWithMostPoints();
       outputFile << "The player with the most points on Team #" << team.getName()
                  << " is " << playerWithMostPoints.getName() << endl;
       outputFile << endl;
   }

   outputFile << "The top two teams with the most points are:" << endl;
   for (int i = 0; i < 2; ++i) {
       const TeamClass& team = teams[i];
       outputFile << "Team #" << team.getName() << " with points "
                  << team.getTotalPoints() << endl;
   }

   outputFile.close();

   cout << "Program executed successfully!" << endl;

   return 0;
}