// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101875238 {
    const void* f_0;
    u64 f_8;
    u64 f_10;
    u32 f_18;
};

extern Obj_7101875238 g_7101875238;  // 0x7101875238
extern Guid g_7101875258;  // 0x7101875258
s32 RegisterExitHandler(void (*func)(void*), void* arg, void* owner) __asm__("Fn_7100015B50");
extern u8 g_71013BF994;  // 0x71013BF994
void F_710041D920(void*) __asm__("Fn_710041D920");
extern u8 g_71017725E0;  // 0x71017725E0

void Init_00E51EC0() {  // 0x7100E51EC0
    g_7101875238 = Obj_7101875238{&g_71013BF994, 0, 0, 0x811C9DC5};
    RegisterExitHandler(F_710041D920, &g_7101875238, &g_71017725E0);
    g_7101875258 = ParseGuid("DB2804EC-A13C-4004-B57A-0A65CCC0CB4D", 0x24);
}

