#include "constants.h"
#include "gutils.h"

#define pix(fb, x, y) fb[(x)+(y)*W]
#define len2(x, y) (x)*(x) + (y)*(y)

void draw_rect(u32 *fb, int x, int y, int w, int h, u32 c) {

  for (u16 j=0; j<h; j++) {
    for (u16 i=0; i<w; i++) {
      pix(fb, x+i, y+j) = c;
    }
  }

}

void draw_circle(u32 *fb, int x, int y, int r, u32 c) {

  int r2 = r*r;

  for (u16 j=0; j<2*r; j++) {
    for (u16 i=0; i<2*r; i++) {
      if (len2( i-r , j-r ) < r2) pix(fb, x+i, y+j) = c;
    }
  }

}

void clear_buf(u32 *fb, u32 c) {
  draw_rect(fb, 0, 0, W, H, c);
}

