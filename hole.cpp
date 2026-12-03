#include "hole.h"
#include <iostream>
using namespace std;

Hole::Hole(int ball_start, int Cup_Position){
  ballPos = ball_start;
  cupPos = Cup_Position;
  shots = 0;
}

Hole::~Hole(){

}

bool Hole::isInCup(){
  if (ballPos == cupPos){
    return true;
  }
  else{
    return false;
  }
}

int Hole::getShots(){
  return shots;
}

void Hole::print(){
  cout << "Ball " << ballPos << " " << "Cup " << cupPos << " " << "Shots " << shots << endl;
}
