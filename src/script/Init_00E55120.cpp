// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"
#include "util/Opaque.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101875C40 {
    const void* f_0;
    u16 f_8;
    u8 pad_A[2];
    u32 f_C;
};

extern Guid g_7101875C28;  // 0x7101875C28
extern u64a4 g_7101875C38;  // 0x7101875C38
extern Obj_7101875C40 g_7101875C40;  // 0x7101875C40
extern Guid g_7101875C50;  // 0x7101875C50
s32 RegisterExitHandler(void (*func)(void*), void* arg, void* owner) __asm__("Fn_7100015B50");
void F_71001DDD10(void*) __asm__("fn_71001DDD10");
extern u8 g_71017725E0;  // 0x71017725E0
void F_7100E54D40(void*) __asm__("fn_7100E54D40");

void Init_00E55120() {  // 0x7100E55120
    // The original keeps the length in a callee-saved register across all calls.
    size_t len = Opaque<size_t>(0x24);
    g_7101875C28 = ParseGuid("74244168-C9EA-407F-A85E-0C96CF89A6DA", len);
    g_7101875C38 = 0;
    RegisterExitHandler(F_71001DDD10, &g_7101875C38, &g_71017725E0);
    g_7101875C40.f_8 = 0;
    g_7101875C40.f_0 = (const void*)&F_7100E54D40;
    g_7101875C40.f_C = 0x43485052;
    g_7101875C50 = ParseGuid("37B376FB-6E9A-41AF-BB4F-3E9A6743B971", len);
}

