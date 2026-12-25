// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BEA00[] __asm__("g_71013BEA00");
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_7101787610[] __asm__("g_7101787610");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
u64 Fn_AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
void Fn_InitDD6AE4(void*, u64) __asm__("_Z10InitDD6AE4P9ObjDD6AE4Ph");
void Fn_InitDD6D58(void*, u64, u64, u64) __asm__("_Z10InitDD6D58P9ObjDD6D58Phjj");
u64 Fn_TSharedArray_I5VoiceE(void*, u64) __asm__("_ZN12TSharedArrayI5VoiceE7ReserveEl");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");
f32 Fn_powf(f32, f32) __asm__("powf");

struct Obj1985CC {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x8];
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
    u32 mUnk20;  // 0x20
    u32 mUnk24;  // 0x24
    u64 mUnk28;  // 0x28
};

u64 Fn_71001985CC(Obj1985CC* self, u64 a1, u32 a2, u8* a3, u64 a4, u8* a5, u64 a6, f32 f0) __asm__("Fn_71001985CC");

// 0x71001985CC
u64 Fn_71001985CC(Obj1985CC* self, u64 a1, u32 a2, u8* a3, u64 a4, u8* a5, u64 a6, f32 f0) {
    alignas(16) u8 frame[0x70];
    u32 v0 = At<u32>(a3, 0x0);
    u64 m506;
    if (v0 == 0) {
        m506 = (u64)(u64)self;
        goto tail0;
    } else {
        u32 v1 = self->mUnk10;
        u64 v2 = self->mUnk18;
        u64 m3;
        if (v1 == 0) {
            m3 = v2;
            goto tail1;
        }
        {
            u64 t0 = (u64)(s32)v1;
            u64 t1 = (u64)(t0 << 4);
            u64 l0 = v2;
            u64 l1 = t1;
            for (;;) {
                u64 v3 = At<u64>((void*)l0, 0x0);
                if (v3 == 0) {
                    goto tail2;
                } else {
                    u32 v4 = At<u32>((void*)v3, 0x4);
                    if (v4 == (u32)a1) {
                        m3 = l0;
                        goto tail1;
                    } else {
                        goto tail2;
                    }
                }
                tail2:;
                {
                    u64 t2 = (u64)(l1 - 0x10ull);
                    if (l1 != 0x10ull) {
                        u64 nl0 = (u64)((u64)l0 + 0x10);
                        u64 nl1 = t2;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            goto tail4;
        }
        tail1:;
        {
            u64 t3 = (u64)(v2 + ((u64)(s32)v1 << 4));
            if (!(m3 == t3)) {
                u64 v5 = (u64)(s32)self->mUnk20;
                u64 v6 = self->mUnk28;
                u64 m19;
                if ((u32)v5 == 0) {
                    m19 = v6;
                    goto tail5;
                }
                {
                    u64 t4 = (u64)(v5 << 4);
                    u64 l2 = t4;
                    u64 l3 = v6;
                    for (;;) {
                        u64 v7 = At<u64>((void*)l3, 0x0);
                        if (v7 == 0) {
                            goto tail6;
                        } else {
                            u32 v8 = At<u32>((void*)v7, 0x4);
                            if (v8 == (u32)a1) {
                                m19 = l3;
                                goto tail5;
                            } else {
                                goto tail6;
                            }
                        }
                        tail6:;
                        {
                            u64 t5 = (u64)(l2 - 0x10ull);
                            if (l2 != 0x10ull) {
                                u64 nl2 = t5;
                                u64 nl3 = (u64)((u64)l3 + 0x10);
                                l2 = nl2;
                                l3 = nl3;
                                continue;
                            } else {
                                if (v1 == 0) {
                                    break;
                                } else {
                                    u64 v9 = self->mUnk18;
                                    u64 t6 = (u64)((u64)((s64)(u64)((u64)v1 << 32) >> 32) << 4);
                                    u64 l4 = t6;
                                    u64 l5 = v9;
                                    for (;;) {
                                        u64 v10 = At<u64>((void*)l5, 0x0);
                                        if (v10 == 0) {
                                            goto tail8;
                                        } else {
                                            u32 v11 = At<u32>((void*)v10, 0x4);
                                            if (v11 == (u32)a1) {
                                                if (l4 == 0) {
                                                    break;
                                                } else {
                                                    At<u8>((void*)v10, 0x8) = 0x1;
                                                    break;
                                                }
                                            } else {
                                                goto tail8;
                                            }
                                        }
                                        tail8:;
                                        {
                                            u64 t7 = (u64)(l4 - 0x10ull);
                                            if (l4 != 0x10ull) {
                                                u64 nl4 = t7;
                                                u64 nl5 = (u64)((u64)l5 + 0x10);
                                                l4 = nl4;
                                                l5 = nl5;
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                    }
                                    break;
                                }
                            }
                        }
                    }
                    goto tail10;
                }
                tail5:;
                {
                    u64 t8 = (u64)&((Stride<16>*)(v6))[v5];
                    u32 m157;
                    if (m19 != t8) {
                        u64 v12 = At<u64>((void*)m19, 0x0);  // cold
                        u64 v13 = At<u64>((void*)v12, 0x128);  // cold
                        u64 m28;  // cold
                        if (v13 == 0) {  // cold
                            m28 = v13;  // cold
                        } else {
                            At<u64>((void*)v12, 0x128) = 0x0;  // warm 1
                            u64 v14 = At<u64>((void*)v13, 0x0);  // warm 1
                            u64 v15 = At<u64>((void*)v14, 0x8);  // warm 1
                            u64 r0 = ((u64 (*)(u64))v15)(v13);  // warm 1
                            m28 = r0;  // warm 1
                        }
                        u64 v16 = At<u64>((void*)m19, 0x8);  // warm 2
                        u32 m42;  // warm 2
                        u32 t10 = __atomic_sub_fetch((u32*)((u8*)v16 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 2
                        m42 = t10;  // warm 2
                        u64 m51;  // warm 2
                        if ((s32)m42 <= (s32)0x0u) {  // warm 2
                            u64 v17 = At<u64>((void*)m19, 0x8);  // warm 2
                            u64 v18 = At<u64>((void*)v17, 0x0);  // warm 2
                            u64 v19 = At<u64>((void*)v18, 0x8);  // warm 2
                            u64 r1 = ((u64 (*)(u64))v19)(v17);  // warm 2
                            m51 = r1;  // warm 2
                        } else {
                            m51 = m28;  // warm 3
                        }
                        u64 v20 = self->mUnk28;  // warm 4
                        u64 t13 = (u64)(m19 - v20);  // warm 4
                        u64 t14 = (u64)((s64)t13 >> 4);  // warm 4
                        u64 v21 = (u64)(s32)self->mUnk20;  // warm 4
                        u64 t15 = (u64)(v20 + (v21 << 4));  // warm 4
                        u64 m104;  // warm 4
                        if (t15 != (u64)((u64)m19 + 0x10)) {  // warm 4
                            u64 l6 = m51;  // warm 4
                            u64 l7 = t14;  // warm 4
                            u64 l8 = (u64)((u64)m19 + 0x10);  // warm 4
                            u64 l9 = v20;  // warm 4
                            u64 l10 = (u64)(u64)G_7101825338;  // warm 4
                            for (;;) {  // warm 4
                                u64 v22 = At<u64>((void*)l8, 0x0);  // warm 4
                                u64 t16 = (u64)(l9 + (l7 << 4));  // warm 4
                                At<u64>((void*)t16, 0x0) = v22;  // warm 4
                                u64 v23 = At<u64>((void*)l8, 0x8);  // warm 4
                                At<u64>((void*)t16, 0x8) = v23;  // warm 4
                                At<u64>((void*)l8, 0x0) = 0x0;  // warm 4
                                At<u64>((void*)l8, 0x8) = l10;  // warm 4
                                __atomic_add_fetch((u32*)((u8*)l10 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 4
                                u64 v24 = At<u64>((void*)l8, 0x8);  // warm 4
                                u32 m66;  // warm 4
                                u32 t22 = __atomic_sub_fetch((u32*)((u8*)v24 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 4
                                m66 = t22;  // warm 4
                                u64 m72;  // warm 4
                                u64 m77;  // warm 4
                                u64 m78;  // warm 4
                                if ((s32)m66 <= (s32)0x0u) {  // warm 4
                                    u64 v25 = At<u64>((void*)l8, 0x8);  // warm 4
                                    At<u64>(frame, 0x8) = l9;  // warm 4
                                    u64 v26 = At<u64>((void*)v25, 0x0);  // warm 4
                                    u64 v27 = At<u64>((void*)v26, 0x8);  // warm 4
                                    u64 r2 = ((u64 (*)(u64))v27)(v25);  // warm 4
                                    u64 v28 = At<u64>(frame, 0x8);  // warm 4
                                    m72 = r2;  // warm 4
                                    m77 = v28;  // warm 4
                                    m78 = (u64)(u64)G_7101825338;  // warm 4
                                } else {
                                    m72 = l6;  // warm 5
                                    m77 = l9;  // warm 5
                                    m78 = l10;  // warm 5
                                }
                                u64 v29 = self->mUnk28;  // warm 6
                                u64 v30 = (u64)(s32)self->mUnk20;  // warm 6
                                u64 t25 = (u64)(v29 + (v30 << 4));  // warm 6
                                if ((u64)((u64)l8 + 0x10) == t25) {  // warm 6
                                    break;
                                } else {
                                    u64 nl6 = m72;  // warm 7
                                    u64 nl7 = (u64)((u64)l7 + 0x1);  // warm 7
                                    u64 nl8 = (u64)((u64)l8 + 0x10);  // warm 7
                                    u64 nl9 = m77;  // warm 7
                                    u64 nl10 = m78;  // warm 7
                                    l6 = nl6;  // warm 7
                                    l7 = nl7;  // warm 7
                                    l8 = nl8;  // warm 7
                                    l9 = nl9;  // warm 7
                                    l10 = nl10;  // warm 7
                                    continue;
                                }
                            }
                            m104 = (u64)((u64)l7 + 0x1);  // warm 8
                        } else {
                            m104 = t14;  // warm 9
                        }
                        u32 v31 = self->mUnk10;  // warm 10
                        self->mUnk20 = (u32)m104;  // warm 10
                        if (v31 != 0) {  // warm 10
                            m157 = v31;  // warm 10
                            goto tail11;  // warm 10
                        }
                    } else {
                        if (!(v1 == 0)) {
                            m157 = v1;
                            goto tail11;
                        }
                    }
                    goto tail12;
                    tail11:;
                    {
                        u64 v32 = self->mUnk18;
                        u64 t26 = (u64)((u64)((s64)(u64)((u64)m157 << 32) >> 32) << 4);
                        u64 l11 = t26;
                        u64 l12 = v32;
                        for (;;) {
                            u64 v33 = At<u64>((void*)l12, 0x0);
                            if (v33 == 0) {
                                goto tail13;
                            } else {
                                u32 v34 = At<u32>((void*)v33, 0x4);
                                if (v34 == (u32)a1) {
                                    if (l11 == 0) {
                                        break;
                                    } else {
                                        At<u8>((void*)v33, 0x8) = 0x1;
                                        break;
                                    }
                                } else {
                                    goto tail13;
                                }
                            }
                            tail13:;
                            {
                                u64 t27 = (u64)(l11 - 0x10ull);
                                if (l11 != 0x10ull) {
                                    u64 nl11 = t27;
                                    u64 nl12 = (u64)((u64)l12 + 0x10);
                                    l11 = nl11;
                                    l12 = nl12;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                    }
                    tail12:;
                }
                tail10:;
            }
        }
        tail4:;
        u64 r3 = Fn_AllocTagged(0x140, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
        At<u8>((void*)r3, 0x11) = (u8)(u32)a6;
        At<void*>((void*)r3, 0x0) = G_7101787610;
        At<u32>((void*)r3, 0x8) = 0x1;
        At<u8>((void*)r3, 0x10) = (u8)(u32)a2;
        At<u16>((void*)r3, 0x12) = 0xFFFF;
        At<u32>((void*)r3, 0x14) = (u32)a1;
        At<u8>((void*)r3, 0x18) = 0x0;
        At<u16>((void*)r3, 0x1A) = 0x0;
        f32 m263;
        if (f0 >= 0.0f) {
            m263 = 1.0f;  // warm 11
        } else {
            f32 m256;
            if (!(f0 <= -95.0f)) {
                f32 v35 = At<f32>(G_71013BEA00, 0);  // warm 12
                f32 t28 = f0 * v35;  // warm 12
                f32 r4 = Fn_powf(10.0f, t28);  // warm 12
                m256 = r4;  // warm 12
            } else {
                m256 = 0.0f;
            }
            m263 = m256;
        }
        At<f32>((void*)r3, 0x1C) = m263;
        At<u64>((void*)r3, 0x20) = 0x0;
        Fn_InitDD6AE4((u8*)r3 + 0x28, a4);
        At<u32>((void*)r3, 0x98) = 0x0;
        Fn_memcpy((u8*)r3 + 0x9C, G_71013C0168, 0x30);
        At<u64>((void*)r3, 0xCC) = 0x0;
        u32 v36 = (u32)At<u8>((void*)r3, 0x10);
        At<u32>((void*)r3, 0xD4) = 0x0;
        At<u64>((void*)r3, 0xF8) = 0x0;
        At<u64>((void*)r3, 0x100) = 0x0;
        At<u64>((void*)r3, 0x118) = 0x7F7FFFFFFF7FFFFF;
        At<u16>((void*)r3, 0x120) = 0x0;
        At<u8>((void*)r3, 0x122) = 0x0;
        At<u64>((void*)r3, 0x108) = 0x0;
        At<u64>((void*)r3, 0x110) = 0x0;
        u64 v37 = At<u64>(a5, 0x0);
        u64 v38 = At<u64>(a5, 0x8);
        At<u64>((void*)r3, 0x138) = 0x0;
        At<u64>((void*)r3, 0x128) = v37;
        At<u64>((void*)r3, 0x130) = v38;
        u64 v39 = self->mUnk00;
        u32 v40 = At<u32>(a3, 0x0);
        At<u16>((void*)r3, 0x1A) = 0x0;
        Fn_InitDD6D58((u8*)r3 + 0x10, v39, 0xFF, (u64)v36);
        u64 v41 = At<u64>((void*)r3, 0x138);
        u64 m483;
        if (v41 == 0) {
            m483 = v41;
        } else {
            u64 v42 = At<u64>((void*)v41, 0x0);
            u64 v43 = At<u64>((void*)v42, 0x60);
            Pair2 p8 = ((Pair2 (*)(u64, u64))v43)(v41, (u64)v40);
            u64 r8 = p8.x;
            u64 y8 = p8.y;
            u64 v44 = (u64)(s32)At<u32>(a3, 0x0);
            u64 m329;
            u64 m467;
            if ((u32)v44 == 0) {
                m329 = r8;
                goto tail15;
            }
            {
                u64 v45 = At<u64>(a3, 0x8);
                u64 t29 = (u64)(v44 << 3);
                u64 m323;
                u64 m317;
                u64 l13 = y8;
                u64 l14 = 0x0;
                u64 l15 = v45;
                u64 l16 = t29;
                u64 l17 = 0x1;
                u64 l18 = 0x0;
                for (;;) {
                    u64 v46 = At<u64>((void*)l15, 0x0);
                    u64 m308;
                    u64 m309;
                    u64 m311;
                    u64 m312;
                    u64 m307;
                    if (v46 == 0) {
                        m308 = l13;
                        m309 = l14;
                        m311 = l17;
                        m312 = l18;
                        m307 = 0x0;
                    } else {
                        u64 v47 = At<u64>((void*)r3, 0x138);
                        u64 m297;
                        u64 m298;
                        u64 m299;
                        u64 m302;
                        if (v47 == 0) {
                            m297 = 0x0;
                            m298 = l13;
                            m299 = l14;
                            m302 = l18;
                        } else {
                            u32 v48 = (u32)At<u8>((void*)r3, 0x13);
                            u64 v49 = self->mUnk00;
                            if (!(v48 != 0x1u)) {
                                u64 v50 = At<u64>((void*)v46, 0x0);
                                u64 v51 = At<u64>((void*)v50, 0x10);
                                u32 r9 = ((u32 (*)(u64))v51)(v46);
                                if ((u32)(r9 & 0xFFu) == 0) {
                                    goto tail16;
                                }
                                {
                                    u64 v52 = At<u64>((void*)v46, 0x0);
                                    u64 v53 = At<u64>((void*)v52, 0x10);
                                    u32 r10 = ((u32 (*)(u64))v53)(v46);
                                    u32 t30 = (u32)(r10 & 0xFFu);
                                    if (!(t30 != 0x1u)) {
                                        goto tail16;
                                    }
                                    goto tail17;
                                }
                                tail16:;
                                {
                                    u32 v54 = (u32)At<u16>((void*)r3, 0x1A);
                                    u32 t31 = (u32)(v54 + 0x1u);
                                    At<u16>((void*)r3, 0x1A) = (u16)t31;
                                }
                                tail17:;
                            }
                            u64 v55 = At<u64>((void*)r3, 0x138);
                            u64 v56 = At<u64>((void*)v55, 0x0);
                            u64 v57 = At<u64>((void*)v56, 0x68);
                            Pair2 p11 = ((Pair2 (*)(u64, u64, u64))v57)(v55, v49, v46);
                            u64 r11 = p11.x;
                            u64 y11 = p11.y;
                            m297 = r11;
                            m298 = y11;
                            m299 = 0x0;
                            m302 = 0x0;
                        }
                        u32 t32 = (u32)(((u32)m297 != 0x0u) ? 1 : 0);
                        m308 = m298;
                        m309 = m299;
                        m311 = (u64)t32;
                        m312 = m302;
                        m307 = m297;
                    }
                    u64 t33 = (u64)(l16 - 0x8ull);
                    if (l16 != 0x8ull) {
                        u64 nl13 = m308;
                        u64 nl14 = m309;
                        u64 nl15 = (u64)((u64)l15 + 0x8);
                        u64 nl16 = t33;
                        u64 nl17 = m311;
                        u64 nl18 = m312;
                        l13 = nl13;
                        l14 = nl14;
                        l15 = nl15;
                        l16 = nl16;
                        l17 = nl17;
                        l18 = nl18;
                        continue;
                    } else {
                        m323 = m311;
                        m317 = m307;
                        break;
                    }
                }
                if (!((((u32)m323 >> 0) & 1) == 0)) {
                    m329 = m317;
                    goto tail15;
                }
                m467 = m317;
                goto tail18;
            }
            tail15:;
            {
                u32 v58 = self->mUnk20;
                u64 v59 = self->mUnk28;
                u64 t34 = (u64)(s32)v58;
                u64 m366;
                u64 m454;
                if (v58 == 0) {
                    m366 = v59;
                    goto tail19;
                }
                {
                    u64 t35 = (u64)(t34 << 4);
                    u64 m356;
                    u64 l19 = t35;
                    u64 l20 = v59;
                    for (;;) {
                        u64 v60 = At<u64>((void*)l20, 0x0);
                        if (v60 == 0) {
                            goto tail20;
                        } else {
                            u32 v61 = At<u32>((void*)v60, 0x4);
                            if (v61 == (u32)a1) {
                                m366 = l20;
                                goto tail19;
                            } else {
                                goto tail20;
                            }
                        }
                        tail20:;
                        {
                            u64 t36 = (u64)(l19 - 0x10ull);
                            if (l19 != 0x10ull) {
                                u64 nl19 = t36;
                                u64 nl20 = (u64)((u64)l20 + 0x10);
                                l19 = nl19;
                                l20 = nl20;
                                continue;
                            } else {
                                u32 v62 = self->mUnk24;
                                u64 m348;
                                u64 m349;
                                u32 m345;
                                u64 m343;
                                if ((s32)v58 >= (s32)v62) {
                                    u32 t37 = (u32)(v62 << 1);  // warm 13
                                    u32 t38 = (u32)((v62 == 0x0u) ? 0x4u : t37);  // warm 13
                                    u64 t39 = (u64)(s32)t38;  // warm 13
                                    u64 r12 = Fn_TSharedArray_I5VoiceE((u8*)self + 0x20, t39);  // warm 13
                                    u32 v63 = self->mUnk20;  // warm 13
                                    u64 t40 = (u64)(s32)v63;  // warm 13
                                    u64 v64 = self->mUnk28;  // warm 13
                                    m348 = v64;  // warm 13
                                    m349 = t40;  // warm 13
                                    m345 = v63;  // warm 13
                                    m343 = r12;  // warm 13
                                } else {
                                    m348 = v59;
                                    m349 = t34;
                                    m345 = v58;
                                    m343 = m329;
                                }
                                u64 t41 = (u64)(m348 + (m349 << 4));
                                u32 t42 = (u32)(m345 + 0x1u);
                                self->mUnk20 = t42;
                                At<void*>((void*)t41, 0x0) = (u8*)r3 + 0x10;
                                At<u64>((void*)t41, 0x8) = r3;
                                __atomic_add_fetch((u32*)((u8*)r3 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m356 = m343;
                                break;
                            }
                        }
                    }
                    m454 = m356;
                    goto tail22;
                }
                tail19:;
                {
                    u64 t47 = (u64)(v59 + ((u64)(s32)v58 << 4));
                    void* m433;
                    u64 m428;
                    u64 m442;
                    if (m366 == t47) {
                        u32 v65 = self->mUnk24;
                        u64 m376;
                        u64 m377;
                        u32 m373;
                        u64 m371;
                        if ((s32)v58 >= (s32)v65) {
                            u32 t48 = (u32)(v65 << 1);  // warm 14
                            u32 t49 = (u32)((v65 == 0x0u) ? 0x4u : t48);  // warm 14
                            u64 t50 = (u64)(s32)t49;  // warm 14
                            u64 r13 = Fn_TSharedArray_I5VoiceE((u8*)self + 0x20, t50);  // warm 14
                            u32 v66 = self->mUnk20;  // warm 14
                            u64 t51 = (u64)(s32)v66;  // warm 14
                            u64 v67 = self->mUnk28;  // warm 14
                            m376 = v67;  // warm 14
                            m377 = t51;  // warm 14
                            m373 = v66;  // warm 14
                            m371 = r13;  // warm 14
                        } else {
                            m376 = v59;
                            m377 = t34;
                            m373 = v58;
                            m371 = m329;
                        }
                        u64 t52 = (u64)(m376 + (m377 << 4));
                        u32 t53 = (u32)(m373 + 0x1u);
                        self->mUnk20 = t53;
                        At<void*>((void*)t52, 0x0) = (u8*)r3 + 0x10;
                        m433 = (u8*)t52 + 0x8;
                        m428 = m371;
                        goto tail23;
                    }
                    {
                        u64 v68 = At<u64>((void*)m366, 0x0);
                        u64 m417;
                        u64 m393;
                        if (v68 == 0) {
                            m393 = m329;
                            goto tail24;
                        }
                        {
                            u64 v69 = At<u64>((void*)v68, 0x128);
                            u64 m387;
                            u64 m382;
                            if (v69 == 0) {
                                m387 = v68;
                                m382 = v69;
                            } else {
                                At<u64>((void*)v68, 0x128) = 0x0;
                                u64 v70 = At<u64>((void*)v69, 0x0);
                                u64 v71 = At<u64>((void*)v70, 0x8);
                                u64 r14 = ((u64 (*)(u64))v71)(v69);
                                u64 v72 = At<u64>((void*)m366, 0x0);
                                m387 = v72;
                                m382 = r14;
                            }
                            if (!(m387 == (u64)((u64)r3 + 0x10))) {
                                m393 = m382;
                                goto tail24;
                            }
                            m417 = m382;
                            goto tail25;
                        }
                        tail24:;
                        {
                            u64 v73 = At<u64>((void*)m366, 0x8);
                            u32 m401;
                            u32 t55 = __atomic_sub_fetch((u32*)((u8*)v73 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m401 = t55;
                            u64 m406;
                            if ((s32)m401 <= (s32)0x0u) {
                                u64 v74 = At<u64>((void*)m366, 0x8);  // warm 15
                                u64 v75 = At<u64>((void*)v74, 0x0);  // warm 15
                                u64 v76 = At<u64>((void*)v75, 0x8);  // warm 15
                                u64 r15 = ((u64 (*)(u64))v76)(v74);  // warm 15
                                m406 = r15;  // warm 15
                            } else {
                                m406 = m393;
                            }
                            At<void*>((void*)m366, 0x0) = (u8*)r3 + 0x10;
                            m433 = (u8*)m366 + 0x8;
                            m428 = m406;
                            goto tail23;
                        }
                        tail25:;
                        m442 = m417;
                        goto tail26;
                    }
                    tail23:;
                    {
                        At<u64>((void*)m433, 0x0) = r3;
                        __atomic_add_fetch((u32*)((u8*)r3 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m442 = m428;
                    }
                    tail26:;
                    m454 = m442;
                }
                tail22:;
                m467 = m454;
            }
            tail18:;
            m483 = m467;
        }
        u32 m495;
        u32 t63 = __atomic_sub_fetch((u32*)((u8*)r3 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m495 = t63;
        if ((s32)m495 <= (s32)0x0u) {
            u64 v77 = At<u64>((void*)r3, 0x0);  // warm 16
            u64 v78 = At<u64>((void*)v77, 0x8);  // warm 16
            return ((u64 (*)(u64, u64))v78)(r3, v78);  // warm 16
        } else {
            m506 = m483;
            goto tail0;
        }
    }
    tail0:;
    {
        return m506;
    }
}
