#include "constants.h"
#include "gutils.h"

#define pix(fb, x, y) fb[(x)+(y)*W]

void draw_rect(u32 *fb, int x, int y, int w, int h, u32 c) {

  for (u16 j=0; j<h; j++) {
    for (u16 i=0; i<w; i++) {
      pix(fb, x+i, y+j) = c;
    }
  }

}

void clear_buf(u32 *fb, u32 c) {
  draw_rect(fb, 0, 0, W, H, c);
}

