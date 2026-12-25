// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_AllocScratch(u64) __asm__("_Z12AllocScratchm");
u64 Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct ObjCCEE4 {
    u8 mPad0[0x18];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u8 mUnk28;  // 0x28
};

void InitCCEE4(ObjCCEE4* self, u8* a1, f32 f0);

// 0x71000CCEE4
void InitCCEE4(ObjCCEE4* self, u8* a1, f32 f0) {
    u32 v0 = (u32)At<u8>(a1, 0x28);
    void* m5;
    void* m4;
    if (v0 != 0) {
        void* m2;
        void* m1;
        if ((u64)(u64)self == (u64)(u64)a1) {
            m2 = self;
            m1 = self;
        } else {
            u32 v1 = (u32)self->mUnk28;
            u64 v2 = At<u64>(a1, 0x18);
            u64 v3 = At<u64>(a1, 0x20);
            self->mUnk18 = v2;
            self->mUnk20 = v3;
            if (v1 == 0) {
                self->mUnk28 = 0x1;
            }
            m2 = self;
            m1 = self;
        }
        u32 v4 = (u32)At<u8>(a1, 0x38);
        At<u8>((void*)m2, 0x38) = (u8)v4;
        m5 = m2;
        m4 = m1;
    } else {
        m5 = self;
        m4 = self;
    }
    u64 v5 = (u64)(s32)At<u32>((void*)m5, 0x8);
    u64 v6 = (u64)(s32)At<u32>((void*)m5, 0xC);
    u64 v7 = At<u64>((void*)m5, 0x10);
    u64 t0 = (u64)(v7 + (u64)(s64)(s32)(u32)v5 * (u64)(s64)(s32)0x30u);
    u64 v8 = (u64)(s32)At<u32>(a1, 0x8);
    u64 v9 = At<u64>(a1, 0x10);
    u64 t1 = (u64)(v8 + v5);
    u64 m93;
    u64 m89;
    if (t1 > v6) {
        u32 t2 = (u32)((u32)v6 << 1);
        u32 t3 = (u32)(((u32)v6 == 0x0u) ? 0x4u : t2);
        u64 t4 = (u64)(s32)t3;
        u64 l0 = t4;
        for (;;) {
            u64 t5 = (u64)(l0 << 1);
            if (l0 < t1) {
                l0 = t5;
                continue;
            } else {
                break;
            }
        }
        u64 t6 = (u64)(l0 + (l0 << 1));
        u64 t7 = (u64)(t6 << 4);
        u64 m21;
        u64 m23;
        if (t7 == 0) {
            m21 = (u64)(u64)m4;
            m23 = 0x0;
        } else {
            u64 v10 = At<u64>((void*)m5, 0x0);
            u64 t8 = (u64)(t7 | 0x7ull);
            u64 v11 = At<u64>((void*)v10, 0x8);
            u64 v12 = At<u64>((void*)v10, 0x10);
            u64 t9 = (u64)(t8 + v12);
            u64 m14;
            u64 m16;
            if (t9 > v11) {
                u64 t10 = (u64)(t7 | 0xFull);
                u64 m8;
                if (t10 > v11) {
                    At<u64>((void*)v10, 0x8) = t10;
                    m8 = t10;
                } else {
                    m8 = v11;
                }
                u64 r0 = Fn_AllocScratch(m8);
                u64 m9;
                if (r0 == 0) {
                    m9 = 0x0;
                } else {
                    u64 v13 = At<u64>((void*)v10, 0x0);
                    At<u64>((void*)r0, 0x0) = v13;
                    At<u64>((void*)v10, 0x0) = r0;
                    u64 t11 = (u64)(r0 + 0x8ull);
                    u64 t12 = (u64)(t11 + 0x7ull);
                    u64 t13 = (u64)(t12 & 0xFFFFFFFFFFFFFFF8ull);
                    u64 t14 = (u64)(t7 - r0);
                    u64 t15 = (u64)(t14 + t13);
                    At<u64>((void*)v10, 0x10) = t15;
                    m9 = t13;
                }
                m14 = r0;
                m16 = m9;
            } else {
                u64 v14 = At<u64>((void*)v10, 0x0);
                u64 t16 = (u64)(v14 + v12);
                u64 t17 = (u64)(t16 + 0x7ull);
                u64 t18 = (u64)(t17 & 0xFFFFFFFFFFFFFFF8ull);
                u64 t19 = (u64)(t7 - v14);
                u64 t20 = (u64)(t19 + t18);
                At<u64>((void*)v10, 0x10) = t20;
                m14 = v14;
                m16 = t18;
            }
            m21 = m14;
            m23 = m16;
        }
        u64 v15 = At<u64>((void*)m5, 0x10);
        u64 t21 = (u64)(t0 - v15);
        u64 t22 = (u64)(((__int128)(s64)t21 * (__int128)(s64)0x2AAAAAAAAAAAAAABull) >> 64);
        u64 t23 = (u64)((s64)t22 >> 3);
        u64 t24 = (u64)(t23 + (t22 >> 63));
        u64 m37;
        u64 m35;
        if ((s64)t21 < (s64)0x1ull) {
            m37 = 0x0;
            m35 = m21;
        } else {
            u64 t25 = (u64)(((s64)t24 > (s64)0x1ull) ? t24 : 0x0ull + 1);
            u64 m28;
            u64 l1 = m21;
            u64 l2 = 0x0;
            u64 l3 = t25;
            for (;;) {
                u64 v16 = At<u64>((void*)m5, 0x10);
                u64 t26 = (u64)(m23 + l2);
                u64 t27 = (u64)(v16 + l2);
                u64 r1 = Fn_memcpy(t26, t27, 0x30);
                u64 t28 = (u64)(l3 - 0x1ull);
                if (l3 != 0x1ull) {
                    u64 nl1 = r1;
                    u64 nl2 = (u64)(u64)(u8*)l2 + 0x30;
                    u64 nl3 = t28;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    m28 = r1;
                    break;
                }
            }
            m37 = t25;
            m35 = m28;
        }
        u64 m52;
        u64 m49;
        if ((u32)v8 == 0) {
            m52 = m37;
            m49 = m35;
        } else {
            u64 t29 = (u64)(m37 + v8);
            u64 t30 = (u64)(m23 + m37 * 0x30ull);
            u64 m42;
            u64 l4 = m35;
            u64 l5 = v9;
            u64 l6 = t30;
            u64 l7 = v8;
            for (;;) {
                u64 r2 = Fn_memcpy(l6, l5, 0x30);
                u64 t31 = (u64)(l7 - 0x1ull);
                if (l7 != 0x1ull) {
                    u64 nl4 = r2;
                    u64 nl5 = (u64)(u64)(u8*)l5 + 0x30;
                    u64 nl6 = (u64)(u64)(u8*)l6 + 0x30;
                    u64 nl7 = t31;
                    l4 = nl4;
                    l5 = nl5;
                    l6 = nl6;
                    l7 = nl7;
                    continue;
                } else {
                    m42 = r2;
                    break;
                }
            }
            m52 = t29;
            m49 = m42;
        }
        u64 v17 = (u64)(s32)At<u32>((void*)m5, 0x8);
        u64 m68;
        u64 m64;
        if (t24 < v17) {
            u64 t32 = (u64)(t24 + (t24 << 1));
            u64 t33 = (u64)(t32 << 4);
            u64 t34 = (u64)(m23 + m52 * 0x30ull);
            u64 m59;
            u64 m57;
            u64 l8 = m49;
            u64 l9 = t34;
            u64 l10 = t24;
            u64 l11 = t33;
            for (;;) {
                u64 v18 = At<u64>((void*)m5, 0x10);
                u64 t35 = (u64)(v18 + l11);
                u64 r3 = Fn_memcpy(l9, t35, 0x30);
                u64 v19 = (u64)(s32)At<u32>((void*)m5, 0x8);
                if ((u64)(u64)((u8*)l10 + 0x1) >= v19) {
                    m59 = v19;
                    m57 = r3;
                    break;
                } else {
                    u64 nl8 = r3;
                    u64 nl9 = (u64)(u64)(u8*)l9 + 0x30;
                    u64 nl10 = (u64)(u64)(u8*)l10 + 0x1;
                    u64 nl11 = (u64)(u64)(u8*)l11 + 0x30;
                    l8 = nl8;
                    l9 = nl9;
                    l10 = nl10;
                    l11 = nl11;
                    continue;
                }
            }
            m68 = m59;
            m64 = m57;
        } else {
            m68 = v17;
            m64 = m49;
        }
        At<u64>((void*)m5, 0x10) = m23;
        At<u32>((void*)m5, 0xC) = (u32)l0;
        m93 = m68;
        m89 = m64;
    } else {
        u64 m84;
        u64 m80;
        if ((u32)v8 != 0) {
            u64 m73;
            f32 l12 = f0;
            u64 l13 = (u64)(u64)m4;
            u64 l14 = v9;
            u64 l15 = t0;
            u64 l16 = v8;
            for (;;) {
                f32 r4 = ((f32 (*)(u64, u64, u64))Fn_memcpy)(l15, l14, 0x30);
                u64 t36 = (u64)(l16 - 0x1ull);
                if (l16 != 0x1ull) {
                    f32 nl12 = r4;
                    u64 nl13 = 0x0;
                    u64 nl14 = (u64)(u64)(u8*)l14 + 0x30;
                    u64 nl15 = (u64)(u64)(u8*)l15 + 0x30;
                    u64 nl16 = t36;
                    l12 = nl12;
                    l13 = nl13;
                    l14 = nl14;
                    l15 = nl15;
                    l16 = nl16;
                    continue;
                } else {
                    m73 = 0x0;
                    break;
                }
            }
            u32 v20 = At<u32>((void*)m5, 0x8);
            m84 = (u64)v20;
            m80 = m73;
        } else {
            m84 = v5;
            m80 = (u64)(u64)m4;
        }
        m93 = m84;
        m89 = m80;
    }
    u32 t37 = (u32)((u32)m93 + (u32)v8);
    At<u32>((void*)m5, 0x8) = t37;
}
