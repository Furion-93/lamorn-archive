// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"
#include "util/Opaque.h"

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101875A28 {
    const void* f_0;
    u64 f_8;
    u64 f_10;
    u32 f_18;
};

extern Guid g_7101875A18;  // 0x7101875A18
extern Obj_7101875A28 g_7101875A28;  // 0x7101875A28
extern Guid g_7101875A48;  // 0x7101875A48
s32 RegisterExitHandler(void (*func)(void*), void* arg, void* owner) __asm__("Fn_7100015B50");
ENGINE_API void F_710041D920(void*) __asm__("Fn_710041D920");
extern u8 g_71017725E0;  // 0x71017725E0

void Init_00E53010() {  // 0x7100E53010
    // The original keeps the length in a callee-saved register across all calls.
    size_t len = Opaque<size_t>(0x24);
    g_7101875A18 = ParseGuid("14E7E936-0FF6-4822-B42C-F2EF81C73476", len);
    g_7101875A28 = Obj_7101875A28{"ResourceSetEval", 0, 0xF, 0xE25A3391};
    RegisterExitHandler(F_710041D920, &g_7101875A28, &g_71017725E0);
    g_7101875A48 = ParseGuid("23E6F0A5-20D9-49E8-8A45-A29DC673E6EA", len);
}

