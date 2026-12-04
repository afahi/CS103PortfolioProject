#include "normalhole.h"

NormalHole::NormalHole(int ball_start, int Cup_Position)
:Hole(ball_start,Cup_Position)
{

}

void NormalHole:: takeShot(int direction, int power){
  ballPos = ballPos + (direction * power);
  shots++;
}
