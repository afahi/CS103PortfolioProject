#ifndef HOLE_H
#define HOLE_H


class Hole {
  protected:
    int ballPos;
    int cupPos;
    int shots;

  public:
  Hole(int ball_start, int Cup_Position);
  virtual ~Hole();
  bool isInCup();
  int getShots();
  void print();
  virtual void takeShot(int direction, int power) = 0;

};

#endif
