// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CB294[] __asm__("g_71013CB294");
void Fn_71000592D0(void*, u64, void*, u64) __asm__("Fn_71000592D0");
f32 Fn_71000F09C0(void*, u64, u64, void*, u64, u32) __asm__("Fn_71000F09C0");
f32 Fn_71000F0E7C(void*, u64, u64, u32) __asm__("Fn_71000F0E7C");
u64 Fn_GetHashVal43BB0(u64) __asm__("_Z15GetHashVal43BB0j");

struct ObjF0860 {
    u8 mData[1];
};

f32 GetF0860(ObjF0860* self, u64 a1, u64 a2, u8* a3, u8* a4);

// 0x71000F0860
f32 GetF0860(ObjF0860* self, u64 a1, u64 a2, u8* a3, u8* a4) {
    f32 r0 = Fn_71000F09C0(self, a1, 0x4, G_71013CB294, a2, 0x0);
    f32 r1 = Fn_71000F09C0(self, a1, 0x5, G_71013CB294, a2, 0x0);
    f32 t0 = r1 - r0;
    u32 v0 = At<u32>(a4, 0x0);
    u64 m1;
    if (v0 != 0x1344B4AAu) {
        m1 = (u64)(u64)a4;
    } else {
        u64 r2 = Fn_GetHashVal43BB0(0x9);
        m1 = r2;
    }
    f32 r3 = Fn_71000F0E7C((u8*)self + 0x6F0310, m1, a2, 0x0);
    u64 r4 = Fn_GetHashVal43BB0(0x50);
    Fn_71000592D0((u8*)self + 0x6F0310, r4, (u8*)self + 0x6F0480, 0x1);
    f32 t1 = __builtin_fabsf(r3);
    f32 t2 = __builtin_fabsf(t0);
    u32 v1 = At<u32>(G_71013CB294, 0);
    f32 t3 = (t1 > t2) ? r3 : t0;
    u64 m3;
    if (v1 != 0x1344B4AAu) {
        m3 = (u64)(u64)G_71013CB294;
    } else {
        u64 r6 = Fn_GetHashVal43BB0(0x6);
        m3 = r6;
    }
    f32 r7 = Fn_71000F0E7C((u8*)self + 0x6F0310, m3, a2, 0x0);
    u64 r8 = Fn_GetHashVal43BB0(0x50);
    Fn_71000592D0((u8*)self + 0x6F0310, r8, (u8*)self + 0x6F0480, 0x1);
    u32 v2 = At<u32>(a3, 0x0);
    f32 t5 = t3;
    if (!((v2 != 0x1u)))  // cold
        t5 = (f32)(t3 + r7);  // cold
    return t5;
}
