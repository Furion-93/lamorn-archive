// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101875E68 {
    const void* f_0;
    u64 f_8;
    u64 f_10;
    f32 f_18;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101875E88 {
    const void* f_0;
    u64 f_8;
    u64 f_10;
    u32 f_18;
};

extern Obj_7101875E68 g_7101875E68;  // 0x7101875E68
extern Obj_7101875E88 g_7101875E88;  // 0x7101875E88
void Destroy_710041D920(void*) __asm__("Fn_710041D920");

void Init_00E64F80() {  // 0x7100E64F80
    g_7101875E68 = Obj_7101875E68{"Primary", 0, 7, -66814.9453125f};
    DestroyAtExit(Destroy_710041D920, &g_7101875E68);
    g_7101875E88 = Obj_7101875E88{"Secondary", 0, 9, 0x19CDA071};
    DestroyAtExit(Destroy_710041D920, &g_7101875E88);
}
