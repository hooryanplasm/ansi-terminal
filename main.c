#include <stdio.h>

int main()
{
  int width = 20;
  int height = 10;

  int r1 = 255, g1 = 0, b1 = 0;
  int r2 = 0, g2 = 255, b2 = 0;

  for (int j = 0; j < height; ++j) {
    for (int i = 0; i < width; ++i) {
      float t = (float)i/width;

      int r = (1 - t)*r1 + t*r2;
      int g = (1 - t)*g1 + t*g2;
      int b = (1 - t)*b1 + t*b2;

      printf("\033[38;2;%d;%d;%dm█", r, g, b);
    }

    printf("\033[0m\n");
  }
  return 0;
}
