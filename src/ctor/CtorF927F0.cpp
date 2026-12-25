// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71004F0698(u64, u32) __asm__("Fn_71004F0698");
u64 Fn_7100F1E5D4(u64, void*) __asm__("Fn_7100F1E5D4");

struct ObjF927F0 {
    u8 mPad0[0x90];
    u32 mUnk90;  // 0x90
    u8 mPad94[0x4];
    u64 mUnk98;  // 0x98
};

u64 Fn_7100F927F0(ObjF927F0* self, u8* a1, u64 a2, f32 f0) __asm__("Fn_7100F927F0");

// 0x7100F927F0
u64 Fn_7100F927F0(ObjF927F0* self, u8* a1, u64 a2, f32 f0) {
    u64 v0 = (u64)(s32)self->mUnk90;
    u64 m20;
    if ((u32)v0 == 0) {
        m20 = (u64)(u64)self;
    } else {
        u64 v1 = self->mUnk98;
        u64 t0 = (u64)(v0 << 2);
        u64 m17;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = v1;
        u64 l3 = t0;
        for (;;) {
            u32 v2 = At<u32>((void*)l2, 0x0);
            u64 m15;
            if ((u32)(v2 + 0x1u) == 0) {
                m15 = l1;
            } else {
                u64 t1 = (u64)((u64)v2 & 0x1FFFFull);
                u64 t3 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t1];
                u64 v3 = At<u64>((void*)t3, 0x0);
                u64 m13;
                if (v3 == 0) {
                    m13 = l1;
                } else {
                    u32 v4 = At<u32>((void*)v3, 0x18);
                    u64 m11;
                    if (v4 != v2) {
                        m11 = l1;
                    } else {
                        u32 v5 = (u32)At<u8>((void*)v3, 0x1C);
                        u32 t4 = (u32)(v5 & 0x6u);
                        u64 m9;
                        if (t4 != 0x2u) {
                            m9 = l1;
                        } else {
                            u64 v6 = At<u64>((void*)v3, 0x20);
                            u64 m7;
                            if (v6 == 0) {
                                m7 = v6;
                            } else {
                                u64 r0 = Fn_7100F1E5D4(v6, a1);
                                u64 m4;
                                if (r0 == 0) {
                                    m4 = r0;
                                } else {
                                    u64 r1 = Fn_71004F0698(r0, (u64)(u32)a2);
                                    m4 = r1;
                                }
                                m7 = m4;
                            }
                            m9 = m7;
                        }
                        m11 = m9;
                    }
                    m13 = m11;
                }
                m15 = m13;
            }
            u64 t5 = (u64)(l3 - 0x4ull);
            if (l3 != 0x4ull) {
                u64 nl1 = m15;
                u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                u64 nl3 = t5;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                m17 = m15;
                break;
            }
        }
        m20 = m17;
    }
    return m20;
}
