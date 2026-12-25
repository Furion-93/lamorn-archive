// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_710182C348[] __asm__("g_710182C348");
extern u64 G_710182C368 __asm__("g_710182C368");
u64 Fn_7100275680(void*, void*, u32, u32, u32, f32, f32) __asm__("Fn_7100275680");
void Fn_PushArena6BD084(void*, void*) __asm__("_Z15PushArena6BD084P16ArenaArray7632CCPK10Elem7632CC");
u64 Fn__ZnamPKcPv(u32, void*, u64) __asm__("_ZnamPKcPv");

struct Obj6BCF60 {
    u8 mData[1];
};

struct Ret6BCF60 {
    u8 mPad0[0x18];
};

Ret6BCF60 Fn_71006BCF60(Obj6BCF60* self, f32 f0, f32 f1, f32 f2, f32 f3) __asm__("Fn_71006BCF60");

// 0x71006BCF60
Ret6BCF60 Fn_71006BCF60(Obj6BCF60* self, f32 f0, f32 f1, f32 f2, f32 f3) {
    alignas(8) u8 loc20[0x20];
    alignas(4) u8 loc4[0x1C];
    Ret6BCF60 ret;
    At<u64>(loc20, 0x8) = 0x0;
    At<u64>(loc20, 0x10) = 0x0;
    At<u64>(loc20, 0x0) = 0x0;
    u64 r0 = Fn__ZnamPKcPv(0x38, G_71013B3A56, 0x0);
    At<u64>(loc20, 0x18) = r0;
    At<void*>(loc20, 0x8) = (loc20 + 0x0);
    At<u32>(loc20, 0x14) = 0x2;
    At<f32>(loc4, 0x0) = f0;
    At<f32>(loc4, 0x4) = f1;
    At<u32>(loc4, 0x8) = 0x10202;
    At<u64>(loc4, 0xC) = 0x0;
    At<u64>(loc4, 0x14) = 0x0;
    Fn_PushArena6BD084((loc20 + 0x0), (loc4 + 0x0));
    At<f32>(loc4, 0x0) = f2;
    At<f32>(loc4, 0x4) = f3;
    At<u32>(loc4, 0x8) = 0x10202;
    At<u64>(loc4, 0xC) = 0x0;
    At<u64>(loc4, 0x14) = 0x0;
    Fn_PushArena6BD084((loc20 + 0x0), (loc4 + 0x0));
    u64 r3 = Fn_7100275680(&ret, (loc20 + 0x0), 0x0, 0x0, 0x0, f1, f3);
    u64 v0 = At<u64>(loc20, 0x18);
    u64 m4;
    if (v0 == 0) {
        m4 = r3;
    } else {
        u64 v1 = At<u64>(loc20, 0x8);
        u64 m2;
        if (v1 != v0) {
            u64 v2 = At<u64>(G_710182C348, 0x10);  // cold
            u64 v3 = At<u64>(G_710182C348, 0);  // cold
            u64 t0 = (u64)(v0 - v3);  // cold
            u64 t1 = (u64)(t0 >> 17);  // cold
            u64 t2 = (u64)(t1 & 0x7FFFFFFFFFF8ull);  // cold
            u64 v4 = At<u64>((u8*)v2 + (u64)t2, 0x0);  // cold
            u64 v5 = G_710182C368;  // cold
            u64 t4 = (u64)((v4 == 0x0ull) ? v5 : v4);  // cold
            u64 m0;  // cold
            if (t4 == 0) {  // cold
                m0 = t4;
            } else {  // cold
                u64 v6 = At<u64>((void*)t4, 0x0);
                u64 v7 = At<u64>((void*)v6, 0x30);
                u64 r4 = ((u64 (*)(u64, u64))v7)(t4, v0);
                m0 = r4;
            }
            m2 = m0;  // cold
        } else {
            m2 = r3;
        }
        m4 = m2;
    }
    return ret;
}
