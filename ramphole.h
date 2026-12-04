#ifndef ramphole_h
#define ramphole_h
#include "hole.h"

class RampHole : public Hole {
  public: 
    RampHole(int ball_start, int Cup_Position);
    void takeShot(int direction, int power) override;
};

#endif
