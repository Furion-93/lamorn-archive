// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "util/Opaque.h"

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101875C40 {
    const void* f_0;
    u16 f_8;
    u8 pad_A[2];
    u32 f_C;
};

extern Guid g_7101875C28, g_7101875C50;
extern u64a4 g_7101875C38;
extern Obj_7101875C40 g_7101875C40;  // 0x7101875C40
void Destroy_71001DDD10(void*) __asm__("Fn_71001DDD10");
void F_7100E54D40(void*) __asm__("Fn_7100E54D40");

void Init_00E55120() {  // 0x7100E55120
    // The original keeps the length in a callee-saved register across all calls.
    size_t len = Opaque<size_t>(0x24);
    g_7101875C28 = ParseGuid("74244168-C9EA-407F-A85E-0C96CF89A6DA", len);
    g_7101875C38 = 0;
    DestroyAtExit(Destroy_71001DDD10, &g_7101875C38);
    g_7101875C40.f_8 = 0;
    g_7101875C40.f_0 = (const void*)&F_7100E54D40;
    g_7101875C40.f_C = 0x43485052;
    g_7101875C50 = ParseGuid("37B376FB-6E9A-41AF-BB4F-3E9A6743B971", len);
}
