#ifndef normalhole_h
#define normalhole_h
#include "hole.h"

class NormalHole: public Hole{
  public:
  NormalHole(int ball_start, int Cup_Position);
  void takeShot(int direction, int power) override;

};

#endif
