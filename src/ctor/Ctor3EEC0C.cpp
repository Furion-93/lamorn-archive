// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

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

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017BE9A0[] __asm__("g_71017BE9A0");
extern u8 G_71017BEA00[] __asm__("g_71017BEA00");
extern u8 G_71017D4A98[] __asm__("g_71017D4A98");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u64 G_710182C348 __asm__("g_710182C348");
extern u64 G_710182C358 __asm__("g_710182C358");
extern u64 G_710182C368 __asm__("g_710182C368");
Pair2 Fn_710006221C(u64, void*, u64, void*) __asm__("Fn_710006221C");
void Fn_710026DFF8(void*, u64) __asm__("Fn_710026DFF8");
void Fn_710026E1E0(void*, u64) __asm__("Fn_710026E1E0");
u64 Fn_71002DBFFC(void*, u64, u64) __asm__("Fn_71002DBFFC");
f32 Fn_71003EF5BC(void*, void*, u64) __asm__("Fn_71003EF5BC");
u64 Fn_7100611E00(void*, u64) __asm__("Fn_7100611E00");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
Pair2 Fn_Get3EF3A4(void*, u64, u64, u64, u64, u64, u64, u64, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("_Z9Get3EF3A4P9Obj3EF3A4mmmmmmmffffffff");
void Fn_Init3EF9E0(void*, u64, u64, u64) __asm__("_Z10Init3EF9E0P9Obj3EF9E0mmm");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj3EEC0C {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x278];
    u8 mUnk2B0;  // 0x2B0
    u8 mPad2B1[0x7];
    u32 mUnk2B8;  // 0x2B8
    u8 mPad2BC[0x4];
    u64 mUnk2C0;  // 0x2C0
};

f32 Fn_71003EEC0C(Obj3EEC0C* self, u8* a1, u64 a2) __asm__("Fn_71003EEC0C");

// 0x71003EEC0C
f32 Fn_71003EEC0C(Obj3EEC0C* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0x210];
    u32 v0 = (u32)self->mUnk2B0;
    At<u32>(frame, 0x158) = 0x0;
    At<u8>(frame, 0x15C) = 0x0;
    At<u32>(frame, 0x160) = 0x0;
    At<void*>(frame, 0x178) = (frame + 0x164);
    At<u64>(frame, 0x168) = 0x0;
    At<u64>(frame, 0x170) = 0x0;
    u64 m453;
    u64 m458;
    void* m457;
    void* m510;
    u64 m511;
    if (v0 == 0) {
        m453 = (u64)(u64)a1;
        m458 = a2;
        m457 = a1;
        goto tail0;
    }
    {
        u64 v1 = self->mUnk30;
        u32 v2 = (u32)At<u8>((void*)v1, 0x229);
        if (!(v2 == 0)) {
            u64 v3 = self->mUnk20;
            At<u8>(frame, 0xB4) = 0x0;
            At<u64>(frame, 0x140) = 0x0;
            At<u64>(frame, 0x148) = 0x0;
            u64 v4 = (u64)(s32)At<u32>((void*)v3, 0xC8);
            At<void*>(frame, 0x150) = (frame + 0xBC);
            At<u32>(frame, 0xB0) = 0x0;
            At<u32>(frame, 0xB8) = 0x0;
            if (!((u32)v4 == 0)) {
                u64 v5 = At<u64>((void*)v3, 0xD0);
                u64 t0 = (u64)(v4 << 2);
                u64 m0;
                u64 l0 = 0x0;
                u8* l1 = (u8*)(v5);
                u8* e2 = (u8*)((u64)(l1 + (t0)));
                for (;;) {
                    u32 v6 = At<u32>(l1, 0x0);
                    u64 t1 = (u64)((v6 == 0xFBBDACDu) ? l0 + 1 : l0);
                    u8* nl1 = l1 + 0x4;
                    if ((u8*)nl1 != (u8*)e2) {
                        u64 nl0 = t1;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m0 = t1;
                        break;
                    }
                }
                if (m0 != 0) {
                    Fn_710026E1E0((frame + 0xB0), m0);  // cold
                    u64 v7 = (u64)(s32)At<u32>((void*)v3, 0xA8);  // cold
                    if (!((u32)v7 == 0)) {  // cold
                        u64 l3 = v7;  // cold
                        u64 l4 = 0x0;  // cold
                        for (;;) {  // cold
                            u64 v8 = At<u64>((void*)v3, 0xD0);  // cold
                            u64 t3 = (u64)((u8*)v8) + l4;  // cold
                            u32 v9 = At<u32>((void*)t3, 0x0);  // cold
                            if (v9 == 0xFBBDACDu) {  // cold
                                u64 v10 = At<u64>((void*)v3, 0xB0);  // cold
                                u64 t4 = (u64)(v10 + l4);  // cold
                                Fn_710026DFF8((frame + 0xB0), t4);  // cold
                            }
                            u64 t5 = (u64)(l3 - 0x1ull);  // warm 1
                            if (l3 != 0x1ull) {  // warm 1
                                u64 nl3 = t5;  // warm 1
                                u64 nl4 = (u64)((u64)l4 + 0x4);  // warm 1
                                l3 = nl3;  // warm 1
                                l4 = nl4;  // warm 1
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                }
            }
            u32 v11 = At<u32>(frame, 0xB0);
            if ((s32)v11 >= (s32)0x2u) {
                u32 v12 = self->mUnk18;  // warm 2
                u32 t6 = (u32)(v11 - 0x1u);  // warm 2
                u64 r2 = Fn_71002DBFFC((frame + 0x158), (u64)t6, 0x0);  // warm 2
                u32 v13 = (u32)At<u8>(frame, 0x15C);  // warm 2
                u64 m88;  // warm 2
                if (v13 != 0) {  // warm 2
                    u64 v14 = (u64)(s32)At<u32>(frame, 0x16C);  // warm 2
                    u64 m82;  // warm 2
                    u64 m80;  // warm 2
                    if (v14 < (u64)t6) {  // warm 2
                        u64 t7 = (u64)((u64)t6 << 2);  // warm 2
                        u64 r3 = Fn__ZnamPKcPv(t7, G_71013B3A56, 0x0);  // warm 2
                        u64 v15 = At<u64>(frame, 0x170);  // warm 2
                        u64 v16 = (u64)(s32)At<u32>(frame, 0x168);  // warm 2
                        u64 m72;  // warm 2
                        if ((u32)v16 == 0) {  // warm 2
                            m72 = v15;  // warm 2
                        } else {
                            u64 t8 = (u64)(v16 << 2);  // warm 3
                            u8* l5 = (u8*)(v15);  // warm 3
                            u64 l7 = r3;  // warm 3
                            u8* e6 = (u8*)((u64)(l5 + (t8)));
                            for (;;) {  // warm 3
                                u32 v17 = At<u32>(l5, 0x0);  // warm 3
                                At<u32>((void*)l7, 0x0) = v17;  // warm 3
                                u8* nl5 = l5 + 0x4;
                                if ((u8*)nl5 != (u8*)e6) {  // warm 3
                                    u64 nl7 = (u64)((u64)l7 + 0x4);  // warm 3
                                    l5 = nl5;  // warm 3
                                    l7 = nl7;  // warm 3
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u64 v18 = At<u64>(frame, 0x170);  // warm 4
                            m72 = v18;  // warm 4
                        }
                        u64 r4 = Fn_Free(m72);  // warm 5
                        At<u64>(frame, 0x170) = r3;  // warm 5
                        At<u32>(frame, 0x16C) = t6;  // warm 5
                        m82 = r3;  // warm 5
                        m80 = r4;  // warm 5
                    } else {
                        u64 v19 = At<u64>(frame, 0x170);  // warm 6
                        m82 = v19;  // warm 6
                        m80 = r2;  // warm 6
                    }
                    At<u64>(frame, 0x178) = m82;  // warm 7
                    m88 = m80;  // warm 7
                } else {
                    m88 = r2;  // warm 8
                }
                u64 v20 = (u64)(s32)At<u32>(frame, 0xB0);  // warm 9
                if (!((u32)v20 == 0)) {  // warm 9
                    u64 v21 = At<u64>(frame, 0x150);  // warm 9
                    u64 t10 = (u64)(v20 << 2);  // warm 9
                    u64 l8 = m88;  // warm 9
                    u8* l9 = (u8*)(v21);  // warm 9
                    u8* e10 = (u8*)((u64)(l9 + (t10)));
                    for (;;) {  // warm 9
                        u32 v22 = At<u32>(l9, 0x0);  // warm 9
                        u64 m113;  // warm 9
                        if (v22 == v12) {  // warm 9
                            m113 = l8;  // warm 9
                        } else {
                            u64 v23 = (u64)(s32)At<u32>(frame, 0x158);  // warm 10
                            u64 r5 = Fn_71002DBFFC((frame + 0x158), (u64)((u64)v23 + 0x1), 0x0);  // warm 10
                            u32 v24 = (u32)At<u8>(frame, 0x15C);  // warm 10
                            u64 m104;  // warm 10
                            if (v24 == 0) {  // warm 10
                                u64 v25 = (u64)(s32)At<u32>(frame, 0x160);  // warm 10
                                u64 t11 = (u64)&((f32*)((frame + 0x164)))[v25];  // warm 10
                                At<u32>((void*)t11, 0x0) = v22;  // warm 10
                                u32 v26 = At<u32>(frame, 0x160);  // warm 10
                                u32 t12 = (u32)(v26 + 0x1u);  // warm 10
                                At<u32>(frame, 0x160) = t12;  // warm 10
                                m104 = r5;  // warm 10
                            } else {
                                u32 v27 = At<u32>(frame, 0x168);  // warm 11
                                u32 v28 = At<u32>(frame, 0x16C);  // warm 11
                                u32 m98;  // warm 11
                                u64 m96;  // warm 11
                                if ((s32)v27 >= (s32)v28) {  // warm 11
                                    u32 t13 = (u32)(v28 << 1);  // warm 11
                                    u32 t14 = (u32)((v28 == 0x0u) ? 0x4u : t13);  // warm 11
                                    u64 t15 = (u64)(s32)t14;  // warm 11
                                    u64 r6 = Fn_7100611E00((frame + 0x168), t15);  // warm 11
                                    u32 v29 = At<u32>(frame, 0x168);  // warm 11
                                    m98 = v29;  // warm 11
                                    m96 = r6;  // warm 11
                                } else {
                                    m98 = v27;  // warm 12
                                    m96 = r5;  // warm 12
                                }
                                u64 v30 = At<u64>(frame, 0x170);  // warm 13
                                u32 t16 = (u32)(m98 + 0x1u);  // warm 13
                                At<u32>(frame, 0x168) = t16;  // warm 13
                                u64 t17 = (u64)&((f32*)(v30))[(u64)(s32)m98];  // warm 13
                                At<u32>((void*)t17, 0x0) = v22;  // warm 13
                                u64 v31 = At<u64>(frame, 0x170);  // warm 13
                                At<u64>(frame, 0x178) = v31;  // warm 13
                                m104 = m96;  // warm 13
                            }
                            u32 v32 = At<u32>(frame, 0x158);  // warm 14
                            u32 t18 = (u32)(v32 + 0x1u);  // warm 14
                            At<u32>(frame, 0x158) = t18;  // warm 14
                            m113 = m104;  // warm 14
                        }
                        u8* nl9 = l9 + 0x4;
                        if ((u8*)nl9 != (u8*)e10) {  // warm 15
                            u64 nl8 = m113;  // warm 15
                            l8 = nl8;  // warm 15
                            l9 = nl9;  // warm 15
                            continue;
                        } else {
                            break;
                        }
                    }
                }
            }
            u64 v33 = At<u64>(frame, 0x148);
            if (v33 != 0) {
                u64 v34 = G_710182C358;  // warm 16
                u64 v35 = G_710182C348;  // warm 16
                u64 t20 = (u64)(v33 - v35);  // warm 16
                u64 t21 = (u64)(t20 >> 17);  // warm 16
                u64 t22 = (u64)(t21 & 0x7FFFFFFFFFF8ull);  // warm 16
                u64 t23 = (u64)((u8*)v34) + t22;  // warm 16
                u64 v36 = At<u64>((void*)t23, 0x0);  // warm 16
                u64 v37 = G_710182C368;  // warm 16
                u64 t24 = (u64)((v36 == 0x0ull) ? v37 : v36);  // warm 16
                if (!(t24 == 0)) {  // warm 16
                    u64 v38 = At<u64>((void*)t24, 0x0);  // warm 16
                    u64 v39 = At<u64>((void*)v38, 0x30);  // warm 16
                    ((void (*)(u64, u64))v39)(t24, v33);  // warm 16
                }
            }
        }
        u64 v40 = self->mUnk10;
        At<u32>(frame, 0xA0) = 0xBCBF7B61;
        At<u64>(frame, 0xA8) = 0x0;
        At<void*>(frame, 0x90) = self;
        At<void*>(frame, 0x98) = (u8*)a1 + 0x38;
        u64 v41 = At<u64>((void*)v40, 0x58);
        u64 v42 = (u64)(s32)At<u32>((void*)v40, 0x50);
        At<u8>(frame, 0x48) = 0x0;
        At<void*>(frame, 0x80) = a1;
        At<void*>(frame, 0x88) = (u8*)v40 + 0x40;
        u64 t25 = (u64)(v41 + (u64)(s64)(s32)(u32)v42 * (u64)(s64)(s32)0x30u);
        At<u32>(frame, 0x50) = 0xFFFFFFFF;
        At<u64>(frame, 0x18) = v41;
        At<u32>(frame, 0x78) = 0xFFFFFFFF;
        At<u64>(frame, 0x58) = 0x0;
        At<u64>(frame, 0x60) = 0x0;
        At<u64>(frame, 0x68) = 0x0;
        At<u64>(frame, 0x70) = 0x0;
        At<u64>(frame, 0x20) = t25;
        At<void*>(frame, 0x28) = (frame + 0x80);
        u32 m256;
        if ((u32)v42 == 0) {
            goto tail1;
        }
        {
            Fn_710006221C((u64)(u64)(frame + 0x80), (frame + 0x18), t25, (frame + 0x30));
            u32 v43 = (u32)At<u8>(frame, 0x48);
            if (!(v43 != 0)) {
                goto tail1;
            }
            u64 v44 = At<u64>(frame, 0x30);
            u64 v45 = At<u64>(frame, 0x38);
            At<u64>(frame, 0xC8) = v44;
            At<u64>(frame, 0xD0) = v45;
            u64 v46 = At<u64>(frame, 0x40);
            At<u64>(frame, 0xD8) = v46;
            Fn_memcpy((frame + 0x180), (frame + 0x50), 0x2C);
            m256 = 0x1;
            goto tail2;
        }
        tail1:;
        {
            Fn_memcpy((frame + 0x180), (frame + 0x50), 0x2C);
            m256 = 0x0;
        }
        tail2:;
        u64 v47 = At<u64>(frame, 0x18);
        u64 v48 = At<u64>(frame, 0x20);
        At<u8>(frame, 0xE0) = (u8)m256;
        At<u64>(frame, 0xB0) = v47;
        At<u64>(frame, 0xB8) = v48;
        u64 v49 = At<u64>(frame, 0x28);
        At<u64>(frame, 0xC0) = v49;
        Fn_memcpy((frame + 0xE8), (frame + 0x180), 0x2C);
        u64 v50 = At<u64>(frame, 0xB0);
        u64 v51 = At<u64>(frame, 0xB8);
        u32 m274;
        u64 m272;
        if ((u8*)v50 != (u8*)v51) {
            u32 m264;
            u64 m263;
            u64 l11 = v51;
            u64 l12 = 0x0;
            for (;;) {
                u64 v52 = At<u64>(frame, 0xC0);
                u32 t26 = (u32)((u32)l12 + 0x1u);
                Fn_710006221C(v52, (frame + 0xB0), l11, (frame + 0xC8));
                u64 v53 = At<u64>(frame, 0xB0);
                u64 v54 = At<u64>(frame, 0xB8);
                if ((u8*)v53 == (u8*)v54) {
                    m264 = t26;
                    m263 = v54;
                    break;
                } else {
                    u64 nl11 = v54;
                    u64 nl12 = (u64)t26;
                    l11 = nl11;
                    l12 = nl12;
                    continue;
                }
            }
            m274 = m264;
            m272 = m263;
        } else {
            m274 = 0x0;
            m272 = v51;
        }
        u64 v55 = (u64)(s32)self->mUnk2B8;
        u64 v56 = (u64)(s32)At<u32>(frame, 0x158);
        u64 t27 = (u64)(v55 + (u64)(s32)m274);
        u64 t28 = (u64)(v56 + t27);
        Pair2 p13 = ((Pair2 (*)(void*, u64, u64))Fn_71002DBFFC)((frame + 0x158), t28, m272);
        u64 r13 = p13.x;
        u64 y13 = p13.y;
        u32 v57 = (u32)At<u8>(frame, 0x15C);
        u64 m314;
        u64 m315;
        if (v57 != 0) {
            u64 v58 = (u64)(s32)At<u32>(frame, 0x16C);  // warm 17
            u64 m307;  // warm 17
            u64 m304;  // warm 17
            u64 m305;  // warm 17
            if (t28 > v58) {  // warm 17
                u64 t29 = (u64)(t28 << 2);  // warm 17
                u64 r14 = Fn__ZnamPKcPv(t29, G_71013B3A56, 0x0);  // warm 17
                u64 v59 = At<u64>(frame, 0x170);  // warm 17
                u64 v60 = (u64)(s32)At<u32>(frame, 0x168);  // warm 17
                u64 m278;  // warm 17
                if ((u32)v60 == 0) {  // warm 17
                    m278 = v59;  // warm 17
                } else {
                    u64 t30 = (u64)(v60 << 2);  // warm 18
                    u8* l13 = (u8*)(v59);  // warm 18
                    u64 l15 = r14;  // warm 18
                    u8* e14 = (u8*)((u64)(l13 + (t30)));
                    for (;;) {  // warm 18
                        u32 v61 = At<u32>(l13, 0x0);  // warm 18
                        At<u32>((void*)l15, 0x0) = v61;  // warm 18
                        u8* nl13 = l13 + 0x4;
                        if ((u8*)nl13 != (u8*)e14) {  // warm 18
                            u64 nl15 = (u64)((u64)l15 + 0x4);  // warm 18
                            l13 = nl13;  // warm 18
                            l15 = nl15;  // warm 18
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v62 = At<u64>(frame, 0x170);  // warm 19
                    m278 = v62;  // warm 19
                }
                u64 m295;  // warm 20
                u64 m296;  // warm 20
                if (m278 != 0) {  // warm 20
                    u64 v63 = G_710182C358;  // warm 20
                    u64 v64 = G_710182C348;  // warm 20
                    u64 t32 = (u64)(m278 - v64);  // warm 20
                    u64 t33 = (u64)(t32 >> 17);  // warm 20
                    u64 t34 = (u64)(t33 & 0x7FFFFFFFFFF8ull);  // warm 20
                    u64 t35 = (u64)((u8*)v63) + t34;  // warm 20
                    u64 v65 = At<u64>((void*)t35, 0x0);  // warm 20
                    u64 v66 = G_710182C368;  // warm 20
                    u64 t36 = (u64)((v65 == 0x0ull) ? v66 : v65);  // warm 20
                    u64 m286;  // warm 20
                    u64 m287;  // warm 20
                    if (t36 == 0) {  // warm 20
                        m286 = t36;  // warm 20
                        m287 = m278;  // warm 20
                    } else {
                        u64 v67 = At<u64>((void*)t36, 0x0);  // warm 21
                        u64 v68 = At<u64>((void*)v67, 0x30);  // warm 21
                        Pair2 p15 = ((Pair2 (*)(u64, u64))v68)(t36, m278);  // warm 21
                        u64 r15 = p15.x;  // warm 21
                        u64 y15 = p15.y;  // warm 21
                        m286 = r15;  // warm 21
                        m287 = y15;  // warm 21
                    }
                    m295 = m286;  // warm 22
                    m296 = m287;  // warm 22
                } else {
                    m295 = r14;  // warm 23
                    m296 = m278;  // warm 23
                }
                At<u64>(frame, 0x170) = r14;  // warm 24
                At<u32>(frame, 0x16C) = (u32)t28;  // warm 24
                m307 = r14;  // warm 24
                m304 = m295;  // warm 24
                m305 = m296;  // warm 24
            } else {
                u64 v69 = At<u64>(frame, 0x170);  // warm 25
                m307 = v69;  // warm 25
                m304 = r13;  // warm 25
                m305 = y13;  // warm 25
            }
            At<u64>(frame, 0x178) = m307;  // warm 26
            m314 = m304;  // warm 26
            m315 = m305;  // warm 26
        } else {
            m314 = r13;
            m315 = y13;
        }
        u64 v70 = At<u64>(frame, 0x88);
        u64 v71 = At<u64>((void*)v70, 0x18);
        u64 v72 = (u64)(s32)At<u32>((void*)v70, 0x10);
        At<void*>(frame, 0x8) = G_71017D4A98;
        At<void*>(frame, 0x10) = (frame + 0x158);
        At<void*>(frame, 0x180) = (u8*)a1 + 0x38;
        At<void*>(frame, 0x188) = a1;
        At<void*>(frame, 0x190) = (frame + 0x8);
        At<void*>(frame, 0x198) = (frame + 0x158);
        u64 t37 = (u64)(v71 + (u64)(s64)(s32)(u32)v72 * (u64)(s64)(s32)0x30u);
        At<u8>(frame, 0xE0) = 0x0;
        At<u32>(frame, 0xE8) = 0xFFFFFFFF;
        At<u64>(frame, 0xB0) = v71;
        At<u32>(frame, 0x110) = 0xFFFFFFFF;
        At<u64>(frame, 0xF0) = 0x0;
        At<u64>(frame, 0xF8) = 0x0;
        At<u64>(frame, 0x100) = 0x0;
        At<u64>(frame, 0x108) = 0x0;
        At<u64>(frame, 0xB8) = t37;
        At<void*>(frame, 0xC0) = (frame + 0x80);
        u64 m330;
        u64 m329;
        u64 m324;
        u64 m325;
        if ((u32)v72 == 0) {
            m330 = v71;
            m329 = t37;
            m324 = m314;
            m325 = m315;
        } else {
            Pair2 p16 = Fn_710006221C((u64)(u64)(frame + 0x80), (frame + 0xB0), t37, (frame + 0xC8));
            u64 r16 = p16.x;
            u64 y16 = p16.y;
            u64 v73 = At<u64>(frame, 0xB0);
            u64 v74 = At<u64>(frame, 0xB8);
            m330 = v73;
            m329 = v74;
            m324 = r16;
            m325 = y16;
        }
        u64 m344;
        u64 m349;
        u64 m345;
        if ((u8*)m330 != (u8*)m329) {
            u64 m336;
            u64 m337;
            v4f l16 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0), vcreate_u64(0x0)));
            v4f l17 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0), vcreate_u64(0x0)));
            v4f l18 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0), vcreate_u64(0x0)));
            v4f l19 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0), vcreate_u64(0x0)));
            u64 l20 = m324;
            u64 l21 = m329;
            u64 l22 = 0x0;
            u64 l23 = 0x0;
            u64 l24 = 0x0;
            u64 l25 = 0x0;
            u64 l26 = 0x0;
            for (;;) {
                u32 v75 = At<u32>(frame, 0x110);
                Fn_Get3EF3A4((frame + 0x180), (u64)v75, l21, l22, l23, l24, l25, l26, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), vgetq_lane_f32(l16, 0), vgetq_lane_f32(l17, 0), vgetq_lane_f32(l18, 0), vgetq_lane_f32(l19, 0));
                u64 v76 = At<u64>(frame, 0xB8);
                u64 v77 = At<u64>(frame, 0xC0);
                Pair2 p18 = Fn_710006221C(v77, (frame + 0xB0), v76, (frame + 0xC8));
                u64 r18 = p18.x;
                u64 y18 = p18.y;
                u64 v78 = At<u64>(frame, 0xB0);
                u64 v79 = At<u64>(frame, 0xB8);
                if ((u8*)v78 == (u8*)v79) {
                    m336 = r18;
                    m337 = y18;
                    break;
                } else {
                    l20 = r18;
                    continue;
                }
            }
            m344 = m336;
            m349 = 0x0;
            m345 = m337;
        } else {
            m344 = m324;
            m349 = m329;
            m345 = m325;
        }
        u64 v80 = (u64)(s32)self->mUnk2B8;
        u64 m365;
        u64 m369;
        if ((u32)v80 != 0) {
            u64 v81 = self->mUnk2C0;  // warm 27
            u64 t38 = (u64)(v80 << 2);  // warm 27
            u64 m358;  // warm 27
            v4f l27 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0), vcreate_u64(0x0)));  // warm 27
            v4f l28 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0), vcreate_u64(0x0)));  // warm 27
            v4f l29 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0), vcreate_u64(0x0)));  // warm 27
            v4f l30 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0), vcreate_u64(0x0)));  // warm 27
            u64 l31 = m344;  // warm 27
            u64 l32 = m349;  // warm 27
            u64 l33 = v81;  // warm 27
            u64 l34 = t38;  // warm 27
            u64 l35 = 0x0;  // warm 27
            u64 l36 = 0x0;  // warm 27
            u64 l37 = 0x0;  // warm 27
            u64 l38 = 0x0;  // warm 27
            u64 l39 = 0x0;  // warm 27
            for (;;) {  // warm 27
                u32 v82 = At<u32>((void*)l33, 0x0);  // warm 27
                Pair2 p19 = Fn_Get3EF3A4((frame + 0x180), (u64)v82, l32, l35, l36, l37, l38, l39, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), vgetq_lane_f32(l27, 0), vgetq_lane_f32(l28, 0), vgetq_lane_f32(l29, 0), vgetq_lane_f32(l30, 0));  // warm 27
                u64 r19 = p19.x;  // warm 27
                u64 y19 = p19.y;  // warm 27
                u64 t39 = (u64)(l34 - 0x4ull);  // warm 27
                if (l34 == 0x4ull) {  // warm 27
                    m358 = y19;  // warm 27
                    break;
                } else {
                    u64 nl31 = r19;  // warm 28
                    u64 nl33 = (u64)((u64)l33 + 0x4);  // warm 28
                    u64 nl34 = t39;  // warm 28
                    l31 = nl31;  // warm 28
                    l33 = nl33;  // warm 28
                    l34 = nl34;  // warm 28
                    continue;
                }
            }
            m365 = m358;  // warm 29
            m369 = 0x0;  // warm 29
        } else {
            m365 = m345;
            m369 = m349;
        }
        u32 v83 = At<u32>(frame, 0x158);
        if (v83 == 0) {
            m453 = m365;
            m458 = m369;
            m457 = a1;
            goto tail0;
        }
        u64 r20 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
        At<u8>((void*)r20, 0x1C) = 0x0;
        At<u32>((void*)r20, 0x8) = 0x1;
        At<void*>((void*)r20, 0x0) = G_71017BE9A0;
        u64 v84 = (u64)(s32)At<u32>(frame, 0x158);
        At<u32>((void*)r20, 0x20) = 0x0;
        At<void*>((void*)r20, 0x10) = G_71017BEA00;
        At<u32>((void*)r20, 0x18) = 0x0;
        u64 v85 = At<u64>(frame, 0x178);
        At<u64>((void*)r20, 0x30) = 0x0;
        At<void*>((void*)r20, 0x38) = (u8*)r20 + 0x24;
        At<u64>((void*)r20, 0x28) = 0x0;
        At<u32>((void*)r20, 0x18) = (u32)v84;
        Fn_71002DBFFC((u8*)r20 + 0x18, v84, 0x0);
        u32 v86 = (u32)At<u8>((void*)r20, 0x1C);
        if (v86 != 0) {
            u64 v87 = At<u64>((void*)r20, 0x30);  // warm 30
            Fn_Init3EF9E0((u8*)r20 + 0x28, v87, v84, v85);  // warm 30
            u64 v88 = At<u64>((void*)r20, 0x30);  // warm 30
            At<u64>((void*)r20, 0x38) = v88;  // warm 30
        } else {
            if (!((u32)v84 == 0)) {
                u32 v89 = At<u32>((void*)r20, 0x20);
                if (!(((v89 >> 31) & 1) != 0)) {
                    u64 t40 = (u64)(s32)v89;
                    if ((u32)t40 != 0) {
                        u64 t41 = (u64)&((f32*)(r20))[v84];  // warm 31
                        u64 t42 = (u64)(t40 << 2);  // warm 31
                        u64 l40 = t42;  // warm 31
                        for (;;) {  // warm 31
                            u64 t43 = (u64)(r20 + l40);  // warm 31
                            u64 t44 = (u64)(t41 + l40);  // warm 31
                            u32 v90 = At<u32>((void*)t43, 0x20);  // warm 31
                            u64 t45 = (u64)(l40 - 0x4ull);  // warm 31
                            At<u32>((void*)t44, 0x20) = v90;  // warm 31
                            if (l40 == 0x4ull) {  // warm 31
                                break;
                            } else {
                                l40 = t45;  // warm 32
                                continue;
                            }
                        }
                    }
                    u64 t46 = (u64)(v84 << 2);
                    u64 l41 = v85;
                    u64 l42 = (u64)((u64)r20 + 0x24);
                    u64 l43 = t46;
                    for (;;) {
                        u32 v91 = At<u32>((void*)l41, 0x0);
                        u64 t47 = (u64)(l43 - 0x4ull);
                        At<u32>((void*)l42, 0x0) = v91;
                        if (l43 != 0x4ull) {
                            u64 nl41 = (u64)((u64)l41 + 0x4);
                            u64 nl42 = (u64)((u64)l42 + 0x4);
                            u64 nl43 = t47;
                            l41 = nl41;
                            l42 = nl42;
                            l43 = nl43;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u32 v92 = At<u32>((void*)r20, 0x20);
                    u32 t48 = (u32)(v92 + (u32)v84);
                    At<u32>((void*)r20, 0x20) = t48;
                }
            }
        }
        u64 v93 = At<u64>(self, 0x318);
        u64 m429;
        if (v93 == (u64)((u64)r20 + 0x10)) {
            m429 = r20;
        } else {
            u64 v94 = At<u64>(self, 0x320);
            u32 m408;
            u32 t50 = __atomic_sub_fetch((u32*)((u8*)v94 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m408 = t50;
            if ((s32)m408 <= (s32)0x0u) {
                u64 v95 = At<u64>(self, 0x320);  // warm 33
                u64 v96 = At<u64>((void*)v95, 0x0);  // warm 33
                u64 v97 = At<u64>((void*)v96, 0x8);  // warm 33
                ((void (*)(u64))v97)(v95);  // warm 33
            }
            At<u64>(self, 0x320) = r20;
            At<void*>(self, 0x318) = (u8*)r20 + 0x10;
            __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m429 = (u64)(u64)G_7101825338;
        }
        u32 m433;
        u32 t58 = __atomic_sub_fetch((u32*)((u8*)m429 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m433 = t58;
        if (!((s32)m433 > (s32)0x0u)) {
            u64 v98 = At<u64>((void*)m429, 0x0);
            u64 v99 = At<u64>((void*)v98, 0x8);
            ((void (*)(u64))v99)(m429);
        }
        m510 = a1;
        m511 = 0x0;
        goto tail3;
    }
    tail0:;
    {
        u64 v100 = At<u64>(self, 0x320);
        u32 m473;
        u32 t62 = __atomic_sub_fetch((u32*)((u8*)v100 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m473 = t62;
        u64 m487;
        if ((s32)m473 <= (s32)0x0u) {
            u64 v101 = At<u64>(self, 0x320);  // warm 34
            u64 v102 = At<u64>((void*)v101, 0x0);  // warm 34
            u64 v103 = At<u64>((void*)v102, 0x8);  // warm 34
            ((void (*)(u64, u64, u64))v103)(v101, m453, m458);  // warm 34
            m487 = 0x0;  // warm 34
        } else {
            m487 = m458;
        }
        At<u64>(self, 0x318) = 0x0;
        At<void*>(self, 0x320) = G_7101825338;
        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m510 = m457;
        m511 = m487;
    }
    tail3:;
    f32 r26 = Fn_71003EF5BC(self, m510, m511);
    u64 xj26_0 = JUNK_X(0);
    u64 v104 = At<u64>(frame, 0x170);
    f32 m534;
    u64 m538;
    if (v104 != 0) {
        u64 v105 = G_710182C358;  // warm 35
        u64 v106 = G_710182C348;  // warm 35
        u64 t69 = (u64)(v104 - v106);  // warm 35
        u64 t70 = (u64)(t69 >> 17);  // warm 35
        u64 t71 = (u64)(t70 & 0x7FFFFFFFFFF8ull);  // warm 35
        u64 t72 = (u64)((u8*)v105) + t71;  // warm 35
        u64 v107 = At<u64>((void*)t72, 0x0);  // warm 35
        u64 v108 = G_710182C368;  // warm 35
        u64 t73 = (u64)((v107 == 0x0ull) ? v108 : v107);  // warm 35
        f32 m526;  // warm 35
        u64 m530;  // warm 35
        if (t73 == 0) {  // warm 35
            m526 = r26;  // warm 35
            m530 = t73;  // warm 35
        } else {
            u64 v109 = At<u64>((void*)t73, 0x0);  // warm 36
            u64 v110 = At<u64>((void*)v109, 0x30);  // warm 36
            f32 r27 = ((f32 (*)(u64, u64))v110)(t73, v104);  // warm 36
            u64 xj27_0 = JUNK_X(0);  // warm 36
            m526 = r27;  // warm 36
            m530 = xj27_0;  // warm 36
        }
        m534 = m526;  // warm 37
        m538 = m530;  // warm 37
    } else {
        m534 = r26;
        m538 = xj26_0;
    }
    return m534;
}
