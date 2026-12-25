#include "player.h"
#include "gutils.h"
#include <stdio.h>
#include <math.h>

#define signum(x) (x>0)? 1 :( (x<0)? -1 : 0 )

void _clamp_player(Player  *pp);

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

  int *k = p.keys;

  float kx = (float)( k[K_RIGHT] - k[K_LEFT] );
  float ky = (float)( k[K_DOWN]  - k[K_UP]   );

  float l = sqrt(kx*kx + ky*ky);

  if (l != 0) kx /= l;
  if (l != 0) ky /= l;

  p.sx += kx * 2;
  p.sy += ky * 2;

  p.sx *= 0.8f;
  p.sy *= 0.8f;

  if ( fabs(p.sx) < 0.2f) p.sx=0;
  if ( fabs(p.sy) < 0.2f) p.sy=0;

  p.x += p.sx;
  p.y += p.sy;
  _clamp_player(&p);

  *pp = p;
}

void player_draw    (Player *pp, u32 *fb) {
  Player p = *pp;

  draw_circle(fb, p.x-16, p.y-16, 16, 0xFF0000);
  draw_circle(fb, p.x-4, p.y-4, 4, 0xEFEFEF);    // MERRY CHRISTMASS (I AM NOT THAT GOOD AT ARTS)

  *pp = p;
}

void _clamp_player(Player  *pp) {
  Player p = *pp;

  if (p.x < 16)   p.x=16;
  if (p.y < 16)   p.y=16;
  if (p.x > W-16) p.x=W-16;
  if (p.y > H-16) p.y=H-16;

  *pp = p;
}
