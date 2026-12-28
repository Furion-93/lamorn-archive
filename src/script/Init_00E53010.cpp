// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "util/Opaque.h"

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101875A28 {
    const void* f_0;
    u64 f_8;
    u64 f_10;
    u32 f_18;
};

extern Guid g_7101875A18, g_7101875A48;
extern Obj_7101875A28 g_7101875A28;  // 0x7101875A28
ENGINE_API void Destroy_710041D920(void*) __asm__("Fn_710041D920");

void Init_00E53010() {  // 0x7100E53010
    // The original keeps the length in a callee-saved register across all calls.
    size_t len = Opaque<size_t>(0x24);
    g_7101875A18 = ParseGuid("14E7E936-0FF6-4822-B42C-F2EF81C73476", len);
    g_7101875A28 = Obj_7101875A28{"ResourceSetEval", 0, 0xF, 0xE25A3391};
    DestroyAtExit(Destroy_710041D920, &g_7101875A28);
    g_7101875A48 = ParseGuid("23E6F0A5-20D9-49E8-8A45-A29DC673E6EA", len);
}
