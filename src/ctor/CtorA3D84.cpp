// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101833118[] __asm__("g_7101833118");
u64 Fn_710005D0C8(void*, u64) __asm__("Fn_710005D0C8");
f32 Fn_FinishAudioSlot(u64) __asm__("_Z15FinishAudioSlotPKj");

struct ObjA3D84 {
    u8 mPad0[0x68];
    u32 mUnk68;  // 0x68
    u8 mPad6C[0x34];
    u64 mUnkA0;  // 0xA0
};

u64 Fn_71000A3D84(ObjA3D84* self, u64 a1, f32 f0) __asm__("Fn_71000A3D84");

// 0x71000A3D84
u64 Fn_71000A3D84(ObjA3D84* self, u64 a1, f32 f0) {
    u64 v0 = (u64)(s32)self->mUnk68;
    if ((u32)v0 != 0) {
        u64 v1 = self->mUnkA0;
        u64 t0 = (u64)(v0 << 2);
        u64 m4;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = v1;
        u64 l3 = t0;
        for (;;) {
            f32 r0 = Fn_FinishAudioSlot(l2);
            u64 t1 = (u64)(l3 - 0x4ull);
            if (l3 != 0x4ull) {
                f32 nl0 = r0;
                u64 nl1 = 0x0;
                u64 nl2 = (u64)((u64)l2 + 0x4);
                u64 nl3 = t1;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                m4 = 0x0;
                break;
            }
        }
        u64 v2 = (u64)(s32)self->mUnk68;
        if ((u32)v2 == 0) {
            return m4;
        } else {
            u64 v3 = self->mUnkA0;
            u64 t2 = (u64)(v2 << 2);
            u64 l4 = v3;
            u64 l5 = t2;
            for (;;) {
                u32 v4 = At<u32>((void*)l4, 0x0);
                if ((u32)(v4 + 0x1u) == 0) {
                    u64 t3 = (u64)(l5 - 0x4ull);
                    if (l5 == 0x4ull) {
                        return m4;
                    } else {
                        u64 nl4 = (u64)((u64)l4 + 0x4);
                        u64 nl5 = t3;
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    }
                } else {
                    u64 t4 = (u64)((u64)v4 & 0x7Full);
                    u64 t5 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t4 * (u64)(u64)(u32)0x3B8u);
                    u32 v5 = At<u32>((void*)t5, 0x8);
                    if (v5 != v4) {
                        u64 t6 = (u64)(l5 - 0x4ull);
                        if (l5 == 0x4ull) {
                            return m4;
                        } else {
                            u64 nl4 = (u64)((u64)l4 + 0x4);
                            u64 nl5 = t6;
                            l4 = nl4;
                            l5 = nl5;
                            continue;
                        }
                    } else {
                        u64 t7 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t4 * (u64)(u64)(u32)0x3B8u);
                        u32 v6 = (u32)At<u16>((void*)t7, 0x62);
                        if (((v6 >> 4) & 1) != 0) {
                            return Fn_710005D0C8(self, a1);
                        } else {
                            u64 t8 = (u64)(l5 - 0x4ull);
                            if (l5 == 0x4ull) {
                                return m4;
                            } else {
                                u64 nl4 = (u64)((u64)l4 + 0x4);
                                u64 nl5 = t8;
                                l4 = nl4;
                                l5 = nl5;
                                continue;
                            }
                        }
                    }
                }
            }
        }
    } else {
        return (u64)(u64)self;
    }
}
