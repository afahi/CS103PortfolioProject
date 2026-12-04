#include "ramphole.h"

RampHole::RampHole(int ball_start, int Cup_Position)
:Hole(ball_start, Cup_Position)
{
}

void RampHole::takeShot(int direction, int power){
  int distance = power - 1;
  if (distance < 1){
    distance = 1;
  }
  ballPos = ballPos + (direction * distance);
  shots++;
}
