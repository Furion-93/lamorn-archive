// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017B2F20[] __asm__("g_71017B2F20");
Pair2 Fn_71009ED69C(void*, void*) __asm__("Fn_71009ED69C");
void Fn_7100A27248(void*, u64) __asm__("Fn_7100A27248");
Pair2 Fn_7100E548E0(u64, u64) __asm__("Fn_7100E548E0");
Pair2 Fn_7100E5492C(u64, u64) __asm__("Fn_7100E5492C");
u64 Fn_7100E54974(u64, u64) __asm__("Fn_7100E54974");
Pair2 Fn_7100E5497C(u64, u32) __asm__("Fn_7100E5497C");
void Fn_7100E58EA0(void*) __asm__("Fn_7100E58EA0");
u64 Fn_Free(u64, u64) __asm__("_Z4FreePv");
u32 Fn_ReadBits8A6D44(u64, u64) __asm__("_Z14ReadBits8A6D44P9BitReaderi");
u64 Fn_SoundVoiceHeap_Reserve(void*, u64) __asm__("_ZN14SoundVoiceHeap7ReserveEl");
u64 Fn__ZnamPKcPv(u64, u64, u64) __asm__("_ZnamPKcPv");

struct ObjE51A58 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x4C];
    u32 mUnk54;  // 0x54
};

u32 InitE51A58(ObjE51A58* self, u8* a1, u8* a2);

// 0x7100E51A58
u32 InitE51A58(ObjE51A58* self, u8* a1, u8* a2) {
    alignas(8) u8 loc0[0xC];
    alignas(4) u8 locC[0xC4];
    u64 v0 = self->mUnk00;
    u64 v1 = At<u64>((void*)v0, 0x58);
    u64 r0 = ((u64 (*)(void*))v1)(self);
    u64 m38;
    void* m40;
    if (r0 == 0) {
        m38 = r0;
        m40 = a2;
    } else {
        u32 v2 = At<u32>((void*)r0, 0x0);
        u32 t0 = (u32)(v2 >> 24);
        u64 m32;
        void* m34;
        if (t0 != 0) {
            u64 m21;  // cold
            u64 l0 = r0;  // cold
            u64 l1 = (u64)(u64)G_71013B3A56;  // cold
            u64 l2 = r0;  // cold
            u64 l3 = (u64)v2;  // cold
            for (;;) {  // cold
                u32 t1 = (u32)((u32)l3 >> 24);  // cold
                u64 m13;  // cold
                u64 m14;  // cold
                u64 l4 = l0;  // cold
                u64 l5 = l1;  // cold
                u64 l6 = 0x0;  // cold
                for (;;) {  // cold
                    u64 v3 = (u64)(s32)At<u32>(a2, 0x0);  // cold
                    u64 v4 = (u64)(s32)At<u32>(a2, 0x4);  // cold
                    u32 t2 = (u32)((s32)(u32)v3 >> 2);  // cold
                    u64 t3 = (u64)&((f32*)(l2 + 0x4))[l6];  // cold
                    u32 v5 = At<u32>((void*)t3, 0x0);  // cold
                    u32 t4 = (u32)(((s32)t2 > (s32)0x4u) ? t2 : 0x4u);  // cold
                    u64 t5 = (u64)((u64)t4 + v3);  // cold
                    u64 m7;  // cold
                    u64 m8;  // cold
                    u64 m6;  // cold
                    u64 m5;  // cold
                    if (t5 > v4) {  // cold
                        u64 t6 = (u64)(t5 << 2);  // cold
                        u64 r1 = Fn__ZnamPKcPv(t6, l5, 0x0);  // cold
                        u64 v6 = (u64)(s32)At<u32>(a2, 0x0);  // cold
                        At<u64>(loc0, 0x0) = r1;  // cold
                        u64 v7 = At<u64>(a2, 0x8);  // cold
                        u64 m2;  // cold
                        if ((u32)v6 == 0) {  // cold
                            m2 = v7;  // cold
                        } else {
                            u64 t7 = (u64)(v6 << 2);  // warm 1
                            u64 l7 = v7;  // warm 1
                            u64 l8 = t7;  // warm 1
                            u64 l9 = r1;  // warm 1
                            for (;;) {  // warm 1
                                u32 v8 = At<u32>((void*)l7, 0x0);  // warm 1
                                u64 t8 = (u64)(l8 - 0x4ull);  // warm 1
                                At<u32>((void*)l9, 0x0) = v8;  // warm 1
                                if (l8 != 0x4ull) {  // warm 1
                                    u64 nl7 = (u64)((u64)l7 + 0x4);  // warm 1
                                    u64 nl8 = t8;  // warm 1
                                    u64 nl9 = (u64)((u64)l9 + 0x4);  // warm 1
                                    l7 = nl7;  // warm 1
                                    l8 = nl8;  // warm 1
                                    l9 = nl9;  // warm 1
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u64 v9 = At<u64>(a2, 0x8);  // warm 2
                            m2 = v9;  // warm 2
                        }
                        u64 r2 = Fn_Free(m2, 0x0);  // warm 3
                        u64 v10 = At<u64>(loc0, 0x0);  // warm 3
                        At<u32>(a2, 0x4) = (u32)t5;  // warm 3
                        At<u64>(a2, 0x8) = v10;  // warm 3
                        u32 v11 = At<u32>(a2, 0x0);  // warm 3
                        m7 = (u64)v11;  // warm 3
                        m8 = (u64)(u32)t5;  // warm 3
                        m6 = (u64)(u64)G_71013B3A56;  // warm 3
                        m5 = r2;  // warm 3
                    } else {
                        m7 = v3;  // warm 4
                        m8 = v4;  // warm 4
                        m6 = l5;  // warm 4
                        m5 = l4;  // warm 4
                    }
                    u64 m12;  // warm 5
                    u64 m9;  // warm 5
                    u64 m10;  // warm 5
                    if ((s32)(u32)m7 >= (s32)(u32)m8) {  // warm 5
                        u32 t9 = (u32)((u32)m8 << 1);  // warm 5
                        u32 t10 = (u32)(((u32)m8 == 0x0u) ? 0x4u : t9);  // warm 5
                        u64 t11 = (u64)(s32)t10;  // warm 5
                        u64 r3 = Fn_SoundVoiceHeap_Reserve(a2, t11);  // warm 5
                        u32 v12 = At<u32>(a2, 0x0);  // warm 5
                        m12 = (u64)v12;  // warm 5
                        m9 = r3;  // warm 5
                        m10 = m6;  // warm 5
                    } else {
                        m12 = m7;  // warm 6
                        m9 = m5;  // warm 6
                        m10 = m6;  // warm 6
                    }
                    u64 v13 = At<u64>(a2, 0x8);  // warm 7
                    u32 t12 = (u32)(v5 & 0x3FFFFFFu);  // warm 7
                    u32 t13 = (u32)((u32)m12 + 0x1u);  // warm 7
                    At<u32>(a2, 0x0) = t13;  // warm 7
                    u64 t14 = (u64)&((f32*)(v13))[(u64)(s32)(u32)m12];  // warm 7
                    At<u32>((void*)t14, 0x0) = t12;  // warm 7
                    if ((u64)((u64)l6 + 0x1) != (u64)t1) {  // warm 7
                        u64 nl4 = m9;  // warm 7
                        u64 nl5 = m10;  // warm 7
                        u64 nl6 = (u64)((u64)l6 + 0x1);  // warm 7
                        l4 = nl4;  // warm 7
                        l5 = nl5;  // warm 7
                        l6 = nl6;  // warm 7
                        continue;
                    } else {
                        m13 = m9;  // warm 8
                        m14 = m10;  // warm 8
                        break;
                    }
                }
                u32 v14 = At<u32>((void*)l2, 0x0);  // warm 9
                u64 t15 = (u64)((u64)v14 >> 22);  // warm 9
                u64 t16 = (u64)(t15 & 0x3FCull);  // warm 9
                u64 t17 = (u64)((u64)((u64)l2 + 0x4) + t16);  // warm 9
                u32 v15 = At<u32>((void*)t17, 0x0);  // warm 9
                u32 t18 = (u32)(v15 >> 24);  // warm 9
                if (t18 != 0) {  // warm 9
                    u64 nl0 = m13;  // warm 9
                    u64 nl1 = m14;  // warm 9
                    u64 nl2 = t17;  // warm 9
                    u64 nl3 = (u64)v15;  // warm 9
                    l0 = nl0;  // warm 9
                    l1 = nl1;  // warm 9
                    l2 = nl2;  // warm 9
                    l3 = nl3;  // warm 9
                    continue;
                } else {
                    m21 = m13;  // warm 10
                    break;
                }
            }
            m32 = m21;  // warm 11
            m34 = a2;  // warm 11
        } else {
            m32 = r0;
            m34 = a2;
        }
        m38 = m32;
        m40 = m34;
    }
    u32 v16 = self->mUnk54;
    At<u64>(locC, 0x44) = 0x0;
    At<u64>(locC, 0x4C) = 0xFFFFFFFF00000000;
    At<void*>(locC, 0x14) = (locC + 0x34);
    At<void*>(locC, 0x1C) = self;
    u64 t19 = (u64)((u64)(u64)self + (u64)v16);
    At<u64>(locC, 0x54) = 0x0;
    At<u64>(locC, 0x5C) = 0x0;
    At<u64>(locC, 0x34) = t19;
    At<u64>(locC, 0x3C) = 0x0;
    At<u64>(locC, 0x24) = 0x0;
    At<void*>(locC, 0x2C) = (locC + 0x4);
    At<u64>(locC, 0x4) = 0x0;
    At<u64>(locC, 0xC) = 0x0;
    u64 m45;
    u64 m46;
    u64 l10 = m38;
    u64 l11 = (u64)(u64)(locC + 0x14);
    for (;;) {
        u64 v17 = At<u64>((void*)l11, 0x0);
        u32 r4 = Fn_ReadBits8A6D44(v17, 0x4);
        u64 t20 = (u64)&((u64*)(G_71017B2F20))[(u64)(s32)r4];
        u64 v18 = At<u64>((void*)t20, 0x0);
        Pair2 p5 = ((Pair2 (*)(u64))v18)(l11);
        u64 r5 = p5.x;
        u64 y5 = p5.y;
        if (r5 != 0) {
            u64 nl10 = r5;
            u64 nl11 = r5;
            l10 = nl10;
            l11 = nl11;
            continue;
        } else {
            m45 = r5;
            m46 = y5;
            break;
        }
    }
    u64 v19 = At<u64>(locC, 0xC);
    u64 v20 = (u64)(s32)At<u32>(locC, 0x4);
    u64 m66;
    u64 m64;
    if ((u32)v20 == 0) {
        m66 = v19;
        m64 = m46;
    } else {
        u64 v21 = At<u64>(a1, 0xA0);
        u64 t21 = (u64)(v20 << 1);
        u64 v22 = At<u64>(a1, 0x10);
        u64 v23 = At<u64>(a1, 0x18);
        u64 m61;
        u64 l12 = m45;
        u64 l13 = v19;
        u64 l14 = t21;
        for (;;) {
            u64 v24 = At<u64>((void*)v22, 0x10);
            u32 v25 = (u32)At<u16>((void*)l13, 0x0);
            Pair2 p6 = Fn_7100E5492C(v24, (u64)v25);
            u64 r6 = p6.x;
            u64 y6 = p6.y;
            u64 m58;
            u64 m59;
            if ((((u32)r6 >> 31) & 1) != 0) {
                m58 = r6;
                m59 = y6;
            } else {
                u64 v26 = At<u64>((void*)v22, 0x10);
                u64 t22 = (u64)&((f32*)(v26))[(u64)(u32)(u32)r6];
                u32 v27 = At<u32>((void*)t22, 0x10);
                u32 t23 = (u32)(v27 & 0x1F0000u);
                u64 m56;
                u64 m57;
                if (t23 != (0x50u << 12)) {
                    m56 = v26;
                    m57 = (u64)(u32)r6;
                } else {
                    u64 r7 = Fn_7100E54974(v26, (u64)(u32)r6);
                    u64 v28 = At<u64>((void*)v23, 0x18);
                    Pair2 p8 = Fn_7100E548E0(v28, r7);
                    u64 r8 = p8.x;
                    u64 y8 = p8.y;
                    u64 m54;
                    u64 m55;
                    if ((u32)((u32)r8 + 0x1u) == 0) {
                        m54 = r8;
                        m55 = y8;
                    } else {
                        u32 t24 = (u32)((u32)r8 & 0x3Fu);
                        u32 t25 = (u32)(((u32)r8 >> 6) & 0x3FF);
                        Pair2 p9 = Fn_7100E5497C(v23, (u64)t24);
                        u64 r9 = p9.x;
                        u64 y9 = p9.y;
                        u32 t26 = (u32)((u32)r9 + t25);
                        u64 v29 = At<u64>((void*)v21, 0x20);
                        u32 t27 = (u32)(t26 << 1);
                        u64 t28 = (u64)&((f32*)(v29))[(u64)(s32)t27];
                        u32 v30 = At<u32>((void*)t28, 0x0);
                        u64 m52;
                        u64 m53;
                        if ((u32)(0x3FFFFFFu & (u32)~v30) == 0) {
                            m52 = r9;
                            m53 = y9;
                        } else {
                            u64 t29 = (u64)(s32)t27;
                            u32 v31 = At<u32>((void*)m40, 0x0);
                            u32 t30 = (u32)((s32)v31 >> 2);
                            u32 t31 = (u32)(((s32)t30 > (s32)0x4u) ? t30 : 0x4u);
                            Fn_7100A27248(m40, (u64)t31);
                            u64 t32 = (u64)&((f32*)(v29))[t29];
                            u32 v32 = At<u32>((void*)t32, 0x0);
                            u32 t33 = (u32)(v32 & 0x3FFFFFFu);
                            At<u32>(locC, 0x0) = t33;
                            Pair2 p11 = Fn_71009ED69C(m40, (locC + 0x0));
                            u64 r11 = p11.x;
                            u64 y11 = p11.y;
                            m52 = r11;
                            m53 = y11;
                        }
                        m54 = m52;
                        m55 = m53;
                    }
                    m56 = m54;
                    m57 = m55;
                }
                m58 = m56;
                m59 = m57;
            }
            u64 t34 = (u64)(l14 - 0x2ull);
            if (l14 != 0x2ull) {
                u64 nl12 = m58;
                u64 nl13 = (u64)((u64)l13 + 0x2);
                u64 nl14 = t34;
                l12 = nl12;
                l13 = nl13;
                l14 = nl14;
                continue;
            } else {
                m61 = m59;
                break;
            }
        }
        u64 v33 = At<u64>(locC, 0xC);
        m66 = v33;
        m64 = m61;
    }
    Fn_Free(m66, m64);
    Fn_7100E58EA0((locC + 0x34));
    return 0x1;
}
