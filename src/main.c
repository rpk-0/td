#include <fenster.h>

#include "constants.h"
#include "gutils.h"
#include "player.h"

typedef struct fenster Win;

int main(int argc, char **argv, char **envp) {
  u32 fb[W*H];
  Win w = {.title="TD Game", .width=W, .height=H, .buf=fb};

  Player p;
  player_init(&p, w.keys);

  fenster_open(&w);

  const int target_ms = (1.0f/TARGET_FPS) * 1000;

  i64 tms=0;
  u8  dt, delta; // dt=process_time, delta=frames_delay (ms)
  int fps;

  while(!fenster_loop(&w)) {
    tms = gtime();
    clear_buf(fb, 0x3F7FFF);

    player_update(&p);
    player_draw(&p, fb);

    dt = gtime() - tms;
    fenster_sleep( target_ms - dt );
    delta = gtime() - tms;

    fps= 1/(delta/1000.0f);
    printf("fps = %d\n", fps);
  }
 
  fenster_close(&w);

  return 0;
}
