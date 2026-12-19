#include <fenster.h>

#include "constants.h"
#include "gutils.h"

typedef struct fenster Win;

int main(int argc, char **argv, char **envp) {
  u32 fb[W*H];
  Win w = {.title="TD Game", .width=W, .height=H, .buf=fb};

  fenster_open(&w);

  while(!fenster_loop(&w)) {
    clear_buf(fb, 0x3F7FFF);

    draw_rect(fb, W/2 - 16, H/2 - 16, 32, 32, 0x3FFF00);

    fenster_sleep(16);
  }
 
  fenster_close(&w);

  return 0;
}
