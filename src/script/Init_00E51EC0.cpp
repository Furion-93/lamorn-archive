// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101875238 {
    const void* f_0;
    u64 f_8;
    u64 f_10;
    u32 f_18;
};

extern Guid g_7101875258;
extern u8 g_71013BF994;
extern Obj_7101875238 g_7101875238;  // 0x7101875238
void Destroy_710041D920(void*) __asm__("Fn_710041D920");

void Init_00E51EC0() {  // 0x7100E51EC0
    g_7101875238 = Obj_7101875238{&g_71013BF994, 0, 0, 0x811C9DC5};
    DestroyAtExit(Destroy_710041D920, &g_7101875238);
    g_7101875258 = ParseGuid("DB2804EC-A13C-4004-B57A-0A65CCC0CB4D");
}
