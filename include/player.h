#include "constants.h"

#ifndef __PLAYER_H__
#define __PLAYER_H__

typedef struct {

  int     x, y;
  float   sx, sy;

  int *keys; // see include/fenster.h:26

} Player;

void player_init    (Player *pp, int *keys);
void player_update  (Player *pp);
void player_draw    (Player *pp, u32 *fb);

#endif // !__PLAYER_H__
