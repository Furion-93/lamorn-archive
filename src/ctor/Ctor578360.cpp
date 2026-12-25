// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71001CFE90() __asm__("Fn_71001CFE90");
u32 Fn_7100507770() __asm__("Fn_7100507770");
u32 Fn_7100507794() __asm__("Fn_7100507794");
u32 Fn_71005077A0() __asm__("Fn_71005077A0");
u64 Fn_710057843C() __asm__("Fn_710057843C");
u64 Fn_7100578448() __asm__("Fn_7100578448");
u32 Fn_7100578454() __asm__("Fn_7100578454");
u32 Fn_7100578460() __asm__("Fn_7100578460");
u32 Fn_710057846C() __asm__("Fn_710057846C");
u64 Fn_7100578478() __asm__("Fn_7100578478");
u32 Fn_71006381C0(u64, void*, void*) __asm__("Fn_71006381C0");
u32 Fn_71008147D8() __asm__("Fn_71008147D8");
void Fn_Record578484_C1ERKjS1(void*, u64, u64, u64, u32, u32) __asm__("_ZN12Record578484C1ERKjS1_S1_10Word578484j");

struct Obj578360 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
};

struct Ret578360 {
    u8 mPad0[0x18];
};

Ret578360 Init578360(Obj578360* self, u8* a1, u8* a2);

// 0x7100578360
Ret578360 Init578360(Obj578360* self, u8* a1, u8* a2) {
    Ret578360 ret;
    u64 r0 = Fn_710057843C();
    u32 v0 = (u32)At<u8>(a2, 0x18);
    u64 m4;
    if (v0 != 0) {
        u64 r1 = Fn_71001CFE90();
        m4 = r1;
    } else {
        u64 r2 = Fn_7100578478();
        m4 = r2;
    }
    u64 r3 = Fn_7100578448();
    u32 r4 = Fn_7100507794();
    u32 r5 = Fn_7100578454();
    u32 t0 = (u32)(r5 | r4);
    u32 r6 = Fn_7100507770();
    u32 r7 = Fn_71005077A0();
    u32 t1 = (u32)(r6 | r7);
    u32 t2 = (u32)(t0 | t1);
    u32 r8 = Fn_71008147D8();
    u32 r9 = Fn_7100578460();
    u32 t3 = (u32)(r8 | r9);
    u32 r10 = Fn_710057846C();
    u32 t4 = (u32)(t3 | r10);
    u64 t5 = (u64)(a1) + 0x6F0288ull;
    u64 v1 = At<u64>((void*)t5, 0x0);
    u32 t6 = (u32)(t2 | t4);
    u64 v2 = self->mUnk30;
    u32 r11 = Fn_71006381C0(v1, (u8*)v2 + 0x158, self);
    Fn_Record578484_C1ERKjS1(&ret, r0, m4, r3, (u64)r11, (u64)t6);
    return ret;
}
