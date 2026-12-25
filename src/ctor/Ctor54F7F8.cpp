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

Pair2 Fn_710054FB5C(u64, u64) __asm__("Fn_710054FB5C");
u64 Fn_710054FDF0(void*, void*, void*) __asm__("Fn_710054FDF0");
u64 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");
u64 Fn_Free(u64, u64) __asm__("_Z4FreePv");
Pair2 Fn_Init54FCDC(void*, u64) __asm__("_Z10Init54FCDCP9Obj54FCDCm");
Pair2 Fn_ReadProperties54FB60(u64, void*, void*) __asm__("_Z20ReadProperties54FB60P16Properties54FB60R12CInputStream");

struct Obj54F7F8 {
    u8 mPad0[0x28];
    u64 mUnk28;  // 0x28
    u8 mPad30[0x8];
    u32 mUnk38;  // 0x38
    u32 mUnk3C;  // 0x3C
    u64 mUnk40;  // 0x40
};

void Init54F7F8(Obj54F7F8* self, u8* a1, u8* a2);

// 0x710054F7F8
void Init54F7F8(Obj54F7F8* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x90];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(frame, 0x10) = 0x0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(a1, (frame + 0x10), 0x2, 0x0);
        u32 v1 = (u32)At<u16>(frame, 0x10);
        m6 = v1;
        m4 = r0;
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
    u32 t1 = (u32)(u32)(((m6 >> 8) & 0x00FF00FF) | ((m6 & 0x00FF00FF) << 8));
    u32 t2 = (u32)((v6 != 0x0u) ? m6 : t1);
    u64 m79;
    if (t2 != 0) {
        u64 m73;
        u64 l0 = m4;
        u64 l1 = 0x0;
        u64 l2 = (u64)(u64)(frame + 0x10);
        for (;;) {
            u32 v7 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x10) = 0x0;
            u32 m8;
            u64 m7;
            if (v7 == 0) {
                u64 r1 = Fn_CInputStream_Read(a1, (frame + 0x10), 0x4, 0x0);
                u32 v8 = At<u32>(frame, 0x10);
                m8 = v8;
                m7 = r1;
            } else {
                u64 v9 = At<u64>(a1, 0x20);
                u64 v10 = At<u64>(a1, 0x8);
                u64 t3 = (u64)((u8*)v9) + v10;
                u32 v11 = At<u32>((void*)t3, 0x0);
                At<void*>(a1, 0x8) = (u8*)v10 + 0x4;
                u64 v12 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v12 + 0x4;
                m8 = v11;
                m7 = l0;
            }
            u32 v13 = At<u32>(a1, 0x38);
            u32 m9;
            if (v13 == 0) {
                u32 t4 = (u32)__builtin_bswap32(m8);
                m9 = t4;
            } else {
                m9 = m8;
            }
            u32 v14 = (u32)At<u8>(a1, 0x29);
            At<u16>(frame, 0x10) = 0x0;
            u32 m12;
            u32 m11;
            u64 m10;
            if (v14 == 0) {
                u64 r2 = Fn_CInputStream_Read(a1, (frame + 0x10), 0x2, 0x0);
                u32 v15 = (u32)At<u16>(frame, 0x10);
                u32 v16 = At<u32>(a1, 0x38);
                m12 = v15;
                m11 = v16;
                m10 = r2;
            } else {
                u64 v17 = At<u64>(a1, 0x20);
                u64 v18 = At<u64>(a1, 0x8);
                u64 t5 = (u64)((u8*)v17) + v18;
                u32 v19 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(a1, 0x8) = (u8*)v18 + 0x2;
                u64 v20 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v20 + 0x2;
                m12 = v19;
                m11 = v13;
                m10 = m7;
            }
            u32 t6 = (u32)(u32)(((m12 >> 8) & 0x00FF00FF) | ((m12 & 0x00FF00FF) << 8));
            u32 t7 = (u32)((m11 != 0x0u) ? m12 : t6);
            u64 m68;
            u64 m72;
            if (m9 != 0x4FE2A3F7u) {
                u64 m13;
                if (m9 != 0x4B1939CCu) {
                    u64 r3 = Fn_CInputStream_Skip(a1, (u64)t7);
                    m13 = r3;
                } else {
                    u64 r4 = Fn_710054FDF0((u8*)self + 0x8, a1, a2);
                    m13 = r4;
                }
                m68 = m13;
                m72 = l2;
            } else {
                u32 v21 = self->mUnk38;
                At<u32>(frame, 0x10) = 0x0;
                u32 v22 = (u32)At<u8>(a1, 0x29);
                u32 m18;
                u32 m17;
                u64 m15;
                u64 m16;
                if (v22 == 0) {
                    Pair2 p5 = ((Pair2 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (frame + 0x10), 0x4, 0x0);
                    u64 r5 = p5.x;
                    u64 y5 = p5.y;
                    u32 v23 = At<u32>(frame, 0x10);
                    u32 v24 = At<u32>(a1, 0x38);
                    m18 = v24;
                    m17 = v23;
                    m15 = r5;
                    m16 = y5;
                } else {
                    u64 v25 = At<u64>(a1, 0x20);
                    u64 v26 = At<u64>(a1, 0x8);
                    u64 t8 = (u64)((u8*)v25) + v26;
                    u32 v27 = At<u32>((void*)t8, 0x0);
                    At<void*>(a1, 0x8) = (u8*)v26 + 0x4;
                    u64 v28 = At<u64>(a1, 0x30);
                    At<void*>(a1, 0x30) = (u8*)v28 + 0x4;
                    m18 = m11;
                    m17 = v27;
                    m15 = m10;
                    m16 = (u64)t7;
                }
                u32 m19;
                if (m18 == 0) {
                    u32 t9 = (u32)__builtin_bswap32(m17);
                    m19 = t9;
                } else {
                    m19 = m17;
                }
                u64 m50;
                u64 m51;
                void* m52;
                u64 m54;
                if (m19 == v21) {
                    m50 = m15;
                    m51 = m16;
                    m52 = a2;
                    m54 = l2;
                } else {
                    u64 v29 = At<u64>(a2, 0x0);
                    u64 v30 = self->mUnk40;
                    At<u64>(frame, 0x20) = 0x0;
                    At<u64>(frame, 0x28) = 0x0;
                    u32 v31 = self->mUnk38;
                    At<u64>(frame, 0x10) = v29;
                    At<u64>(frame, 0x18) = 0x0;
                    At<u64>(frame, 0x0) = v29;
                    At<void*>(frame, 0x8) = (frame + 0x0);
                    u32 m37;
                    u64 m33;
                    u64 m35;
                    if (l2 == (u64)((u64)self + 0x28)) {
                        m37 = v31;
                        m33 = m15;
                        m35 = v30;
                    } else {
                        u64 m29;
                        u64 m28;
                        u64 m30;
                        u64 m27;
                        if (v31 != 0) {
                            u64 t10 = (u64)(s32)v31;
                            u64 t11 = (u64)(t10 << 4);
                            u64 m25;
                            u64 m24;
                            u64 l3 = m15;
                            u64 l4 = v30;
                            u64 l5 = t11;
                            for (;;) {
                                Pair2 p6 = Fn_710054FB5C(l4, JUNK_X(1));
                                u64 r6 = p6.x;
                                u64 y6 = p6.y;
                                u64 t12 = (u64)(l5 - 0x10ull);
                                if (l5 != 0x10ull) {
                                    u64 nl3 = r6;
                                    u64 nl4 = (u64)((u64)l4 + 0x10);
                                    u64 nl5 = t12;
                                    l3 = nl3;
                                    l4 = nl4;
                                    l5 = nl5;
                                    continue;
                                } else {
                                    m25 = y6;
                                    m24 = r6;
                                    break;
                                }
                            }
                            u64 v32 = self->mUnk40;
                            m29 = v32;
                            m28 = m25;
                            m30 = (u64)(u64)(frame + 0x10);
                            m27 = m24;
                        } else {
                            m29 = v30;
                            m28 = m16;
                            m30 = l2;
                            m27 = m15;
                        }
                        u64 v33 = At<u64>(self, 0x30);
                        self->mUnk38 = 0x0;
                        u64 m31;
                        if ((u8*)v33 == (u8*)m29) {
                            m31 = m27;
                        } else {
                            u64 r7 = Fn_Free(m29, m28);
                            m31 = r7;
                        }
                        u64 v34 = At<u64>(frame, 0x10);
                        u64 v35 = At<u64>(frame, 0x18);
                        self->mUnk28 = v34;
                        At<u64>(self, 0x30) = 0x0;
                        if (v35 != 0) {
                            if ((u8*)v35 == (u8*)m30) {
                                At<void*>(self, 0x30) = (u8*)self + 0x28;
                            } else {
                                At<u64>(frame, 0x18) = m30;
                                At<u64>(self, 0x30) = v35;
                            }
                        } else {
                            At<u64>(frame, 0x18) = m30;
                        }
                        u32 v36 = At<u32>(frame, 0x20);
                        u32 v37 = At<u32>(frame, 0x24);
                        self->mUnk38 = v36;
                        self->mUnk3C = v37;
                        u64 v38 = At<u64>(frame, 0x28);
                        self->mUnk40 = v38;
                        m37 = v36;
                        m33 = m31;
                        m35 = v38;
                    }
                    if (m37 != 0) {
                        u64 t13 = (u64)(s32)m37;
                        u64 t14 = (u64)(t13 << 4);
                        u64 l6 = m33;
                        u64 l7 = m35;
                        u64 l8 = t14;
                        for (;;) {
                            u64 r8 = ((u64 (*)(u64, u64))Fn_710054FB5C)(l7, JUNK_X(1));
                            u64 t15 = (u64)(l8 - 0x10ull);
                            if (l8 == 0x10ull) {
                                break;
                            } else {
                                u64 nl6 = r8;
                                u64 nl7 = (u64)((u64)l7 + 0x10);
                                u64 nl8 = t15;
                                l6 = nl6;
                                l7 = nl7;
                                l8 = nl8;
                                continue;
                            }
                        }
                    }
                    self->mUnk38 = 0x0;
                    Pair2 p9 = Fn_Init54FCDC((u8*)self + 0x28, (u64)m19);
                    u64 r9 = p9.x;
                    u64 y9 = p9.y;
                    m50 = r9;
                    m51 = y9;
                    m52 = a2;
                    m54 = (u64)(u64)(frame + 0x10);
                }
                u64 m65;
                if (m19 == 0) {
                    m65 = m50;
                } else {
                    u64 m62;
                    u64 l9 = m50;
                    u64 l10 = m51;
                    u64 l11 = (u64)m19;
                    for (;;) {
                        u32 v39 = self->mUnk38;
                        u32 v40 = self->mUnk3C;
                        u32 m57;
                        if ((s32)v39 >= (s32)v40) {
                            u32 t16 = (u32)(v40 << 1);
                            u32 t17 = (u32)((v40 == 0x0u) ? 0x4u : t16);
                            u64 t18 = (u64)(s32)t17;
                            Fn_Init54FCDC((u8*)self + 0x28, t18);
                            u32 v41 = self->mUnk38;
                            m57 = v41;
                        } else {
                            m57 = v39;
                        }
                        u64 v42 = self->mUnk40;
                        u32 t19 = (u32)(m57 + 0x1u);
                        self->mUnk38 = t19;
                        u64 t20 = (u64)(v42 + ((u64)(s32)m57 << 4));
                        At<u64>((void*)t20, 0x0) = 0x0;
                        At<u64>((void*)t20, 0x8) = 0x0;
                        u64 v43 = self->mUnk40;
                        u64 v44 = (u64)(s32)self->mUnk38;
                        u64 t21 = (u64)(v43 + (v44 << 4));
                        u64 t22 = (u64)(t21 - 0x10ull);
                        Pair2 p11 = Fn_ReadProperties54FB60(t22, a1, m52);
                        u64 r11 = p11.x;
                        u64 y11 = p11.y;
                        u32 t23 = (u32)((u32)l11 - 0x1u);
                        if ((u32)l11 != 0x1u) {
                            u64 nl9 = r11;
                            u64 nl10 = y11;
                            u64 nl11 = (u64)t23;
                            l9 = nl9;
                            l10 = nl10;
                            l11 = nl11;
                            continue;
                        } else {
                            m62 = r11;
                            break;
                        }
                    }
                    m65 = m62;
                }
                m68 = m65;
                m72 = m54;
            }
            u32 t24 = (u32)((u32)l1 + 0x1u);
            if (t24 == t2) {
                m73 = m68;
                break;
            } else {
                u64 nl0 = m68;
                u64 nl1 = (u64)t24;
                u64 nl2 = m72;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            }
        }
        m79 = m73;
    } else {
        m79 = m4;
    }

}
