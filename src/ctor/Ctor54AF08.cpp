// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
Pair2 Fn_710054B670(u64, u64) __asm__("Fn_710054B670");
u64 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_CInputStream_Skip(void*, u32) __asm__("_ZN12CInputStream4SkipEm");
Pair2 Fn_Free(u64, u64) __asm__("_Z4FreePv");
Pair2 Fn_Init54B2E4(u64, void*, void*) __asm__("_Z10Init54B2E4P9Obj54B2E4Phm");
u64 Fn_ReadIdGuid16D604(void*, void*) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
Pair2 Fn_ReleaseRefAt8(u64, u64) __asm__("_Z13ReleaseRefAt8P6RefAt8");

struct Obj54AF08 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u32 mUnk28;  // 0x28
    u32 mUnk2C;  // 0x2C
    u64 mUnk30;  // 0x30
};

u64 Fn_710054AF08(Obj54AF08* self, u8* a1, u8* a2) __asm__("Fn_710054AF08");

// 0x710054AF08
u64 Fn_710054AF08(Obj54AF08* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0xA0];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(frame, 0x20) = 0x0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(a1, (frame + 0x20), 0x2, 0x0);  // cold
        u32 v1 = (u32)At<u16>(frame, 0x20);  // cold
        m6 = v1;  // cold
        m4 = r0;  // cold
    } else {
        u64 v2 = At<u64>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = (u32)At<u16>((void*)t0, 0x0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x2;
        u64 v5 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v5 + 0x2;
        m6 = v4;
        m4 = (u64)(u64)self;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t2 = (u32)(m6);
    if (!((v6 != 0x0u)))  // cold
        t2 = (u32)((u32)((u32)(u32)(((m6 >> 8) & 0x00FF00FF) | ((m6 & 0x00FF00FF) << 8))));  // cold
    u64 m86;
    if (t2 == 0) {
        m86 = m4;
    } else {
        At<void*>(frame, 0x0) = (frame + 0x30);
        At<void*>(frame, 0x8) = (u8*)self + 0x18;
        u64 v7 = (u64)Got_7101822E08;
        u64 m79;
        u64 l0 = m4;
        u64 l1 = (u64)(u64)(frame + 0x20);
        u64 l2 = 0x0;
        u64 l3 = (u64)t2;
        for (;;) {
            u32 v8 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x20) = 0x0;
            u32 m8;
            u64 m7;
            if (v8 == 0) {
                u64 r1 = Fn_CInputStream_Read(a1, (frame + 0x20), 0x4, 0x0);  // cold
                u32 v9 = At<u32>(frame, 0x20);  // cold
                m8 = v9;  // cold
                m7 = r1;  // cold
            } else {
                u64 v10 = At<u64>(a1, 0x20);
                u64 v11 = At<u64>(a1, 0x8);
                u64 t3 = (u64)((u8*)v10) + v11;
                u32 v12 = At<u32>((void*)t3, 0x0);
                At<void*>(a1, 0x8) = (u8*)v11 + 0x4;
                u64 v13 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v13 + 0x4;
                m8 = v12;
                m7 = l0;
            }
            u32 v14 = At<u32>(a1, 0x38);
            u32 m9;
            if (v14 == 0) {
                u32 t4 = (u32)__builtin_bswap32(m8);  // cold
                m9 = t4;  // cold
            } else {
                m9 = m8;
            }
            u32 v15 = (u32)At<u8>(a1, 0x29);
            At<u16>(frame, 0x20) = 0x0;
            u32 m12;
            u32 m11;
            u64 m10;
            if (v15 == 0) {
                u64 r2 = Fn_CInputStream_Read(a1, (frame + 0x20), 0x2, 0x0);  // cold
                u32 v16 = (u32)At<u16>(frame, 0x20);  // cold
                u32 v17 = At<u32>(a1, 0x38);  // cold
                m12 = v16;  // cold
                m11 = v17;  // cold
                m10 = r2;  // cold
            } else {
                u64 v18 = At<u64>(a1, 0x20);
                u64 v19 = At<u64>(a1, 0x8);
                u64 t5 = (u64)((u8*)v18) + v19;
                u32 v20 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(a1, 0x8) = (u8*)v19 + 0x2;
                u64 v21 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v21 + 0x2;
                m12 = v20;
                m11 = v14;
                m10 = m7;
            }
            u32 t7 = (u32)(m12);
            if (!((m11 != 0x0u)))  // cold
                t7 = (u32)((u32)((u32)(u32)(((m12 >> 8) & 0x00FF00FF) | ((m12 & 0x00FF00FF) << 8))));  // cold
            u64 m78;
            u64 m73;
            u64 m76;
            if (m9 == 0xEF1AD904u) {
                u32 v22 = self->mUnk28;
                At<u32>(frame, 0x20) = 0x0;
                u32 v23 = (u32)At<u8>(a1, 0x29);
                u32 m16;
                u32 m15;
                u64 m13;
                u64 m14;
                if (v23 == 0) {
                    Pair2 p3 = ((Pair2 (*)(void*, void*, u32, u32))Fn_CInputStream_Read)(a1, (frame + 0x20), 0x4, 0x0);  // cold
                    u64 r3 = p3.x;  // cold
                    u64 y3 = p3.y;  // cold
                    u32 v24 = At<u32>(frame, 0x20);  // cold
                    u32 v25 = At<u32>(a1, 0x38);  // cold
                    m16 = v25;  // cold
                    m15 = v24;  // cold
                    m13 = r3;  // cold
                    m14 = y3;  // cold
                } else {
                    u64 v26 = At<u64>(a1, 0x20);
                    u64 v27 = At<u64>(a1, 0x8);
                    u64 t8 = (u64)((u8*)v26) + v27;
                    u32 v28 = At<u32>((void*)t8, 0x0);
                    At<void*>(a1, 0x8) = (u8*)v27 + 0x4;
                    u64 v29 = At<u64>(a1, 0x30);
                    At<void*>(a1, 0x30) = (u8*)v29 + 0x4;
                    m16 = m11;
                    m15 = v28;
                    m13 = m10;
                    m14 = (u64)t7;
                }
                u32 m17;
                if (m16 == 0) {
                    u32 t9 = (u32)__builtin_bswap32(m15);  // cold
                    m17 = t9;  // cold
                } else {
                    m17 = m15;
                }
                u64 m50;
                u64 m51;
                void* m52;
                u64 m55;
                u64 m53;
                if (m17 == v22) {
                    m50 = m13;
                    m51 = m14;
                    m52 = a2;
                    m55 = l3;
                    m53 = l1;
                } else {
                    u64 v30 = At<u64>(a2, 0x0);
                    At<u64>(frame, 0x10) = v30;
                    At<void*>(frame, 0x18) = (frame + 0x10);
                    u64 v31 = At<u64>(frame, 0x8);
                    At<u64>(frame, 0x20) = v30;
                    At<u64>(frame, 0x28) = 0x0;
                    u64 v32 = At<u64>(frame, 0x0);
                    At<u64>((void*)v32, 0x0) = 0x0;
                    At<u64>((void*)v32, 0x8) = 0x0;
                    u64 m38;
                    u64 m34;
                    if ((u8*)l1 == (u8*)v31) {
                        m38 = l3;
                        m34 = m13;
                    } else {
                        u64 v33 = self->mUnk30;
                        u64 v34 = (u64)(s32)self->mUnk28;
                        u64 m28;
                        u64 m26;
                        u64 m27;
                        u64 m29;
                        if ((u32)v34 != 0) {
                            u64 t10 = (u64)(v34 + (v34 << 1));
                            u64 t11 = (u64)(t10 << 3);
                            u64 m23;
                            u64 l4 = m13;
                            u64 l5 = v33;
                            u64 l6 = t11;
                            for (;;) {
                                Pair2 p4 = Fn_ReleaseRefAt8(l5, JUNK_X(1));
                                u64 r4 = p4.x;
                                u64 y4 = p4.y;
                                u64 t12 = (u64)(l6 - 0x18ull);
                                if (l6 != 0x18ull) {
                                    u64 nl4 = r4;
                                    u64 nl5 = (u64)((u64)l5 + 0x18);
                                    u64 nl6 = t12;
                                    l4 = nl4;
                                    l5 = nl5;
                                    l6 = nl6;
                                    continue;
                                } else {
                                    m23 = y4;
                                    break;
                                }
                            }
                            u64 v35 = self->mUnk30;
                            m28 = v35;
                            m26 = m23;
                            m27 = (u64)(u64)(frame + 0x20);
                            m29 = (u64)(u32)l3;
                        } else {
                            m28 = v33;
                            m26 = m14;
                            m27 = l1;
                            m29 = l3;
                        }
                        u64 v36 = self->mUnk20;
                        self->mUnk28 = 0x0;
                        u64 m31;
                        if ((u8*)v36 == (u8*)m28) {
                            m31 = m26;
                        } else {
                            Pair2 p5 = Fn_Free(m28, m26);
                            u64 r5 = p5.x;
                            u64 y5 = p5.y;
                            m31 = y5;
                        }
                        u64 v37 = At<u64>(frame, 0x20);
                        u64 v38 = At<u64>(frame, 0x28);
                        self->mUnk18 = v37;
                        self->mUnk20 = 0x0;
                        if (v38 != 0) {
                            u64 m32;  // cold
                            if ((u8*)v38 == (u8*)m27) {  // cold
                                u64 v39 = At<u64>(frame, 0x8);  // cold
                                m32 = v39;  // cold
                            } else {
                                At<u64>(frame, 0x28) = m27;  // cold
                                m32 = v38;  // cold
                            }
                            self->mUnk20 = m32;  // cold
                        } else {
                            At<u64>(frame, 0x28) = m27;
                        }
                        u32 v40 = At<u32>(frame, 0x30);
                        u32 v41 = At<u32>(frame, 0x34);
                        self->mUnk28 = v40;
                        self->mUnk2C = v41;
                        u64 v42 = At<u64>(frame, 0x38);
                        self->mUnk30 = v42;
                        u64 v43 = At<u64>(frame, 0x0);
                        At<u64>((void*)v43, 0x0) = 0x0;
                        At<u64>((void*)v43, 0x8) = 0x0;
                        u64 r6 = ((u64 (*)(u64, u64))Fn_Free)(0x0, m31);
                        m38 = m29;
                        m34 = r6;
                    }
                    u64 v44 = (u64)(s32)self->mUnk28;
                    if ((u32)v44 != 0) {
                        u64 v45 = self->mUnk30;
                        u64 t13 = (u64)(v44 + (v44 << 1));
                        u64 t14 = (u64)(t13 << 3);
                        u64 l7 = m34;
                        u64 l8 = v45;
                        u64 l9 = t14;
                        for (;;) {
                            u64 r7 = ((u64 (*)(u64, u64))Fn_ReleaseRefAt8)(l8, JUNK_X(1));
                            u64 t15 = (u64)(l9 - 0x18ull);
                            if (l9 == 0x18ull) {
                                break;
                            } else {
                                u64 nl7 = r7;
                                u64 nl8 = (u64)((u64)l8 + 0x18);
                                u64 nl9 = t15;
                                l7 = nl7;
                                l8 = nl8;
                                l9 = nl9;
                                continue;
                            }
                        }
                    }
                    u64 v46 = At<u64>(frame, 0x8);
                    self->mUnk28 = 0x0;
                    Pair2 p8 = Fn_710054B670(v46, (u64)m17);
                    u64 r8 = p8.x;
                    u64 y8 = p8.y;
                    m50 = r8;
                    m51 = y8;
                    m52 = a2;
                    m55 = (u64)(u32)m38;
                    m53 = (u64)(u64)(frame + 0x20);
                }
                u64 m68;
                if (m17 == 0) {
                    m68 = m50;
                } else {
                    u64 m65;
                    u64 l10 = m50;
                    u64 l11 = m51;
                    u64 l12 = 0x0;
                    for (;;) {
                        u32 v47 = self->mUnk28;
                        u32 v48 = self->mUnk2C;
                        u32 m58;
                        if ((s32)v47 >= (s32)v48) {
                            u64 v49 = At<u64>(frame, 0x8);  // cold
                            u32 t16 = (u32)(v48 << 1);  // cold
                            u32 t17 = (u32)((v48 == 0x0u) ? 0x4u : t16);  // cold
                            u64 t18 = (u64)(s32)t17;  // cold
                            Fn_710054B670(v49, t18);  // cold
                            u32 v50 = self->mUnk28;  // cold
                            m58 = v50;  // cold
                        } else {
                            m58 = v47;
                        }
                        u64 v51 = self->mUnk30;
                        u32 t19 = (u32)(m58 + 0x1u);
                        self->mUnk28 = t19;
                        u64 t20 = (u64)(s32)m58;
                        u64 t21 = (u64)(v51 + (u64)(s64)(s32)m58 * (u64)(s64)(s32)0x18u);
                        At<u64>((void*)t21, 0x0) = 0x0;
                        At<u64>((void*)t21, 0x8) = v7;
                        __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        u64 t26 = (u64)(v51 + (u64)(s64)(s32)(u32)t20 * (u64)(s64)(s32)0x18u);
                        At<u32>((void*)t26, 0x10) = 0x3F800000;
                        u64 v52 = self->mUnk30;
                        u64 v53 = (u64)(s32)self->mUnk28;
                        u64 t27 = (u64)(v52 + (u64)(s64)(s32)(u32)v53 * (u64)(s64)(s32)0x18u);
                        u64 t28 = (u64)(t27 - 0x18ull);
                        Pair2 p10 = Fn_Init54B2E4(t28, a1, m52);
                        u64 r10 = p10.x;
                        u64 y10 = p10.y;
                        u32 t29 = (u32)((u32)l12 + 0x1u);
                        if (t29 != m17) {
                            u64 nl10 = r10;
                            u64 nl11 = y10;
                            u64 nl12 = (u64)t29;
                            l10 = nl10;
                            l11 = nl11;
                            l12 = nl12;
                            continue;
                        } else {
                            m65 = r10;
                            break;
                        }
                    }
                    m68 = m65;
                }
                m78 = m55;
                m73 = m68;
                m76 = m53;
            } else {
                u64 m71;
                if (m9 != 0x80AF6A0u) {
                    u64 r11 = Fn_CInputStream_Skip(a1, (u64)t7);  // cold
                    m71 = r11;  // cold
                } else {
                    u64 r12 = Fn_ReadIdGuid16D604((frame + 0x20), a1);
                    u64 v54 = At<u64>(frame, 0x20);
                    u64 v55 = At<u64>(frame, 0x28);
                    self->mUnk00 = v54;
                    self->mUnk08 = v55;
                    u32 v56 = At<u32>(frame, 0x30);
                    self->mUnk10 = v56;
                    m71 = r12;
                }
                m78 = l3;
                m73 = m71;
                m76 = l1;
            }
            u32 t30 = (u32)((u32)l2 + 0x1u);
            if (t30 != (u32)m78) {
                u64 nl0 = m73;
                u64 nl1 = m76;
                u64 nl2 = (u64)t30;
                u64 nl3 = m78;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                m79 = m73;
                break;
            }
        }
        m86 = m79;
    }
    return m86;
}
