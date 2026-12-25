// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017B0D18[] __asm__("g_71017B0D18");
void Fn_71000FE854(void*, void*) __asm__("Fn_71000FE854");
void Fn_710036D114(void*, void*) __asm__("Fn_710036D114");
void Fn_7100616FF4(u64, void*) __asm__("Fn_7100616FF4");
void Fn_AllocFlagsScope_C1Et(void*, u32) __asm__("_ZN15AllocFlagsScopeC1Et");
void Fn_AllocFlagsScope_D1Ev(void*) __asm__("_ZN15AllocFlagsScopeD1Ev");
void Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_GetThreadAllocFlagsOutline() __asm__("_Z26GetThreadAllocFlagsOutlinev");
u64 Fn_PeekLongAEDB68(void*) __asm__("_Z14PeekLongAEDB68P12CInputStream");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj616ED0 {
    u8 mData[1];
};

struct Ret616ED0 {
    u8 mUnk00;  // 0x00
    u8 mPad1[0x7];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret616ED0 Init616ED0(Obj616ED0* self, u8* a1) __asm__("_Z10CreateLmapv");

// 0x7100616ED0
Ret616ED0 Init616ED0(Obj616ED0* self, u8* a1) {
    alignas(16) u8 frame[0x50];
    Ret616ED0 ret;
    u64 r0 = Fn_GetThreadAllocFlagsOutline();
    u32 t0 = (u32)((u32)r0 | 0x400u);
    Fn_AllocFlagsScope_C1Et((frame + 0x4E), (u64)t0);
    u32 v0 = At<u32>(a1, 0x38);
    u32 m10;
    if (v0 == 0) {
        u64 r2 = Fn_PeekLongAEDB68(a1);  // cold
        u32 t1 = (u32)__builtin_bswap32((u32)r2);  // cold
        m10 = t1;  // cold
    } else {
        u32 v1 = (u32)At<u8>(a1, 0x29);
        At<u32>(frame, 0x20) = 0x0;
        u32 m6;
        if (v1 == 0) {
            Fn_CInputStream_Read(a1, (frame + 0x20), 0x4, 0x1);  // cold
            u32 v2 = At<u32>(a1, 0x38);  // cold
            u32 v3 = At<u32>(frame, 0x20);  // cold
            u32 t2 = (u32)__builtin_bswap32(v3);  // cold
            u32 t3 = (u32)((v2 == 0x0u) ? t2 : v3);  // cold
            m6 = t3;  // cold
        } else {
            u64 v4 = At<u64>(a1, 0x20);
            u64 v5 = At<u64>(a1, 0x8);
            u32 v6 = At<u32>((u8*)v4 + (u64)v5, 0x0);
            m6 = v6;
        }
        m10 = m6;
    }
    u64 m11;
    u32 m13;
    if (m10 != 0x4D524652u) {
        m11 = 0x0;  // cold
        m13 = 0x0;  // cold
    } else {
        Fn_710036D114((frame + 0x20), a1);
        Fn_71000FE854((frame + 0x0), a1);
        u64 r6 = Fn__ZnwmPKcPv(0x50, G_71013B3A56, 0x0);
        Fn_7100616FF4(r6, a1);
        u64 r8 = Fn__ZnwmPKcPv(0x10, G_71013B3A56, 0x0);
        At<void*>((void*)r8, 0x0) = G_71017B0D18;
        At<u64>((void*)r8, 0x8) = r6;
        m11 = r8;
        m13 = 0x1;
    }
    ret.mUnk08 = m11;
    ret.mUnk00 = (u8)m13;
    Fn_AllocFlagsScope_D1Ev((frame + 0x4E));
    return ret;
}
