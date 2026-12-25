// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
// Stack arguments: the original passes 2 to Fn_7100E6F270; gen_ctor counted 1 (ldp / big-frame miscount) and kept
// the rest as frame stores. Found by tools/stackargs.py.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100E7183C[] __asm__("g_7100E7183C");
extern u8 G_7100E71ADC[] __asm__("g_7100E71ADC");
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017B57E0[] __asm__("g_71017B57E0");
u64 Fn_7100E6F270(void*, u32, u32, u32, u64, u32, void*, u64, void*, u64) __asm__("Fn_7100E6F270");
u64 Fn__ZnwmPKcPv(u32, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjE6EF70 {
    u8 mData[1];
};

struct RetE6EF70 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x10];
};

RetE6EF70 InitE6EF70(ObjE6EF70* self, u64 a1, u64 a2);

// 0x7100E6EF70
RetE6EF70 InitE6EF70(ObjE6EF70* self, u64 a1, u64 a2) {
    alignas(16) u8 frame[0x50];
    RetE6EF70 ret;
    u64 m22;
    u64 m20;
    if ((u32)(u64)(u64)self == 0x4u) {
        u32 t0 = (u32)(((u32)a1 != 0x1u) ? 0x3u + 1 : 0x3u);
        u32 t1 = (u32)(((u32)a1 == 0x1u) ? 0x1u + 1 : 0x1u);
        u64 r0 = Fn__ZnwmPKcPv(0x440, G_71013B3A56, 0x0);
        At<void*>((void*)r0, 0x0) = G_71017B57E0;
        At<u64>(frame, 0x8) = r0;
        u64 r1 = Fn_7100E6F270((u8*)r0 + 0x8, 0x3, (u64)t0, (u64)t1, a2, 0x4, G_7100E7183C, r0, G_7100E71ADC, (u64)At<u64>(frame, 0x8));
        At<u64>((void*)r0, 0x428) = 0x0;
        At<u64>((void*)r0, 0x420) = 0x0;
        At<u64>((void*)r0, 0x430) = 0xFFFFFFFF00000000;
        At<u64>((void*)r0, 0x418) = 0x0;
        At<u64>((void*)r0, 0x410) = 0x0;
        At<u64>((void*)r0, 0x438) = 0xFFFFFFFFFFFFFFFF;
        m22 = r0;
        m20 = r1;
    } else {
        u64 m14;
        u64 m12;
        if ((u32)(u64)(u64)self == 0x3u) {
            u32 t2 = (u32)(((u32)a1 != 0x1u) ? 0x3u + 1 : 0x3u);
            u32 t3 = (u32)(((u32)a1 == 0x1u) ? 0x1u + 1 : 0x1u);
            u64 r2 = Fn__ZnwmPKcPv(0x440, G_71013B3A56, 0x0);
            At<void*>((void*)r2, 0x0) = G_71017B57E0;
            At<u64>(frame, 0x8) = r2;
            u64 r3 = Fn_7100E6F270((u8*)r2 + 0x8, 0x2, (u64)t2, (u64)t3, a2, 0x4, G_7100E7183C, r2, G_7100E71ADC, (u64)At<u64>(frame, 0x8));
            At<u64>((void*)r2, 0x428) = 0x0;
            At<u64>((void*)r2, 0x420) = 0x0;
            At<u64>((void*)r2, 0x430) = 0xFFFFFFFF00000000;
            At<u64>((void*)r2, 0x418) = 0x0;
            At<u64>((void*)r2, 0x410) = 0x0;
            At<u64>((void*)r2, 0x438) = 0xFFFFFFFFFFFFFFFF;
            m14 = r2;
            m12 = r3;
        } else {
            u64 m6;
            u64 m4;
            if ((u32)(u64)(u64)self != 0x2u) {
                m6 = 0x0;
                m4 = (u64)(u64)self;
            } else {
                u32 t4 = (u32)(((u32)a1 != 0x1u) ? 0x3u + 1 : 0x3u);
                u32 t5 = (u32)(((u32)a1 == 0x1u) ? 0x1u + 1 : 0x1u);
                u64 r4 = Fn__ZnwmPKcPv(0x440, G_71013B3A56, 0x0);
                At<void*>((void*)r4, 0x0) = G_71017B57E0;
                At<u64>(frame, 0x8) = r4;
                u64 r5 = Fn_7100E6F270((u8*)r4 + 0x8, 0x1, (u64)t4, (u64)t5, a2, 0x4, G_7100E7183C, r4, G_7100E71ADC, (u64)At<u64>(frame, 0x8));
                At<u64>((void*)r4, 0x428) = 0x0;
                At<u64>((void*)r4, 0x420) = 0x0;
                At<u64>((void*)r4, 0x430) = 0xFFFFFFFF00000000;
                At<u64>((void*)r4, 0x418) = 0x0;
                At<u64>((void*)r4, 0x410) = 0x0;
                At<u64>((void*)r4, 0x438) = 0xFFFFFFFFFFFFFFFF;
                m6 = r4;
                m4 = r5;
            }
            m14 = m6;
            m12 = m4;
        }
        m22 = m14;
        m20 = m12;
    }
    ret.mUnk00 = m22;
    return ret;
}
