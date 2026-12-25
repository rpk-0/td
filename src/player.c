#include "player.h"
#include "gutils.h"
#include <stdio.h>

void player_init(Player *pp, int *keys) {

  Player p = *pp;

  p.x = W/2;
  p.y = H/2;

  p.sx=0;
  p.sy=0;

  p.keys = keys;

  *pp = p;

}
void player_update  (Player *pp) {
  Player p = *pp;

  *pp = p;
}

void player_draw    (Player *pp, u32 *fb) {
  Player p = *pp;

  draw_rect(fb, p.x-16, p.y-16, 32, 32, 0x3FFF00);

  *pp = p;
}

