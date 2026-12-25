// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats2f {
    f32 f0, f1;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100063580(u64, f32, f32, f32, f32) __asm__("Fn_7100063580");
void Fn_71001C0B60(u64, void*, f32, f32, f32, f32) __asm__("Fn_71001C0B60");
Floats4f Fn_nn_os(void*) __asm__("_ZN2nn2os9LockMutexEPNS0_9MutexTypeE");
Floats2f Fn_nn_os_3(u64) __asm__("_ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE");

struct Obj2C912C {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x173];
    u32 mUnk190;  // 0x190
    u8 mPad194[0x4];
    u64 mUnk198;  // 0x198
    u8 mPad1A0[0x8];
    u64 mUnk1A8;  // 0x1A8
};

Floats2f Get2C912C(Obj2C912C* self, u8* a1, u64 a2, f32 f0, f32 f1);

// 0x71002C912C
Floats2f Get2C912C(Obj2C912C* self, u8* a1, u64 a2, f32 f0, f32 f1) {
    alignas(16) u8 frame[0x30];
    u64 v0 = self->mUnk198;
    u64 v1 = (u64)(s32)self->mUnk190;
    u64 t0 = (u64)(v0 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x28u);
    u64 m18;
    void* m10;
    u64 m16;
    if ((s32)(u32)v1 < (s32)0x1u) {
        m18 = v0;
        m10 = a1;
        m16 = 0x0;
    } else {
        u64 t1 = (u64)&((f32*)(v1))[v1];
        u32 v2 = At<u32>(a1, 0x14);
        u64 t2 = (u64)(t1 << 3);
        u64 t3 = (u64)(((unsigned __int128)(u64)t2 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
        u32 v3 = At<u32>(a1, 0x0);
        u64 t4 = (u64)(t3 >> 5);
        u64 m9;
        u64 m7;
        u64 l0 = t4;
        u64 l1 = 0x0;
        u64 l2 = v0;
        for (;;) {
            u64 t5 = (u64)(l0 >> 1);
            u64 t6 = (u64)(l2 + t5 * 0x28ull);
            u32 v4 = At<u32>((void*)t6, 0x0);
            u64 m2;
            u64 m4;
            if (v4 < v3) {
                goto tail0;
            }
            {
                if (!(v4 != v3)) {
                    u64 t7 = (u64)(l2 + t5 * 0x28ull);
                    u32 v5 = At<u32>((void*)t7, 0x14);
                    if (v5 < v2) {
                        goto tail0;
                    }
                }
                m2 = t5;
                m4 = l2;
                goto tail1;
            }
            tail0:;
            {
                u64 t8 = (u64)(~t5);
                u64 t9 = (u64)(t6 + 0x28ull);
                u64 t10 = (u64)(l0 + t8);
                m2 = t10;
                m4 = t9;
            }
            tail1:;
            if ((s64)m2 > (s64)0x0ull) {
                u64 nl0 = m2;
                u64 nl1 = m2;
                u64 nl2 = m4;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                m9 = m4;
                m7 = t6;
                break;
            }
        }
        m18 = m9;
        m10 = a1;
        m16 = m7;
    }
    f32 m234;
    f32 m235;
    u64 m242;
    if (m18 == t0) {
        m234 = f0;
        m235 = f1;
        m242 = (u64)(u64)self;
    } else {
        u32 v6 = At<u32>((void*)m10, 0x0);
        u32 v7 = At<u32>((void*)m18, 0x0);
        f32 m205;
        f32 m206;
        u64 m213;
        if (v6 < v7) {
            m205 = f0;
            m206 = f1;
            m213 = (u64)(u64)self;
        } else {
            f32 m176;
            f32 m177;
            u64 m184;
            if (v6 != v7) {
                goto tail2;
            }
            {
                u32 v8 = At<u32>((void*)m10, 0x14);
                u32 v9 = At<u32>((void*)m18, 0x14);
                if (v8 >= v9) {
                    goto tail2;
                }
                m176 = f0;
                m177 = f1;
                m184 = (u64)(u64)self;
                goto tail3;
            }
            tail2:;
            {
                u64 v10 = self->mUnk1A8;
                f32 m147;
                f32 m148;
                u64 m155;
                if (v10 == 0) {
                    m147 = f0;
                    m148 = f1;
                    m155 = (u64)(u64)self;
                } else {
                    u64 t11 = (u64)(m18 - v0);
                    u64 t12 = (u64)((s64)t11 >> 3);
                    u64 t13 = (u64)(v10 + t12 * 0x30ull);
                    u32 t14 = (u32)((u32)a2 & 0x1u);
                    At<u8>((void*)t13, 0xE8) = (u8)t14;
                    u64 v11 = (u64)(s32)At<u32>((void*)t13, 0x0);
                    u32 v12 = (u32)self->mUnk1C;
                    u32 t15 = (u32)(v12 & 0xF8u);
                    u32 t16 = (u32)((t15 == 0xD8u) ? 1 : 0);
                    f32 m118;
                    f32 m119;
                    u64 m126;
                    if ((u32)v11 == 0) {
                        m118 = f0;
                        m119 = f1;
                        m126 = (u64)(u64)self;
                    } else {
                        u64 v13 = At<u64>((void*)t13, 0xE0);
                        u32 t17 = (u32)(t16 & (u32)a2);
                        u64 t18 = (u64)(v13 + (u64)(s64)(s32)(u32)v11 * (u64)(s64)(s32)0x18u);
                        f32 m99;
                        f32 m100;
                        u64 m103;
                        f32 l3 = f0;
                        u64 l4 = (u64)(u64)self;
                        u64 l5 = t18;
                        u64 l6 = 0x2;
                        u64 l7 = 0x1;
                        u64 l8 = m16;
                        u64 l9 = (u64)t17;
                        u64 l10 = v13;
                        for (;;) {
                            u64 v14 = At<u64>((void*)l4, 0x118);
                            u64 m23;
                            if (v14 == 0) {
                                m23 = l8;
                            } else {
                                u32 v15 = At<u32>((void*)l10, 0x0);
                                u32 t19 = (u32)(v15 + 0x7u);
                                u64 v16 = At<u64>((void*)v14, 0xC0);
                                u32 t20 = (u32)(((s32)v15 < (s32)0x0u) ? t19 : v15);
                                u32 t21 = (u32)((s32)t20 >> 3);
                                u32 t22 = (u32)(t20 & 0xF8u);
                                u32 t23 = (u32)(v15 - t22);
                                u64 t24 = (u64)((u8*)v16) + (u64)(s32)t21;
                                u32 v17 = (u32)At<u8>((void*)t24, 0x0);
                                u32 t25 = (u32)((u32)l7 << (t23 & 31));
                                u32 t26 = (u32)(t25 | v17);
                                u32 t27 = (u32)(v17 & ~ t25);
                                u32 t28 = (u32)(((u32)l9 != 0x0u) ? t26 : t27);
                                u64 t29 = (u64)((u8*)v16) + (u64)(s32)t21;
                                At<u8>((void*)t29, 0x0) = (u8)t28;
                                At<u8>((void*)v14, 0xB4) = (u8)(u32)l7;
                                m23 = (u64)t21;
                            }
                            u64 v18 = At<u64>((void*)l10, 0x8);
                            u64 m98;
                            u64 m87;
                            u64 m85;
                            u64 m88;
                            u64 m89;
                            u64 m93;
                            u64 m97;
                            f32 m81;
                            f32 m82;
                            if (v18 == 0) {
                                m98 = l10;
                                m87 = l5;
                                m85 = l4;
                                m88 = l6;
                                m89 = l7;
                                m93 = m23;
                                m97 = l9;
                                m81 = l3;
                                m82 = JUNK_S(1);
                            } else {
                                u32 v19 = (u32)At<u8>((void*)v18, 0x48);
                                u32 t30 = (u32)(((u32)(v19 & 0x2u) == 0) ? 1 : 0);
                                u32 t31 = (u32)((u32)l9 ^ t30);
                                u64 m80;
                                u64 m69;
                                u64 m67;
                                u64 m70;
                                u64 m71;
                                u64 m75;
                                u64 m79;
                                f32 m63;
                                f32 m64;
                                if (((t31 >> 0) & 1) == 0) {
                                    u32 t32 = (u32)(v19 & 0xFFFFFFFDu);
                                    u32 t33 = (u32)(((u32)l9 != 0x0u) ? (u32)l6 : 0x0u);
                                    u32 t34 = (u32)(t32 | t33);
                                    At<u8>((void*)v18, 0x48) = (u8)t34;
                                    u64 m62;
                                    u64 m51;
                                    u64 m49;
                                    u64 m52;
                                    u64 m53;
                                    u64 m57;
                                    u64 m61;
                                    f32 m45;
                                    f32 m46;
                                    if (((v19 >> 2) & 1) != 0) {
                                        m62 = l10;
                                        m51 = l5;
                                        m49 = l4;
                                        m52 = l6;
                                        m53 = l7;
                                        m57 = m23;
                                        m61 = l9;
                                        m45 = l3;
                                        m46 = JUNK_S(1);
                                    } else {
                                        u32 t35 = (u32)(t34 & 0x3u);
                                        u64 m44;
                                        u64 m33;
                                        u64 m31;
                                        u64 m34;
                                        u64 m35;
                                        u64 m39;
                                        u64 m43;
                                        f32 m27;
                                        f32 m28;
                                        if (t35 != 0x3u) {
                                            m44 = l10;
                                            m33 = l5;
                                            m31 = l4;
                                            m34 = l6;
                                            m35 = l7;
                                            m39 = m23;
                                            m43 = l9;
                                            m27 = l3;
                                            m28 = JUNK_S(1);
                                        } else {
                                            At<u32>(frame, 0x1C) = (u32)l9;
                                            u64 v20 = At<u64>((void*)v18, 0x28);
                                            At<u64>(frame, 0x10) = l4;
                                            At<u64>(frame, 0x20) = l10;
                                            At<u64>(frame, 0x28) = l5;
                                            u64 l11 = v20;
                                            for (;;) {
                                                u64 v21 = At<u64>((void*)l11, 0x0);
                                                if (v21 != 0) {
                                                    l11 = v21;
                                                    continue;
                                                } else {
                                                    break;
                                                }
                                            }
                                            At<void*>(frame, 0x8) = (u8*)l11 + 0x78;
                                            Floats4f r0 = Fn_nn_os((u8*)l11 + 0x78);
                                            u64 v22 = At<u64>((void*)l11, 0x30);
                                            At<u64>((void*)v18, 0x18) = v22;
                                            At<u64>((void*)v18, 0x20) = 0x0;
                                            if (!(v22 == 0)) {
                                                At<u64>((void*)v22, 0x20) = v18;
                                            }
                                            u64 v23 = At<u64>((void*)l11, 0x38);
                                            At<void*>((void*)l11, 0x38) = (u8*)v23 + 0x1;
                                            u64 v24 = At<u64>((void*)l11, 0x28);
                                            if (v24 == 0) {
                                                At<u64>((void*)l11, 0x28) = v18;
                                            }
                                            u64 v25 = At<u64>((void*)l11, 0x30);
                                            u64 v26 = At<u64>(frame, 0x8);
                                            if (!(v25 != v22)) {
                                                At<u64>((void*)l11, 0x30) = v18;
                                            }
                                            u64 r1 = Fn_7100063580(l11, r0.f0, r0.f1, r0.f2, r0.f3);
                                            u64 v27 = At<u64>((void*)r1, 0x0);
                                            Fn_71001C0B60(v27, (u8*)v18 + 0x38, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
                                            Floats2f r3 = Fn_nn_os_3(v26);
                                            u32 v28 = (u32)At<u8>((void*)v18, 0x48);
                                            u64 v29 = At<u64>(frame, 0x10);
                                            u32 t36 = (u32)(v28 | 0x4u);
                                            At<u8>((void*)v18, 0x48) = (u8)t36;
                                            u32 v30 = At<u32>(frame, 0x1C);
                                            u64 v31 = At<u64>(frame, 0x20);
                                            u64 v32 = At<u64>(frame, 0x28);
                                            m44 = v31;
                                            m33 = v32;
                                            m31 = v29;
                                            m34 = 0x2;
                                            m35 = 0x1;
                                            m39 = 0x0;
                                            m43 = (u64)v30;
                                            m27 = r3.f0;
                                            m28 = r3.f1;
                                        }
                                        m62 = m44;
                                        m51 = m33;
                                        m49 = m31;
                                        m52 = m34;
                                        m53 = m35;
                                        m57 = m39;
                                        m61 = m43;
                                        m45 = m27;
                                        m46 = m28;
                                    }
                                    m80 = m62;
                                    m69 = m51;
                                    m67 = m49;
                                    m70 = m52;
                                    m71 = m53;
                                    m75 = m57;
                                    m79 = m61;
                                    m63 = m45;
                                    m64 = m46;
                                } else {
                                    m80 = l10;
                                    m69 = l5;
                                    m67 = l4;
                                    m70 = l6;
                                    m71 = l7;
                                    m75 = m23;
                                    m79 = l9;
                                    m63 = l3;
                                    m64 = JUNK_S(1);
                                }
                                m98 = m80;
                                m87 = m69;
                                m85 = m67;
                                m88 = m70;
                                m89 = m71;
                                m93 = m75;
                                m97 = m79;
                                m81 = m63;
                                m82 = m64;
                            }
                            if ((u64)((u64)m98 + 0x18) != m87) {
                                u64 nl4 = m85;
                                u64 nl5 = m87;
                                u64 nl6 = m88;
                                u64 nl7 = m89;
                                u64 nl8 = m93;
                                u64 nl9 = m97;
                                u64 nl10 = (u64)((u64)m98 + 0x18);
                                l4 = nl4;
                                l5 = nl5;
                                l6 = nl6;
                                l7 = nl7;
                                l8 = nl8;
                                l9 = nl9;
                                l10 = nl10;
                                continue;
                            } else {
                                m99 = m81;
                                m100 = m82;
                                m103 = m85;
                                break;
                            }
                        }
                        m118 = m99;
                        m119 = m100;
                        m126 = m103;
                    }
                    m147 = m118;
                    m148 = m119;
                    m155 = m126;
                }
                m176 = m147;
                m177 = m148;
                m184 = m155;
            }
            tail3:;
            m205 = m176;
            m206 = m177;
            m213 = m184;
        }
        m234 = m205;
        m235 = m206;
        m242 = m213;
    }
    return {m234, m235};
}
