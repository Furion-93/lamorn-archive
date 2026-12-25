// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
// Stack arguments: the original passes 2 to Fn_7100E6F270; gen_ctor counted 1 (ldp / big-frame miscount) and kept
// the rest as frame stores. Found by tools/stackargs.py.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100E6F0FC[] __asm__("g_7100E6F0FC");
extern u8 G_7100E6F1C4[] __asm__("g_7100E6F1C4");
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017B5688[] __asm__("g_71017B5688");
u64 Fn_7100E6F270(void*, u64, u64, u64, u64, u64, void*, u64, void*, u64) __asm__("Fn_7100E6F270");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjE6EE70 {
    u8 mData[1];
};

struct RetE6EE70 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x10];
};

RetE6EE70 InitE6EE70(ObjE6EE70* self, u64 a1, u64 a2);

// 0x7100E6EE70
RetE6EE70 InitE6EE70(ObjE6EE70* self, u64 a1, u64 a2) {
    alignas(16) u8 frame[0x40];
    RetE6EE70 ret;
    u64 m14;
    u64 m12;
    if ((u32)(u64)(u64)self == 0x1u) {
        u64 r0 = Fn__ZnwmPKcPv(0x440, G_71013B3A56, 0x0);
        At<void*>((void*)r0, 0x0) = G_71017B5688;
        At<u64>(frame, 0x8) = r0;
        u64 r1 = Fn_7100E6F270((u8*)r0 + 0x8, 0x5, 0x1, 0x1, a2, 0x4, G_7100E6F0FC, r0, G_7100E6F1C4, (u64)At<u64>(frame, 0x8));
        At<u64>((void*)r0, 0x428) = 0x0;
        At<u64>((void*)r0, 0x420) = 0x0;
        At<u64>((void*)r0, 0x418) = 0x0;
        At<u64>((void*)r0, 0x410) = 0x0;
        At<u64>((void*)r0, 0x438) = 0xFFFFFFFFFFFFFFFF;
        At<u32>((void*)r0, 0x430) = (u32)(u64)(u64)self;
        m14 = r0;
        m12 = r1;
    } else {
        u64 m6;
        u64 m4;
        if ((u32)(u64)(u64)self != 0) {
            m6 = 0x0;
            m4 = (u64)(u64)self;
        } else {
            u64 r2 = Fn__ZnwmPKcPv(0x440, G_71013B3A56, 0x0);
            At<void*>((void*)r2, 0x0) = G_71017B5688;
            At<u64>(frame, 0x8) = r2;
            u64 r3 = Fn_7100E6F270((u8*)r2 + 0x8, 0x4, 0x1, 0x1, a2, 0x4, G_7100E6F0FC, r2, G_7100E6F1C4, (u64)At<u64>(frame, 0x8));
            At<u64>((void*)r2, 0x428) = 0x0;
            At<u64>((void*)r2, 0x420) = 0x0;
            At<u64>((void*)r2, 0x418) = 0x0;
            At<u64>((void*)r2, 0x410) = 0x0;
            At<u64>((void*)r2, 0x438) = 0xFFFFFFFFFFFFFFFF;
            At<u32>((void*)r2, 0x430) = (u32)(u64)(u64)self;
            m6 = r2;
            m4 = r3;
        }
        m14 = m6;
        m12 = m4;
    }
    ret.mUnk00 = m14;
    return ret;
}
