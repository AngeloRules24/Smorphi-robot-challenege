#include "RoboRoarZ.h"

void setup() {
  robotInit();
  delay(2000);
}

void loop() {

  // STEP 1 — Forward 84cm 
  my_robot.MoveForward(150);
  delay(4200);
  my_robot.MoveForward(0);
  delay(500);

  // STEP 2 — Right 111cm 
  my_robot.MoveRight(150);
  delay(5550);
  my_robot.MoveForward(0);
  delay(500);

  // STEP 3 — Forward 58cm
  my_robot.MoveForward(150);
  delay(2900);
  my_robot.MoveForward(0);
  delay(500);

  // STEP 4 — Right 49cm 
  my_robot.MoveRight(150);
  delay(2450);
  my_robot.MoveForward(0);
  delay(500);

  // STEP 5 — Backward 66cm
  my_robot.MoveBackward(150);
  delay(3300);
  my_robot.MoveForward(0);
  delay(500);

  // STEP 6 — Right 44cm 
  my_robot.MoveRight(150);
  delay(2200);
  my_robot.MoveForward(0);
  delay(500);

  // STEP 7 — Forward 44cm
  my_robot.MoveForward(150);
  delay(2200);
  my_robot.MoveForward(0);
  delay(500);

  // STEP 8 — Right 32cm
  my_robot.MoveRight(150);
  delay(1600);
  my_robot.MoveForward(0);
  delay(500);

  // STEP 9 — Backward 52cm
  my_robot.MoveBackward(150);
  delay(2600);
  my_robot.MoveForward(0);
  delay(500);

  // STEP 10 — Right to green target 42cm
  my_robot.MoveRight(150);
  delay(2100);
  my_robot.MoveForward(0);
  delay(500);

  // STOP permanently at green target
  while(true) {
    my_robot.MoveForward(0);
  }

}