#include <stdio.h>
#include <stdlib.h>

// กำหนดค่าคงที่ PI มีค่า 22.0/7
#define PI 22.0/7

int main()
{
  float radius = 1.5;
  //-------------------
  float volume = PI * 4.0 / 3 * radius * radius * radius;



  printf("The volume of this sphere is %.2f", volume);
  return 0;
}