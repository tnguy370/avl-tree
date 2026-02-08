#include "avl.h"
#include <iomanip>
#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main() {
  AVL gatorAVL;
  int input;
  cin >> input;
  string line;
  vector<string> commands;

  // read each line and store them into a vector
  for (int i = 0; i < input + 1; i++) {
    getline(cin, line);
    commands.push_back(line);
  }

  // execute commands on each line
  for (int i = 0; i < commands.size(); i++) {
    string command = commands[i];
    gatorAVL.callingFunction(command, gatorAVL);
  }
  return 0;
}
