// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71001A1EB8(u64, void*, void*, f32) __asm__("Fn_71001A1EB8");
u64 Fn_71001A201C(void*, void*) __asm__("Fn_71001A201C");
void Fn_71001A4100(void*, u64) __asm__("Fn_71001A4100");
void Fn_71001A4190(void*) __asm__("Fn_71001A4190");

struct Obj1A1EB8 {
    u32 mUnk00;  // 0x00
};

u64 Init1A1EB8(Obj1A1EB8* self, u8* a1, u8* a2, f32 f0);

// 0x71001A1EB8
u64 Init1A1EB8(Obj1A1EB8* self, u8* a1, u8* a2, f32 f0) {
    alignas(8) u8 loc8[0x38];
    u32 v0 = self->mUnk00;
    u64 m23;
    if (v0 == 0) {
        u32 v1 = (u32)At<u8>(a1, 0x4);
        if (v1 != 0) {
            u64 v2 = (u64)(s32)At<u32>(a1, 0x210);
            u64 v3 = (u64)(s32)At<u32>(a1, 0x214);
            if ((u64)(u64)((u8*)v2 + 0x1) > v3) {
                u32 t0 = (u32)((u32)v3 << 1);
                u32 t1 = (u32)((t0 > 0x1u) ? t0 : 0x0u + 1);
                u64 t2 = (u64)(s32)t1;
                u64 l0 = t2;
                for (;;) {
                    u64 t3 = (u64)(l0 << 1);
                    if (l0 < (u64)(u64)((u8*)v2 + 0x1)) {
                        l0 = t3;
                        continue;
                    } else {
                        break;
                    }
                }
                Fn_71001A4100((u8*)a1 + 0x210, l0);
            }
            u64 v4 = At<u64>(a1, 0x218);
            At<u64>(a1, 0x220) = v4;
        } else {
            u32 v5 = At<u32>(a1, 0x0);
            if (v5 == 0x40u) {
                Fn_71001A4190(a1);
            }
        }
        At<void*>(loc8, 0x0) = (u8*)self + 0x48;
        u64 r2 = Fn_71001A201C(a1, (loc8 + 0x0));
        m23 = r2;
    } else {
        u64 m21;
        if ((s32)v0 < (s32)0x1u) {
            m21 = (u64)(u64)self;
        } else {
            u64 m19;
            f32 l1 = f0;
            u64 l2 = (u64)(u64)self;
            u64 l3 = 0x0;
            u64 l4 = (u64)v0;
            for (;;) {
                u64 t4 = (u64)((u64)(u64)self + (l3 << 3));
                f32 v6 = At<f32>(a2, 0x0);
                u64 v7 = At<u64>((void*)t4, 0x28);
                f32 v8 = At<f32>((void*)v7, 0x4);
                f32 t5 = v8 - f0;
                u64 m18;
                u64 m17;
                if (!(v6 >= t5)) {
                    m18 = l4;
                    m17 = v7;
                } else {
                    f32 v9 = At<f32>((void*)v7, 0x10);
                    f32 t6 = v9 + f0;
                    u64 m16;
                    u64 m15;
                    if (!(v6 <= t6)) {
                        m16 = l4;
                        m15 = v7;
                    } else {
                        f32 v10 = At<f32>((void*)v7, 0x8);
                        f32 t7 = v10 - f0;
                        f32 v11 = At<f32>(a2, 0x4);
                        u64 m14;
                        u64 m13;
                        if (!(v11 >= t7)) {
                            m14 = l4;
                            m13 = v7;
                        } else {
                            f32 v12 = At<f32>((void*)v7, 0x14);
                            f32 t8 = v12 + f0;
                            u64 m12;
                            u64 m11;
                            if (!(v11 <= t8)) {
                                m12 = l4;
                                m11 = v7;
                            } else {
                                f32 v13 = At<f32>((void*)v7, 0xC);
                                f32 t9 = v13 - f0;
                                f32 v14 = At<f32>(a2, 0x8);
                                u64 m10;
                                u64 m9;
                                if (!(v14 >= t9)) {
                                    m10 = l4;
                                    m9 = v7;
                                } else {
                                    f32 v15 = At<f32>((void*)v7, 0x18);
                                    f32 t10 = v15 + f0;
                                    u64 m8;
                                    u64 m7;
                                    if (!(v14 <= t10)) {
                                        m8 = l4;
                                        m7 = v7;
                                    } else {
                                        u64 r3 = Fn_71001A1EB8(v7, a1, a2, f0);
                                        u32 v16 = self->mUnk00;
                                        m8 = (u64)v16;
                                        m7 = r3;
                                    }
                                    m10 = m8;
                                    m9 = m7;
                                }
                                m12 = m10;
                                m11 = m9;
                            }
                            m14 = m12;
                            m13 = m11;
                        }
                        m16 = m14;
                        m15 = m13;
                    }
                    m18 = m16;
                    m17 = m15;
                }
                if ((s64)(u64)(u64)((u8*)l3 + 0x1) < (s64)(u64)(s32)(u32)m18) {
                    u64 nl2 = m17;
                    u64 nl3 = (u64)(u64)(u8*)l3 + 0x1;
                    u64 nl4 = m18;
                    l2 = nl2;
                    l3 = nl3;
                    l4 = nl4;
                    continue;
                } else {
                    m19 = m17;
                    break;
                }
            }
            m21 = m19;
        }
        m23 = m21;
    }
    return m23;
}
