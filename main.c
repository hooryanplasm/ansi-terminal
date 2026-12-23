#include <stdio.h>

int main()
{
  int scale = 4;
  int width = 20 * scale;
  int height = 10 * scale;

  float x1 = 0.5;
  float y1 = height - 0.5;
  float x2 = width - 0.5;
  float y2 = height - 0.1;
  float x3 = width * 0.5;
  float y3 = 0.5;

  int r1 = 255, g1 = 0, b1 = 0;
  int r2 = 0, g2 = 255, b2 = 0;
  int r3 = 0, g3 = 0, b3 = 255;

  for (int y = 0; y < height; ++y) {
    for (int x = 0; x < width; ++x) {
      float detA = (x1 - x3) * (y2 - y3) - (x2 - x3) * (y1 - y3);
      float u1 = (y2 - y3) * (x - x3) / detA - (x2 - x3) * (y - y3) / detA;
      float u2 = (x1 - x3) * (y - y3) / detA - (y1 - y3) * (x - x3) / detA;
      float u3 = 1 - u2 - u1;

      if (!(0 <= u1 && u1 <= 1.0 && 0 <= u2 && u2 <= 1.0 && 0 <= u3 && u3 <= 1.0)) {
        printf(" ");
        continue;
      }

      // float t = (float)i/width;
      int r = u1*r1 + u2*r2 + u3*r3;
      int g = u1*g1 + u2*g2 + u3*g3;
      int b = u1*b1 + u2*b2 + u3*b3;

      printf("\033[38;2;%d;%d;%dm█", r, g, b);
    }

    printf("\033[0m\n");
  }
  return 0;
}
