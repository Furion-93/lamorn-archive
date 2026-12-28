// Index of the largest absolute component of a vector, read from a table indexed by the three
// pairwise comparisons. Names are guesses.
#include "types.h"

extern const s32 kMajorAxisTable[8] __asm__("g_71013BFC50");  // 0x71013BFC50

struct Vec3 {
    f32 x, y, z;
};

s32 MajorAxis(const Vec3* v) __asm__("_Z9MajorAxisPK11Vec3_4D0374");  // 0x71004D0374

// 0x71004D0374
s32 MajorAxis(const Vec3* v) {
    f32 ax = __builtin_fabsf(v->x);
    f32 ay = __builtin_fabsf(v->y);
    f32 az = __builtin_fabsf(v->z);
    u32 i = ((ax < az) << 2) | ((ay < az) << 1) | (ax < ay);
    return kMajorAxisTable[i];
}

extern const s32 kMajorAxisTable2C4048[8] __asm__("g_71013BFB10");  // 0x71013BFB10

s32 MajorAxis2C4048(const Vec3* v) __asm__("Fn_71002C4048");  // 0x71002C4048

// 0x71002C4048
s32 MajorAxis2C4048(const Vec3* v) {
    f32 ax = __builtin_fabsf(v->x);
    f32 ay = __builtin_fabsf(v->y);
    f32 az = __builtin_fabsf(v->z);
    u32 i = ((ax < az) << 2) | ((ay < az) << 1) | (ax < ay);
    return kMajorAxisTable2C4048[i];
}
