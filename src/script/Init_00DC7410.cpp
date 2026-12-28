// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101832FB8 {
    f32 f_0;
    u8 f_4;
};

extern u8 g_7101832FC0;
extern Obj_7101832FB8 g_7101832FB8;  // 0x7101832FB8
void Destroy_7100DC5CA4(void*) __asm__("Fn_7100DC5CA4");

void Init_00DC7410() {  // 0x7100DC7410
    g_7101832FB8 = Obj_7101832FB8{0.0010000000474974513f, 1};
    DestroyAtExit(Destroy_7100DC5CA4, &g_7101832FC0);
}
