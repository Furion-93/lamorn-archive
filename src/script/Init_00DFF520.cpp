// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

struct [[gnu::packed, gnu::aligned(4)]] Obj_71018745B0 {
    const void* f_0;
    u64 f_8;
    u64 f_10;
    u32 f_18;
};

extern u8 g_71013BF994;
extern Obj_71018745B0 g_71018745B0;  // 0x71018745B0
void Destroy_710041D920(void*) __asm__("Fn_710041D920");

void Init_00DFF520() {  // 0x7100DFF520
    g_71018745B0 = Obj_71018745B0{&g_71013BF994, 0, 0, 0x811C9DC5};
    DestroyAtExit(Destroy_710041D920, &g_71018745B0);
}
