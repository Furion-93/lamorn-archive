// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj878478 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x70];
    u32 mUnkA8;  // 0xA8
    u8 mPadAC[0x4];
    u64 mUnkB0;  // 0xB0
    u8 mPadB8[0x10];
    u32 mUnkC8;  // 0xC8
};

f32 Fn_7100878478(Obj878478* self, u8* a1, f32 f0) __asm__("Fn_7100878478");

// 0x7100878478
f32 Fn_7100878478(Obj878478* self, u8* a1, f32 f0) {
    u64 v0 = (u64)(s32)self->mUnkC8;
    f32 m22;
    if ((u32)v0 == 0) {
        m22 = f0;
    } else {
        u64 t0 = (u64)((u64)(s64)(s32)(u32)v0 * (u64)(s64)(s32)0x68u);
        f32 m18;
        f32 l0 = f0;
        u64 l1 = (u64)((u64)self + 0x118);
        u64 l2 = t0;
        for (;;) {  // warm 1
            u32 v1 = At<u32>((void*)l1, -0x44);  // warm 1
            f32 m15;  // warm 1
            if (((v1 >> 31) & 1) != 0) {  // warm 1
                m15 = l0;  // warm 1
            } else {
                u32 v2 = self->mUnkA8;  // warm 1
                f32 m11;  // warm 1
                if ((s32)v2 <= (s32)v1) {  // warm 1
                    m11 = l0;  // warm 1
                } else {
                    u64 v3 = self->mUnkB0;  // warm 1
                    f32 m7;  // warm 1
                    if (v3 == 0) {  // warm 1
                        m7 = l0;  // warm 1
                    } else {
                        u64 t1 = (u64)((u64)(u64)(u32)v1 * (u64)(u64)(u32)0x28u);  // warm 1
                        u64 v4 = At<u64>(a1, 0x0);  // warm 1
                        u64 t2 = (u64)((u8*)v3) + t1;  // warm 1
                        u64 v5 = At<u64>((void*)t2, 0x0);  // warm 1
                        u64 v6 = At<u64>((void*)v5, 0x0);  // warm 1
                        f32 m4;  // warm 1
                        if (v4 == v6) {  // warm 1
                            u64 v7 = At<u64>((void*)v5, 0x8);  // cold
                            u64 v8 = At<u64>(a1, 0x8);  // cold
                            f32 m2;  // cold
                            if (v7 != v8) {  // cold
                                m2 = l0;  // cold
                            } else {
                                u32 v9 = At<u32>((void*)l1, -0x4C);  // cold
                                u32 t3 = (u32)(v9 - 0x1u);  // cold
                                f32 m0;  // cold
                                if (t3 > 0x3u) {  // cold
                                    m0 = l0;  // cold
                                } else {
                                    At<u8>((void*)l1, -0x4) = 0x1;  // cold
                                    u64 v10 = self->mUnk30;  // cold
                                    f32 v11 = At<f32>((void*)v10, 0x88);  // cold
                                    At<f32>((void*)l1, 0x0) = v11;  // cold
                                    m0 = v11;  // cold
                                }
                                m2 = m0;  // cold
                            }
                            m4 = m2;  // cold
                        } else {
                            m4 = l0;  // warm 1
                        }
                        m7 = m4;  // warm 1
                    }
                    m11 = m7;  // warm 1
                }
                m15 = m11;  // warm 1
            }
            u64 t4 = (u64)(l2 - 0x68ull);  // warm 1
            if (l2 != 0x68ull) {  // warm 1
                f32 nl0 = m15;  // cold
                u64 nl1 = (u64)((u64)l1 + 0x68);  // cold
                u64 nl2 = t4;  // cold
                l0 = nl0;  // cold
                l1 = nl1;  // cold
                l2 = nl2;  // cold
                continue;  // cold
            } else {
                m18 = m15;  // warm 1
                break;  // warm 1
            }
        }
        m22 = m18;
    }
    return m22;
}
