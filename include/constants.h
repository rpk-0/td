#include <stdint.h>

#ifndef __CONSTANTS_H__
#define __CONSTANTS_H__


#define W 480
#define H 360

#define K_LEFT  20
#define K_RIGHT 19
#define K_DOWN  18
#define K_UP    17

#define TARGET_FPS 30

#define gtime() fenster_time()

typedef uint8_t   u8;
typedef uint16_t  u16;
typedef uint32_t  u32;
typedef uint64_t  u64;

typedef int8_t   i8;
typedef int16_t  i16;
typedef int32_t  i32;
typedef int64_t  i64;


#endif // !__CONSTANTS_H__
