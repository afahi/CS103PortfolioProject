#include "waterhole.h"

WaterHole::WaterHole(int ball_start, int Cup_Position, int water_first, int water_last)
:Hole(ball_start, Cup_Position)
{
  waterFirst = water_first;
  waterLast = water_last;
}

void WaterHole::takeShot(int direction, int power){
  int savedPos = ballPos;
  ballPos = ballPos + (direction * power);

  if(ballPos >= waterFirst && ballPos <= waterLast){
    ballPos = savedPos;
  }
  shots++;
}
