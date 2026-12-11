#include <iostream>
#include <vector>
#include <random>
#include <cstdlib>
#include <ctime>
#include <fstream>
using namespace std;


class Pallet {
  public:
  vector <int> combo;
  struct{
    vector <int> combo;
  } colors;


  int newColor(vector <int> combo){
  vector <int> randomValues;
  int value;
  ifstream infile("colors.txt");
  while(infile >> value){
    randomValues.push_back(value);
  }
  random_device rd;
  mt19937 gen(rd());
  uniform_int_distribution<size_t> distr(0, randomValues.size());
  size_t random_index = distr(gen);
  int random_value = randomValues[random_index];
  return random_value;
}
};
