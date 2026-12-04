#ifndef waterhole_h
#define waterhole_h
#include "hole.h"

class WaterHole : public Hole {
  private:
    int waterFirst;
    int waterLast;

  public:
    WaterHole(int ball_start, int Cup_Position, int water_first, int water_last);
    void takeShot(int direction, int power) override;
};

#endif
