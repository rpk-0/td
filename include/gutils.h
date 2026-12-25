#include "constants.h"

#ifndef __GUTILS_H__
#define __GUTILS_H__

void draw_rect  (u32 *fb, int x, int y, int w, int h, u32 c);
void draw_circle(u32 *fb, int x, int y, int r, u32 c);
void clear_buf  (u32 *fb, u32 c);

#endif // !__GUTILS_H__
