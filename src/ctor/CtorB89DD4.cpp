// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_71002381E4(void*) __asm__("Fn_71002381E4");
u64 Fn_71002386C8(void*, u64, u32, f32, f32) __asm__("Fn_71002386C8");
void Fn_7100238BC0(void*, u64, u32, f32) __asm__("Fn_7100238BC0");
f32 Fn_7100DCD174(u64, u32, f32, f32, f32) __asm__("Fn_7100DCD174");
u64 Fn_7100DD1AB8(u64) __asm__("Fn_7100DD1AB8");
u32 Fn_7100DD1B34(u64) __asm__("Fn_7100DD1B34");
u32 Fn_7100DD1B70(u64) __asm__("Fn_7100DD1B70");
u64 Fn_SoundOfVoice(u64) __asm__("_Z12SoundOfVoiceP9SlotVoice");

struct ObjB89DD4 {
    u8 mPad0[0x198];
    u32 mUnk198;  // 0x198
    u8 mPad19C[0x3C];
    u64 mUnk1D8;  // 0x1D8
    u8 mPad1E0[0x48];
    u64 mUnk228;  // 0x228
    u64 mUnk230;  // 0x230
    u8 mPad238[0x10];
    u32 mUnk248;  // 0x248
};

void Fn_7100B89DD4(ObjB89DD4* self) __asm__("Fn_7100B89DD4");

// 0x7100B89DD4
void Fn_7100B89DD4(ObjB89DD4* self) {
    u32 v0 = self->mUnk198;
    u64 m160;
    if (v0 == 0) {
        m160 = (u64)(u64)self;
    } else {
        u32 v1 = self->mUnk248;
        u64 m143;
        if (v1 != 0) {
            u64 v2 = self->mUnk1D8;
            u64 v3 = At<u64>((void*)v2, 0x0);
            u64 r0 = Fn_SoundOfVoice(v3);
            u64 m126;
            if (r0 == 0) {
                m126 = r0;
            } else {
                f32 v4 = At<f32>((void*)r0, 0xC0);
                f32 v5 = At<f32>((void*)r0, 0xCC);
                f32 v6 = At<f32>((void*)r0, 0xD0);
                f32 t0 = v5 + 0.25f;
                At<f32>((void*)r0, 0xD0) = v5;
                u32 t1 = (u32)((v4 > 0.25f) ? 1 : 0);
                u32 t2 = (u32)((!(v5 < v6)) ? 0x0u : t1);
                u32 t3 = (u32)((!(t0 > v6)) ? 0x0u : t2);
                u64 m106;
                if (v6 == v5) {
                    m106 = r0;
                } else {
                    u64 m88;
                    if (((t3 >> 0) & 1) != 0) {
                        m88 = r0;
                    } else {
                        u64 v7 = At<u64>((void*)v3, 0x0);
                        u64 r1 = Fn_7100DD1AB8(v7);
                        u64 m71;
                        if (r1 == 0) {
                            m71 = r1;
                        } else {
                            u32 r2 = Fn_7100DD1B34(v7);
                            f32 r3 = Fn_7100DCD174(r0, (u64)r2, JUNK_S(0), JUNK_S(1), JUNK_S(2));
                            u32 r4 = Fn_7100DD1B70(v7);
                            f32 r5 = Fn_7100DCD174(r0, (u64)r4, JUNK_S(0), JUNK_S(1), JUNK_S(2));
                            u64 xj5_0 = JUNK_X(0);
                            u64 v8 = self->mUnk230;
                            u64 v9 = self->mUnk228;
                            u64 m56;
                            if ((u8*)v9 == (u8*)v8) {
                                m56 = xj5_0;
                            } else {
                                f32 t4 = r5 - r3;
                                u64 m44;
                                u64 l0 = v9;
                                for (;;) {
                                    f32 v10 = At<f32>((void*)l0, 0x28);
                                    f32 t5 = v6 + v10;
                                    f32 t6 = v5 + v10;
                                    f32 m14;
                                    f32 m13;
                                    if (!(t4 > 0.0f)) {
                                        m14 = t5;
                                        m13 = t6;
                                    } else {
                                        u32 v11 = At<u32>((void*)r0, 0xC4);
                                        f32 m10;
                                        f32 m9;
                                        if (((v11 >> 4) & 1) == 0) {
                                            m10 = t5;
                                            m9 = t6;
                                        } else {
                                            if (!(!(t6 < t5))) {
                                                At<u8>((void*)l0, 0x4D) = 0x1;
                                            }
                                            f32 m0;
                                            if (!(t5 >= r5)) {
                                                m0 = t5;
                                            } else {
                                                f32 t7 = t5 - t4;
                                                At<u8>((void*)l0, 0x4D) = 0x1;
                                                m0 = t7;
                                            }
                                            f32 m1;
                                            f32 m6;
                                            f32 m5;
                                            if (t6 >= r5) {
                                                f32 t8 = t6 - t4;
                                                At<u8>((void*)l0, 0x4D) = 0x1;
                                                m1 = t8;
                                                goto tail0;
                                            }
                                            {
                                                u32 v12 = (u32)At<u8>((void*)l0, 0x4D);
                                                if (v12 != 0) {
                                                    m1 = t6;
                                                    goto tail0;
                                                }
                                                m6 = m0;
                                                m5 = t6;
                                                goto tail1;
                                            }
                                            tail0:;
                                            {
                                                f32 t9 = (m0 < r3) ? t4 : -0.0f;
                                                f32 t10 = m0 + t9;
                                                f32 m3;
                                                if (!(m1 < r3)) {
                                                    m3 = m1;
                                                } else {
                                                    f32 t11 = t4 + m1;
                                                    m3 = t11;
                                                }
                                                m6 = t10;
                                                m5 = m3;
                                            }
                                            tail1:;
                                            m10 = m6;
                                            m9 = m5;
                                        }
                                        m14 = m10;
                                        m13 = m9;
                                    }
                                    u32 v13 = (u32)At<u8>((void*)l0, 0x4C);
                                    if (!(v13 != 0)) {
                                        At<u8>((void*)l0, 0x4C) = 0x1;
                                        Fn_7100238BC0((u8*)l0 + 0x10, r1, 0x1, m14);
                                    }
                                    f32 m32;
                                    if (m14 < m13) {
                                        m32 = m14;
                                    } else {
                                        if (!(!(m14 < r5))) {
                                            Fn_71002386C8((u8*)l0 + 0x10, r1, 0x0, m14, r5);
                                        }
                                        Fn_71002381E4((u8*)l0 + 0x10);
                                        Fn_71002386C8((u8*)l0 + 0x10, r1, 0x1, -1.0f, r3);
                                        m32 = r3;
                                    }
                                    u64 r10 = Fn_71002386C8((u8*)l0 + 0x10, r1, 0x0, m32, m13);
                                    u64 v14 = At<u64>((void*)l0, 0x8);
                                    if ((u8*)v14 != (u8*)v8) {
                                        l0 = v14;
                                        continue;
                                    } else {
                                        m44 = r10;
                                        break;
                                    }
                                }
                                m56 = m44;
                            }
                            m71 = m56;
                        }
                        m88 = m71;
                    }
                    m106 = m88;
                }
                m126 = m106;
            }
            m143 = m126;
        } else {
            m143 = (u64)(u64)self;
        }
        m160 = m143;
    }
}
