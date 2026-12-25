// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj127B158 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x9A8];
    u32 mUnk9D0;  // 0x9D0
    u8 mPad9D4[0x28];
    u32 mUnk9FC;  // 0x9FC
};

void* Fn_710127B158(Obj127B158* self, u64 a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3) __asm__("Fn_710127B158");

// 0x710127B158
void* Fn_710127B158(Obj127B158* self, u64 a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3) {
    u64 v0 = At<u64>(a2, 0x0);
    void* m60;
    f32 m56;
    f32 m57;
    f32 m58;
    f32 m59;
    if (v0 == 0) {
        m60 = self;
        m56 = f0;
        m57 = f1;
        m58 = f2;
        m59 = f3;
    } else {
        u32 v1 = At<u32>((void*)v0, 0x8);
        f32 m13;
        f32 m12;
        void* m48;
        f32 m44;
        f32 m45;
        f32 m14;
        f32 m46;
        f32 m47;
        f32 m7;
        f32 m8;
        if (v1 != 0xE7C94C06u) {
            f32 m2;  // cold
            f32 m3;  // cold
            if (v1 != 0x1FF64429u) {  // cold
                f32 m0;  // cold
                if (v1 != 0xF4E73F72u) {  // cold
                    m0 = f0;  // cold
                } else {
                    f32 v2 = At<f32>((void*)v0, 0xC);
                    if (!(!(v2 >= 0.0f))) {
                        f32 t0 = 0.0f - v2;  // cold
                        f32 t1 = (t0 >= 0.0f) ? 0.0f : v2;  // cold
                        m13 = t1;  // cold
                        m12 = t1;  // cold
                        m14 = t0;  // cold
                        goto tail0;  // cold
                    }
                    m0 = v2;
                }
                m2 = m0;  // cold
                m3 = f1;  // cold
            } else {
                u32 v3 = At<u32>((void*)v0, 0xC);  // cold
                f32 m1;  // cold
                if (((v3 >> 31) & 1) != 0) {  // cold
                    m1 = f1;  // cold
                } else {
                    f32 v4 = At<f32>((void*)v0, 0x10);  // cold
                    if (!(!(v4 >= 0.0f))) {  // cold
                        f32 t2 = (f32)(s32)v3;  // cold
                        f32 t3 = t2 - v4;  // cold
                        f32 t4 = (t3 >= 0.0f) ? v4 : t2;  // cold
                        f32 t5 = (t3 >= 0.0f) ? t2 : v4;  // cold
                        m13 = t5;  // cold
                        m12 = t4;  // cold
                        m14 = t2;  // cold
                        goto tail0;  // cold
                    }
                    m1 = v4;  // cold
                }
                m2 = f0;  // cold
                m3 = m1;  // cold
            }
            m7 = m2;  // cold
            m8 = m3;  // cold
        } else {
            u32 v5 = At<u32>((void*)v0, 0xC);
            if (!(((v5 >> 31) & 1) != 0)) {
                u32 v6 = At<u32>((void*)v0, 0x10);
                if (!(((v6 >> 31) & 1) != 0)) {
                    u32 t6 = (u32)(((s32)v5 < (s32)v6) ? v5 : v6);
                    u32 t7 = (u32)(((s32)v6 > (s32)v5) ? v6 : v5);
                    f32 t8 = (f32)(s32)t6;
                    f32 t9 = (f32)(s32)t7;
                    m13 = t9;
                    m12 = t8;
                    m14 = f2;
                    goto tail0;
                }
            }
            m7 = f0;
            m8 = f1;
        }
        m48 = self;
        m44 = m7;
        m45 = m8;
        m46 = f2;
        m47 = f3;
        goto tail2;
        tail0:;
        {
            u32 v7 = self->mUnk9D0;
            f32 m33;
            f32 m34;
            f32 m35;
            f32 m36;
            if (v7 == 0) {
                m33 = m12;
                m34 = m13;
                m35 = m14;
                m36 = f3;
            } else {
                u64 v8 = self->mUnk20;
                u64 v9 = At<u64>((void*)v8, 0x90);
                u32 v10 = At<u32>((void*)v9, 0x0);
                u32 t10 = (u32)(0x3039u + v10 * 0x41C64E6Du);
                At<u32>((void*)v9, 0x0) = t10;
                u64 v11 = (u64)(s32)self->mUnk9D0;
                f32 m22;
                f32 m23;
                f32 m24;
                f32 m25;
                if ((u32)v11 == 0) {
                    m22 = m12;
                    m23 = m13;
                    m24 = m14;
                    m25 = f3;
                } else {
                    u32 t11 = (u32)(t10 & 0xFFFFFFFu);
                    f32 t12 = m13 - m12;
                    u32 v12 = self->mUnk9FC;
                    f32 t13 = (f32)(u32)t11;
                    u64 t14 = (u64)(v11 << 2);
                    f32 t15 = t13 * 3.725290298461914e-09f;
                    f32 t16 = __builtin_elementwise_fma(t15, t12, m12);
                    u64 l0 = t14;
                    u64 l1 = (u64)((u64)self + 0x9D4);
                    for (;;) {
                        u32 v13 = At<u32>((void*)l1, 0x0);
                        if (!(((v13 >> 31) & 1) != 0)) {
                            if (!((s32)v12 <= (s32)v13)) {
                                u64 t17 = (u64)((u64)((u64)self + 0x734) + (u64)(u64)(u32)v13 * (u64)(u64)(u32)0x4Cu);
                                At<u32>((void*)t17, 0x40) = 0x2;
                                At<f32>((void*)t17, 0x44) = t16;
                            }
                        }
                        u64 t18 = (u64)(l0 - 0x4ull);
                        if (l0 != 0x4ull) {
                            u64 nl0 = t18;
                            u64 nl1 = (u64)((u64)l1 + 0x4);
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            break;
                        }
                    }
                    m22 = t16;
                    m23 = t12;
                    m24 = t15;
                    m25 = 3.725290298461914e-09f;
                }
                m33 = m22;
                m34 = m23;
                m35 = m24;
                m36 = m25;
            }
            m48 = self;
            m44 = m33;
            m45 = m34;
            m46 = m35;
            m47 = m36;
        }
        tail2:;
        m60 = m48;
        m56 = m44;
        m57 = m45;
        m58 = m46;
        m59 = m47;
    }
    return m60;
}
