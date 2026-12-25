// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

struct Pair2 {
    u64 x, y;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013C1A10[] __asm__("g_71013C1A10");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C3A0[] __asm__("g_710182C3A0") __attribute__((aligned(8)));
extern u8 G_710182C3A8[] __asm__("g_710182C3A8") __attribute__((aligned(8)));
extern u8 G_710182C3B0[] __asm__("g_710182C3B0") __attribute__((aligned(8)));
extern u8 G_710182C3B8[] __asm__("g_710182C3B8") __attribute__((aligned(8)));
extern u8 G_710182C3C0[] __asm__("g_710182C3C0") __attribute__((aligned(8)));
extern u8 G_710182C3C8[] __asm__("g_710182C3C8") __attribute__((aligned(8)));
extern u8 G_710182C3D0[] __asm__("g_710182C3D0") __attribute__((aligned(8)));
extern u8 G_710182C3D8[] __asm__("g_710182C3D8") __attribute__((aligned(8)));
extern u8 G_710182C3E0[] __asm__("g_710182C3E0") __attribute__((aligned(8)));
extern u8 G_710182C3E8[] __asm__("g_710182C3E8") __attribute__((aligned(8)));
extern u8 G_710182C3F0[] __asm__("g_710182C3F0") __attribute__((aligned(8)));
extern u8 G_710182C3F8[] __asm__("g_710182C3F8") __attribute__((aligned(8)));
extern u8 G_710182C400[] __asm__("g_710182C400") __attribute__((aligned(8)));
extern u8 G_710182C408[] __asm__("g_710182C408") __attribute__((aligned(8)));
extern u8 G_710182C410[] __asm__("g_710182C410") __attribute__((aligned(8)));
extern u8 G_710182C418[] __asm__("g_710182C418") __attribute__((aligned(8)));
extern u8 G_710182C440[] __asm__("g_710182C440") __attribute__((aligned(8)));
extern u8 G_710182C448[] __asm__("g_710182C448") __attribute__((aligned(8)));
extern u8 G_710182C450[] __asm__("g_710182C450") __attribute__((aligned(8)));
extern u8 G_710182C458[] __asm__("g_710182C458") __attribute__((aligned(8)));
extern u8 G_710182C460[] __asm__("g_710182C460") __attribute__((aligned(8)));
extern u8 G_710182C470[] __asm__("g_710182C470") __attribute__((aligned(8)));
extern u8 G_710182C478[] __asm__("g_710182C478") __attribute__((aligned(8)));
extern u8 G_710182C480[] __asm__("g_710182C480") __attribute__((aligned(8)));
extern u8 G_710182C488[] __asm__("g_710182C488") __attribute__((aligned(8)));
extern u8 G_710182C490[] __asm__("g_710182C490") __attribute__((aligned(8)));
extern u8 G_710182C498[] __asm__("g_710182C498") __attribute__((aligned(8)));
extern u8 G_710182C4A0[] __asm__("g_710182C4A0") __attribute__((aligned(8)));
extern u8 G_710182C4A8[] __asm__("g_710182C4A8") __attribute__((aligned(8)));
extern u8 G_710182C4B0[] __asm__("g_710182C4B0") __attribute__((aligned(8)));
extern u8 G_710182C4B8[] __asm__("g_710182C4B8") __attribute__((aligned(8)));
void Fn_71000033F0(u64) __asm__("Fn_71000033F0");
u64 Fn_7100003D98(u64, void*) __asm__("Fn_7100003D98");
u64 Fn_7100004790(void*, u32) __asm__("Fn_7100004790");
Pair2 Fn_7100611E00(u64, u64) __asm__("Fn_7100611E00");
u64 Fn_Free(u64, u64) __asm__("_Z4FreePv");
u64 Fn_HybridU32List3E00_C2EOS_(u64, u64) __asm__("_ZN17HybridU32List3E00C2EOS_");
Pair2 Fn_Init268C(u64, u32) __asm__("_Z8Init268CP7Obj268Cm");
u64 Fn_Init57D2A8(void*) __asm__("_Z10Init57D2A8P9Obj57D2A8mmmmmmmffffffff");
void Fn_InsertHeapU32s(u64, u64, u64, u64) __asm__("_Z14InsertHeapU32sP16HeapRecordVectorIjEPjlPKj");
u64 Fn_U32GrowVector_Grow(u64, u32) __asm__("_ZN13U32GrowVector4GrowEm");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 Fn_nn_os() __asm__("_ZN2nn2os16GetCurrentThreadEv");

struct Obj980 {
    u64 mUnk00;  // 0x00
    u32 mUnk08;  // 0x08
    u8 mPadC[0xC];
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
    u64 mUnk20;  // 0x20
    u32 mUnk28;  // 0x28
    u32 mUnk2C;  // 0x2C
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
    u32 mUnk3C;  // 0x3C
    u64 mUnk40;  // 0x40
};

u64 Fn_7100000980(Obj980* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100000980");

// 0x7100000980
u64 Fn_7100000980(Obj980* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x1D0];
    At<u64>(frame, 0x70) = (u64)(u64)a1;
    u64 t0 = (u64)(a1) + 0x6F0924ull;
    u32 v0 = At<u32>((void*)t0, 0x0);
    u32 v1 = self->mUnk18;
    At<void*>(frame, 0x90) = (u8*)self + 0x18;
    self->mUnk08 = v0;
    u64 m64;
    u64 m62;
    u64 m63;
    if (v1 == 0) {
        At<u32>(frame, 0x34) = 0x0;
        m64 = (u64)(u64)a1;
        m62 = (u64)(u64)self;
        m63 = (u64)(u64)a1;
    } else {
        u64 v2 = self->mUnk20;
        At<u32>(frame, 0x34) = 0x0;
        u64 m55;
        u64 m51;
        u64 m52;
        f32 l0 = f0;
        f32 l1 = f1;
        f32 l2 = f2;
        f32 l3 = f3;
        f32 l4 = f4;
        f32 l5 = f5;
        f32 l6 = f6;
        f32 l7 = f7;
        u64 l8 = (u64)(u64)self;
        u64 l9 = (u64)(u64)a1;
        u64 l10 = a2;
        u64 l11 = v2;
        u64 l12 = (u64)(u64)a1;
        u64 l13 = a3;
        u64 l14 = a4;
        u64 l15 = a5;
        u64 l16 = a6;
        u64 l17 = a7;
        for (;;) {
            u32 v3 = At<u32>((void*)l11, 0x8);
            u64 m4;
            u64 m44;
            u64 m42;
            u64 m43;
            u64 m45;
            if ((u32)(v3 + 0x1u) == 0) {
                m4 = l8;
                goto tail0;
            }
            {
                u64 t1 = (u64)((u64)v3 & 0x1FFFFull);
                u64 t3 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t1];
                u64 v4 = At<u64>((void*)t3, 0x0);
                if (v4 == 0) {
                    m4 = v4;
                    goto tail0;
                }
                u32 v5 = At<u32>((void*)v4, 0x18);
                if (v5 != v3) {
                    m4 = v4;
                    goto tail0;
                }
                u32 v6 = (u32)At<u8>((void*)v4, 0x1C);
                u32 t4 = (u32)(v6 & 0x6u);
                if (t4 != 0x2u) {
                    m4 = v4;
                    goto tail0;
                }
                u64 v7 = At<u64>((void*)v4, 0x0);
                u64 v8 = At<u64>((void*)v7, 0x18);
                Pair2 p0 = ((Pair2 (*)(u64))v8)(v4);
                u64 r0 = p0.x;
                u64 y0 = p0.y;
                if ((u32)r0 != 0x79E2181u) {
                    m4 = r0;
                    goto tail0;
                }
                m44 = (u64)((u64)l11 + 0x68);
                m42 = r0;
                m43 = y0;
                m45 = l12;
                goto tail4;
            }
            tail0:;
            {
                u64 v9 = At<u64>((void*)l11, 0x50);
                u64 m16;
                if (v9 != 0) {
                    u64 v10 = At<u64>(G_710182C348, 0x10);
                    u64 v11 = At<u64>(G_710182C348, 0);
                    u64 t5 = (u64)(v9 - v11);
                    u64 t6 = (u64)(t5 >> 17);
                    u64 t7 = (u64)(t6 & 0x7FFFFFFFFFF8ull);
                    u64 t8 = (u64)((u8*)v10) + t7;
                    u64 v12 = At<u64>((void*)t8, 0x0);
                    u64 v13 = At<u64>(G_710182C348, 0x20);
                    u64 t9 = (u64)((v12 == 0x0ull) ? v13 : v12);
                    u64 m10;
                    if (t9 == 0) {
                        m10 = t9;
                    } else {
                        u64 v14 = At<u64>((void*)t9, 0x0);
                        u64 v15 = At<u64>((void*)v14, 0x30);
                        u64 r1 = ((u64 (*)(u64, u64))v15)(t9, v9);
                        m10 = r1;
                    }
                    m16 = m10;
                } else {
                    m16 = m4;
                }
                u64 v16 = self->mUnk20;
                u64 t10 = (u64)(l11 - v16);
                u64 t11 = (u64)(((__int128)(s64)t10 * (__int128)(s64)0x4EC4EC4EC4EC4EC5ull) >> 64);
                u64 t12 = (u64)((s64)t11 >> 5);
                u64 t13 = (u64)(t12 + (t11 >> 63));
                u64 v17 = (u64)(s32)self->mUnk18;
                u64 t14 = (u64)(v16 + (u64)(s64)(s32)(u32)v17 * (u64)(s64)(s32)0x68u);
                u64 m33;
                if (t14 != (u64)((u64)l11 + 0x68)) {
                    u64 l18 = m16;
                    u64 l19 = t13;
                    u64 l20 = (u64)((u64)l11 + 0x68);
                    for (;;) {
                        u64 t15 = (u64)(v16 + l19 * 0x68ull);
                        u32 v18 = At<u32>((void*)l20, 0x0);
                        At<u32>((void*)t15, 0x0) = v18;
                        u64 v19 = At<u64>((void*)l20, 0x8);
                        u64 v20 = At<u64>((void*)l20, 0x10);
                        At<u64>((void*)t15, 0x8) = v19;
                        At<u64>((void*)t15, 0x10) = v20;
                        u32 v21 = At<u32>((void*)l20, 0x18);
                        At<u32>((void*)t15, 0x18) = v21;
                        u32 v22 = (u32)At<u8>((void*)l20, 0x1C);
                        At<u8>((void*)t15, 0x1C) = (u8)v22;
                        At<u32>((void*)l20, 0x18) = 0x0;
                        At<u8>((void*)l20, 0x1C) = 0x0;
                        u64 v23 = (u64)(s32)At<u32>((void*)l20, 0x20);
                        At<u32>((void*)t15, 0x20) = (u32)v23;
                        if ((s32)(u32)v23 >= (s32)0x1u) {
                            u64 t16 = (u64)(v16 + l19 * 0x68ull);
                            u64 t17 = (u64)(t16 + 0x24ull);
                            u64 l21 = t17;
                            u64 l22 = (u64)((u64)l20 + 0x24);
                            u64 l23 = v23;
                            for (;;) {
                                u32 v24 = At<u32>((void*)l22, 0x0);
                                u64 t18 = (u64)(l23 - 0x1ull);
                                At<u32>((void*)l21, 0x0) = v24;
                                if (l23 == 0x1ull) {
                                    break;
                                } else {
                                    u64 nl21 = (u64)((u64)l21 + 0x4);
                                    u64 nl22 = (u64)((u64)l22 + 0x4);
                                    u64 nl23 = t18;
                                    l21 = nl21;
                                    l22 = nl22;
                                    l23 = nl23;
                                    continue;
                                }
                            }
                        }
                        u64 t19 = (u64)(v16 + l19 * 0x68ull);
                        u32 v25 = At<u32>((void*)l20, 0x48);
                        At<u32>((void*)l20, 0x20) = 0x0;
                        At<u32>((void*)t19, 0x48) = v25;
                        u32 v26 = At<u32>((void*)l20, 0x4C);
                        At<u32>((void*)t19, 0x4C) = v26;
                        u64 v27 = At<u64>((void*)l20, 0x50);
                        At<u64>((void*)t19, 0x50) = v27;
                        At<u64>((void*)l20, 0x48) = 0x0;
                        At<u64>((void*)l20, 0x50) = 0x0;
                        u32 v28 = (u32)At<u8>((void*)t15, 0x1C);
                        u64 m22;
                        if (v28 != 0) {
                            u64 v29 = At<u64>((void*)t19, 0x50);
                            m22 = v29;
                        } else {
                            u64 t20 = (u64)(v16 + l19 * 0x68ull);
                            u64 t21 = (u64)(t20 + 0x24ull);
                            m22 = t21;
                        }
                        u64 t22 = (u64)(v16 + l19 * 0x68ull);
                        At<u64>((void*)t22, 0x58) = m22;
                        u32 v30 = (u32)At<u8>((void*)l20, 0x60);
                        At<u8>((void*)t22, 0x60) = (u8)v30;
                        u64 v31 = At<u64>((void*)l20, 0x50);
                        u64 m25;
                        if (v31 != 0) {
                            u64 v32 = At<u64>(G_710182C348, 0x10);
                            u64 v33 = At<u64>(G_710182C348, 0);
                            u64 t23 = (u64)(v31 - v33);
                            u64 t24 = (u64)(t23 >> 17);
                            u64 t25 = (u64)(t24 & 0x7FFFFFFFFFF8ull);
                            u64 t26 = (u64)((u8*)v32) + t25;
                            u64 v34 = At<u64>((void*)t26, 0x0);
                            u64 v35 = At<u64>(G_710182C348, 0x20);
                            u64 t27 = (u64)((v34 == 0x0ull) ? v35 : v34);
                            u64 m23;
                            if (t27 == 0) {
                                m23 = t27;
                            } else {
                                u64 v36 = At<u64>((void*)t27, 0x0);
                                u64 v37 = At<u64>((void*)v36, 0x30);
                                u64 r2 = ((u64 (*)(u64, u64))v37)(t27, v31);
                                m23 = r2;
                            }
                            m25 = m23;
                        } else {
                            m25 = l18;
                        }
                        u64 v38 = self->mUnk20;
                        u64 v39 = (u64)(s32)self->mUnk18;
                        u64 t28 = (u64)(v38 + (u64)(s64)(s32)(u32)v39 * (u64)(s64)(s32)0x68u);
                        if ((u64)((u64)l20 + 0x68) == t28) {
                            break;
                        } else {
                            u64 nl18 = m25;
                            u64 nl19 = (u64)((u64)l19 + 0x1);
                            u64 nl20 = (u64)((u64)l20 + 0x68);
                            l18 = nl18;
                            l19 = nl19;
                            l20 = nl20;
                            continue;
                        }
                    }
                    m33 = (u64)((u64)l19 + 0x1);
                } else {
                    m33 = t13;
                }
                u64 v40 = self->mUnk00;
                self->mUnk18 = (u32)m33;
                u64 v41 = At<u64>(frame, 0x70);
                u64 v42 = At<u64>((void*)v40, 0x48);
                Pair2 p3 = ((Pair2 (*)(void*, u64, u32))v42)(self, v41, (u64)v3);
                u64 r3 = p3.x;
                u64 y3 = p3.y;
                u32 v43 = At<u32>(frame, 0x34);
                u32 m37;
                if (((v43 >> 0) & 1) == 0) {
                    u32 v44 = At<u32>(self, 0xC);
                    u32 t29 = (u32)((v3 == v44) ? 1 : 0);
                    m37 = t29;
                } else {
                    m37 = 0x1;
                }
                At<u32>(frame, 0x34) = m37;
                m44 = l11;
                m42 = r3;
                m43 = y3;
                m45 = v41;
            }
            tail4:;
            u64 v45 = self->mUnk20;
            u64 v46 = (u64)(s32)self->mUnk18;
            u64 t30 = (u64)(v45 + (u64)(s64)(s32)(u32)v46 * (u64)(s64)(s32)0x68u);
            if (m44 != t30) {
                u64 nl8 = m42;
                u64 nl9 = m43;
                u64 nl11 = m44;
                u64 nl12 = m45;
                l8 = nl8;
                l9 = nl9;
                l11 = nl11;
                l12 = nl12;
                continue;
            } else {
                m55 = m45;
                m51 = m42;
                m52 = m43;
                break;
            }
        }
        m64 = m55;
        m62 = m51;
        m63 = m52;
    }
    u32 v47 = self->mUnk38;
    u64 m1699;
    u64 m1697;
    u64 m1698;
    if (v47 == 0) {
        At<u32>(frame, 0x8C) = 0x0;
        m1699 = m64;
        m1697 = m62;
        m1698 = m63;
    } else {
        At<void*>(frame, 0x28) = (u8*)self + 0x38;
        u64 v48 = self->mUnk40;
        At<void*>(frame, 0x38) = (frame + 0x11C);
        At<void*>(frame, 0x40) = (u8*)self + 0x28;
        At<void*>(frame, 0x98) = (frame + 0x140);
        At<void*>(frame, 0x60) = (frame + 0x148);
        At<void*>(frame, 0x68) = (frame + 0x124);
        At<u32>(frame, 0x8C) = 0x0;
        At<void*>(frame, 0x78) = (u8*)m64 + 0x570160;
        At<void*>(frame, 0x80) = (frame + 0x110);
        At<void*>(frame, 0x58) = (frame + 0xBC);
        At<void*>(frame, 0x48) = (frame + 0xE0);
        At<void*>(frame, 0x50) = (frame + 0x108);
        u64 m1686;
        u64 m1687;
        u64 l24 = m62;
        u64 l25 = m63;
        u64 l26 = v48;
        for (;;) {
            u32 v49 = At<u32>((void*)l26, 0x0);
            u64 m1684;
            if ((u32)(v49 + 0x1u) == 0) {
                m1684 = l25;
            } else {
                u64 v50 = At<u64>(frame, 0x78);
                u64 t31 = (u64)((u64)v49 & 0x1FFFFull);
                u64 t33 = (u64)&((Elem10*)((u8*)v50))[t31];
                u64 v51 = At<u64>((void*)t33, 0x0);
                u64 m1680;
                if (v51 == 0) {
                    m1680 = l25;
                } else {
                    u32 v52 = At<u32>((void*)v51, 0x18);
                    u64 m1676;
                    if (v52 != v49) {
                        m1676 = l25;
                    } else {
                        u32 v53 = (u32)At<u8>((void*)v51, 0x1C);
                        u32 t34 = (u32)(v53 & 0x6u);
                        u64 m1672;
                        if (t34 != 0x2u) {
                            m1672 = l25;
                        } else {
                            u64 v54 = At<u64>((void*)v51, 0x0);
                            u64 v55 = At<u64>((void*)v54, 0x18);
                            Pair2 p4 = ((Pair2 (*)(u64))v55)(v51);
                            u64 r4 = p4.x;
                            u64 y4 = p4.y;
                            u64 m1668;
                            if ((u32)r4 != 0x79E2181u) {
                                m1668 = y4;
                            } else {
                                u64 v56 = (u64)(s32)self->mUnk28;
                                u64 m1663;
                                if ((u32)v56 == 0) {
                                    goto tail5;
                                }
                                {
                                    u64 v57 = self->mUnk30;
                                    u64 t35 = (u64)(v56 << 3);
                                    u64 m1205;
                                    u64 l27 = 0x0;
                                    u64 l28 = 0x8;
                                    for (;;) {
                                        u64 t36 = (u64)((u8*)v57) + l27;
                                        u32 v58 = At<u32>((void*)t36, 0x0);
                                        if (v58 == v49) {
                                            u64 t37 = (u64)(v57 + l27);
                                            u32 v59 = At<u32>((void*)t37, 0x4);
                                            u64 t38 = (u64)(t35 - 0x8ull);
                                            u64 t39 = (u64)((s64)l27 >> 3);
                                            u64 m71;
                                            u64 m70;
                                            if (t38 != l27) {
                                                u64 m67;
                                                u64 l29 = t39;
                                                u64 l30 = l28;
                                                for (;;) {
                                                    u64 t40 = (u64)((u8*)v57) + l30;
                                                    u64 v60 = At<u64>((void*)t40, 0x0);
                                                    u64 t41 = (u64)(v57 + (u64)((u64)l30 + 0x8));
                                                    u64 t42 = (u64)((u8*)v57) + (l29 << 3);
                                                    At<u64>((void*)t42, 0x0) = v60;
                                                    u64 v61 = self->mUnk30;
                                                    u64 v62 = (u64)(s32)self->mUnk28;
                                                    u64 t43 = (u64)(v61 + (v62 << 3));
                                                    if (t41 == t43) {
                                                        m67 = v61;
                                                        break;
                                                    } else {
                                                        u64 nl29 = (u64)((u64)l29 + 0x1);
                                                        u64 nl30 = (u64)((u64)l30 + 0x8);
                                                        l29 = nl29;
                                                        l30 = nl30;
                                                        continue;
                                                    }
                                                }
                                                m71 = (u64)((u64)l29 + 0x1);
                                                m70 = m67;
                                            } else {
                                                m71 = t39;
                                                m70 = v57;
                                            }
                                            u64 v63 = At<u64>(frame, 0x40);
                                            At<u32>((void*)v63, 0x0) = (u32)m71;
                                            if ((u32)m71 != 0) {
                                                goto tail6;
                                            } else {
                                                u32 v64 = self->mUnk2C;
                                                self->mUnk28 = 0x0;
                                                u64 m316;
                                                u64 m314;
                                                if (v64 >= 0x9u) {
                                                    Fn_Free(m70, (u64)v59);
                                                    u64 v65 = At<u64>(frame, 0x40);
                                                    At<u64>((void*)v65, 0x0) = 0x0;
                                                    At<u64>((void*)v65, 0x8) = 0x0;
                                                    u64 r6 = Fn__ZnamPKcPv(0x40, G_71013B3A56, 0x0);
                                                    u64 v66 = self->mUnk30;
                                                    u64 v67 = (u64)(s32)self->mUnk28;
                                                    u64 m77;
                                                    if ((u32)v67 != 0) {
                                                        u64 t44 = (u64)(v67 << 3);
                                                        u64 l31 = v66;
                                                        u64 l32 = t44;
                                                        u64 l33 = r6;
                                                        for (;;) {
                                                            u64 v68 = At<u64>((void*)l31, 0x0);
                                                            u64 t45 = (u64)(l32 - 0x8ull);
                                                            At<u64>((void*)l33, 0x0) = v68;
                                                            if (l32 != 0x8ull) {
                                                                u64 nl31 = (u64)((u64)l31 + 0x8);
                                                                u64 nl32 = t45;
                                                                u64 nl33 = (u64)((u64)l33 + 0x8);
                                                                l31 = nl31;
                                                                l32 = nl32;
                                                                l33 = nl33;
                                                                continue;
                                                            } else {
                                                                break;
                                                            }
                                                        }
                                                        u64 v69 = self->mUnk30;
                                                        m77 = v69;
                                                    } else {
                                                        m77 = v66;
                                                    }
                                                    u64 r7 = Fn_Free(m77, 0x0);
                                                    self->mUnk30 = r6;
                                                    self->mUnk2C = 0x8;
                                                    u64 v70 = (u64)(s32)self->mUnk18;
                                                    if ((u32)v70 == 0) {
                                                        goto tail8;
                                                    } else {
                                                        m316 = v70;
                                                        m314 = r7;
                                                        goto tail7;
                                                    }
                                                    tail8:;
                                                    {
                                                        if (((0x1u >> 0) & 1) != 0) {
                                                            m1205 = (u64)v59;
                                                            break;
                                                        } else {
                                                            u64 v71 = At<u64>((void*)v51, 0x0);
                                                            u64 v72 = At<u64>((void*)v71, 0x68);
                                                            u64 r8 = ((u64 (*)(u64, u32))v72)(v51, (u64)v59);
                                                            u32 v73 = self->mUnk08;
                                                            u32 v74 = At<u32>((void*)r8, 0x0);
                                                            u32 v75 = At<u32>((void*)r8, 0x4);
                                                            At<u8>(frame, 0xB4) = 0x0;
                                                            At<u32>(frame, 0xB8) = 0x0;
                                                            At<u8>(frame, 0xF8) = 0x0;
                                                            At<u32>(frame, 0xA8) = v73;
                                                            u64 v76 = At<u64>(frame, 0x48);
                                                            At<u32>(frame, 0xAC) = v75;
                                                            At<u32>(frame, 0xB0) = 0x0;
                                                            At<u32>(frame, 0xA0) = v49;
                                                            At<u32>(frame, 0xA4) = v74;
                                                            At<u64>((void*)v76, 0x0) = 0x0;
                                                            At<u64>((void*)v76, 0x8) = 0x0;
                                                            u64 v77 = At<u64>(frame, 0x58);
                                                            At<u64>(frame, 0xF0) = v77;
                                                            u32 m79;
                                                            u32 m80;
                                                            if (!(v75 != 0x1u)) {
                                                                u32 v78 = At<u32>((void*)l26, 0x4);
                                                                m79 = v78;
                                                                goto tail10;
                                                            }
                                                            {
                                                                if (v75 == 0) {
                                                                    m79 = v49;
                                                                    goto tail10;
                                                                }
                                                                m80 = 0x0;
                                                                goto tail11;
                                                            }
                                                            tail10:;
                                                            {
                                                                At<u32>(frame, 0xB8) = 0x1;
                                                                At<u32>(frame, 0xBC) = m79;
                                                                At<u32>(frame, 0xB0) = 0x1;
                                                                m80 = 0x1;
                                                            }
                                                            tail11:;
                                                            u32 v79 = self->mUnk18;
                                                            u32 v80 = self->mUnk1C;
                                                            u64 t46 = (u64)(s32)v80;
                                                            u32 t47 = (u32)(v79 + 0x1u);
                                                            u32 m200;
                                                            u32 m204;
                                                            u64 m202;
                                                            if (t47 > (u32)t46) {
                                                                u64 v81 = At<u64>(frame, 0x58);
                                                                u32 m189;
                                                                u32 m193;
                                                                u64 m191;
                                                                if ((((u32)((u32)t46 + 0x9u) < (u32)t46) && (u32)((u32)t46 + 0x9u) != 0)) {
                                                                    m189 = m80;
                                                                    m193 = v74;
                                                                    m191 = v81;
                                                                } else {
                                                                    u64 t48 = (u64)(t46 + 0x8ull);
                                                                    u32 m139;
                                                                    u64 m136;
                                                                    u64 m134;
                                                                    if (t48 == 0) {
                                                                        m139 = v79;
                                                                        m136 = 0x0;
                                                                        m134 = r8;
                                                                    } else {
                                                                        u64 v82 = At<u64>(G_710182C348, 0x20);
                                                                        u64 r9 = Fn_nn_os();
                                                                        u64 v83 = At<u64>(G_710182C3A0, 0);
                                                                        u64 m96;
                                                                        u64 m128;
                                                                        u64 m126;
                                                                        if (v83 == r9) {
                                                                            m96 = 0x0;
                                                                            goto tail12;
                                                                        }
                                                                        {
                                                                            u64 v84 = At<u64>(G_710182C3A8, 0);
                                                                            if (v84 == r9) {
                                                                                m96 = 0x1;
                                                                                goto tail12;
                                                                            }
                                                                            u64 v85 = At<u64>(G_710182C3B0, 0);
                                                                            if (v85 == r9) {
                                                                                m96 = 0x2;
                                                                                goto tail12;
                                                                            }
                                                                            u64 v86 = At<u64>(G_710182C3B8, 0);
                                                                            if (v86 == r9) {
                                                                                m96 = 0x3;
                                                                                goto tail12;
                                                                            }
                                                                            u64 v87 = At<u64>(G_710182C3C0, 0);
                                                                            if (v87 == r9) {
                                                                                m96 = 0x4;
                                                                                goto tail12;
                                                                            }
                                                                            u64 v88 = At<u64>(G_710182C3C8, 0);
                                                                            if (v88 == r9) {
                                                                                m96 = 0x5;
                                                                                goto tail12;
                                                                            }
                                                                            u64 v89 = At<u64>(G_710182C3D0, 0);
                                                                            if (v89 == r9) {
                                                                                m96 = 0x6;
                                                                                goto tail12;
                                                                            }
                                                                            u64 v90 = At<u64>(G_710182C3D8, 0);
                                                                            if (v90 == r9) {
                                                                                m96 = 0x7;
                                                                                goto tail12;
                                                                            }
                                                                            u64 v91 = At<u64>(G_710182C3E0, 0);
                                                                            if (v91 == r9) {
                                                                                m96 = 0x8;
                                                                                goto tail12;
                                                                            }
                                                                            u64 v92 = At<u64>(G_710182C3E8, 0);
                                                                            if (v92 == r9) {
                                                                                m96 = 0x9;
                                                                                goto tail12;
                                                                            }
                                                                            u64 v93 = At<u64>(G_710182C3F0, 0);
                                                                            if (v93 == r9) {
                                                                                m96 = 0xA;
                                                                                goto tail12;
                                                                            }
                                                                            u64 v94 = At<u64>(G_710182C3F8, 0);
                                                                            if (v94 == r9) {
                                                                                m96 = 0xB;
                                                                                goto tail12;
                                                                            }
                                                                            u64 v95 = At<u64>(G_710182C400, 0);
                                                                            if (v95 == r9) {
                                                                                m96 = 0xC;
                                                                                goto tail12;
                                                                            }
                                                                            u64 v96 = At<u64>(G_710182C408, 0);
                                                                            if (v96 == r9) {
                                                                                m96 = 0xD;
                                                                                goto tail12;
                                                                            }
                                                                            u64 v97 = At<u64>(G_710182C410, 0);
                                                                            if (v97 == r9) {
                                                                                m96 = 0xE;
                                                                                goto tail12;
                                                                            }
                                                                            u64 v98 = At<u64>(G_710182C418, 0);
                                                                            u64 m95;
                                                                            u64 m93;
                                                                            if (v98 == r9) {
                                                                                m96 = 0xF;
                                                                                goto tail12;
                                                                            } else {
                                                                                goto tail27;
                                                                            }
                                                                            tail27:;
                                                                            {
                                                                                u64 m88;
                                                                                u64 m86;
                                                                                if (v82 == 0) {
                                                                                    m88 = v82;
                                                                                    m86 = r9;
                                                                                } else {
                                                                                    u64 t49 = (u64)(t48 * 0x68ull);
                                                                                    u64 v99 = At<u64>((void*)v82, 0x0);
                                                                                    u64 v100 = At<u64>((void*)v99, 0x28);
                                                                                    u64 r10 = ((u64 (*)(u64, u64, u32, u32, u32, u32))v100)(v82, t49, 0x8, 0x0, 0x1, 0x0);
                                                                                    m88 = r10;
                                                                                    m86 = r10;
                                                                                }
                                                                                m95 = m88;
                                                                                m93 = m86;
                                                                            }
                                                                            m128 = m95;
                                                                            m126 = m93;
                                                                            goto tail29;
                                                                        }
                                                                        tail12:;
                                                                        {
                                                                            u64 t50 = (u64)((u64)(u64)G_710182C3A0 + (m96 << 1));
                                                                            u32 v101 = (u32)At<u16>((void*)t50, 0x80);
                                                                            u64 m113;
                                                                            u64 m121;
                                                                            u64 m119;
                                                                            u64 m105;
                                                                            u64 m103;
                                                                            if (((v101 >> 10) & 1) == 0) {
                                                                                if (!(v82 == 0)) {
                                                                                    m113 = v82;
                                                                                    goto tail30;
                                                                                }
                                                                                m105 = v82;
                                                                                m103 = r9;
                                                                            } else {
                                                                                u64 r11 = Fn_nn_os();
                                                                                u64 v102 = At<u64>(G_710182C440, 0);
                                                                                u64 m97;
                                                                                u64 m98;
                                                                                if (v102 == r11) {
                                                                                    m97 = 0x0;
                                                                                    goto tail31;
                                                                                }
                                                                                {
                                                                                    u64 v103 = At<u64>(G_710182C448, 0);
                                                                                    if (v103 == r11) {
                                                                                        m97 = 0x1;
                                                                                        goto tail31;
                                                                                    }
                                                                                    u64 v104 = At<u64>(G_710182C450, 0);
                                                                                    if (v104 == r11) {
                                                                                        m97 = 0x2;
                                                                                        goto tail31;
                                                                                    }
                                                                                    u64 v105 = At<u64>(G_710182C458, 0);
                                                                                    if (v105 == r11) {
                                                                                        m97 = 0x3;
                                                                                        goto tail31;
                                                                                    }
                                                                                    u64 v106 = At<u64>(G_710182C460, 0);
                                                                                    if (v106 == r11) {
                                                                                        m97 = 0x4;
                                                                                        goto tail31;
                                                                                    }
                                                                                    u64 v107 = At<u64>(G_710182C460, 0x8);
                                                                                    if (!(v107 != r11)) {
                                                                                        m97 = 0x5;
                                                                                        goto tail31;
                                                                                    }
                                                                                    u64 v108 = At<u64>(G_710182C470, 0);
                                                                                    if (v108 == r11) {
                                                                                        m97 = 0x6;
                                                                                        goto tail31;
                                                                                    }
                                                                                    u64 v109 = At<u64>(G_710182C478, 0);
                                                                                    if (v109 == r11) {
                                                                                        m97 = 0x7;
                                                                                        goto tail31;
                                                                                    }
                                                                                    u64 v110 = At<u64>(G_710182C480, 0);
                                                                                    if (v110 == r11) {
                                                                                        m97 = 0x8;
                                                                                        goto tail31;
                                                                                    }
                                                                                    u64 v111 = At<u64>(G_710182C488, 0);
                                                                                    if (v111 == r11) {
                                                                                        m97 = 0x9;
                                                                                        goto tail31;
                                                                                    }
                                                                                    u64 v112 = At<u64>(G_710182C490, 0);
                                                                                    if (v112 == r11) {
                                                                                        m97 = 0xA;
                                                                                        goto tail31;
                                                                                    }
                                                                                    u64 v113 = At<u64>(G_710182C498, 0);
                                                                                    if (v113 == r11) {
                                                                                        m97 = 0xB;
                                                                                        goto tail31;
                                                                                    }
                                                                                    u64 v114 = At<u64>(G_710182C4A0, 0);
                                                                                    if (v114 == r11) {
                                                                                        m97 = 0xC;
                                                                                        goto tail31;
                                                                                    }
                                                                                    u64 v115 = At<u64>(G_710182C4A8, 0);
                                                                                    if (v115 == r11) {
                                                                                        m97 = 0xD;
                                                                                        goto tail31;
                                                                                    }
                                                                                    u64 v116 = At<u64>(G_710182C4B0, 0);
                                                                                    if (v116 == r11) {
                                                                                        m97 = 0xE;
                                                                                        goto tail31;
                                                                                    }
                                                                                    u64 v117 = At<u64>(G_710182C4B8, 0);
                                                                                    if (!(v117 != r11)) {
                                                                                        m97 = 0xF;
                                                                                        goto tail31;
                                                                                    }
                                                                                    m98 = (u64)(u64)G_71013C1A10;
                                                                                    goto tail36;
                                                                                }
                                                                                tail31:;
                                                                                {
                                                                                    u64 t51 = (u64)((u64)(u64)G_710182C440 + (u64)(u64)(u32)(u32)m97 * (u64)(u64)(u32)0x30u);
                                                                                    u64 t52 = (u64)(t51 + 0x80ull);
                                                                                    m98 = t52;
                                                                                }
                                                                                tail36:;
                                                                                u64 v118 = At<u64>((void*)m98, 0x28);
                                                                                u64 t53 = (u64)((v118 == 0x0ull) ? v82 : v118);
                                                                                if (t53 != 0) {
                                                                                    m113 = t53;
                                                                                    goto tail30;
                                                                                }
                                                                                m105 = t53;
                                                                                m103 = r11;
                                                                            }
                                                                            m121 = m105;
                                                                            m119 = m103;
                                                                            goto tail37;
                                                                            tail30:;
                                                                            {
                                                                                u64 t54 = (u64)(t48 * 0x68ull);
                                                                                u64 v119 = At<u64>((void*)m113, 0x0);
                                                                                u64 v120 = At<u64>((void*)v119, 0x28);
                                                                                u64 r12 = ((u64 (*)(u64, u64, u32, u32, u32, u32))v120)(m113, t54, 0x8, (u64)v101, 0x1, 0x0);
                                                                                m121 = r12;
                                                                                m119 = r12;
                                                                            }
                                                                            tail37:;
                                                                            m128 = m121;
                                                                            m126 = m119;
                                                                        }
                                                                        tail29:;
                                                                        u64 v121 = At<u64>(frame, 0x90);
                                                                        u32 v122 = At<u32>((void*)v121, 0x0);
                                                                        m139 = v122;
                                                                        m136 = m128;
                                                                        m134 = m126;
                                                                    }
                                                                    u64 v123 = self->mUnk20;
                                                                    u64 m170;
                                                                    if (m139 != 0) {
                                                                        u64 t55 = (u64)(s32)m139;
                                                                        u64 t56 = (u64)((u64)(s64)(s32)(u32)t55 * (u64)(s64)(s32)0x68u);
                                                                        u64 m144;
                                                                        u64 l34 = m134;
                                                                        u64 l35 = t56;
                                                                        u64 l36 = m136;
                                                                        u64 l37 = v123;
                                                                        for (;;) {
                                                                            u64 r13 = Fn_HybridU32List3E00_C2EOS_(l36, l37);
                                                                            u64 t57 = (u64)(l35 - 0x68ull);
                                                                            if (l35 != 0x68ull) {
                                                                                u64 nl34 = r13;
                                                                                u64 nl35 = t57;
                                                                                u64 nl36 = (u64)((u64)l36 + 0x68);
                                                                                u64 nl37 = (u64)((u64)l37 + 0x68);
                                                                                l34 = nl34;
                                                                                l35 = nl35;
                                                                                l36 = nl36;
                                                                                l37 = nl37;
                                                                                continue;
                                                                            } else {
                                                                                m144 = r13;
                                                                                break;
                                                                            }
                                                                        }
                                                                        u64 v124 = self->mUnk20;
                                                                        u64 v125 = (u64)(s32)self->mUnk18;
                                                                        u64 m162;
                                                                        if ((u32)v125 == 0) {
                                                                            m162 = v124;
                                                                        } else {
                                                                            u64 t58 = (u64)((u64)(s64)(s32)(u32)v125 * (u64)(s64)(s32)0x68u);
                                                                            u64 l38 = m144;
                                                                            u64 l39 = t58;
                                                                            u64 l40 = (u64)((u64)v124 + 0x50);
                                                                            for (;;) {
                                                                                u64 v126 = At<u64>((void*)l40, 0x0);
                                                                                u64 r14 = Fn_Free(v126, 0x0);
                                                                                u64 t59 = (u64)(l39 - 0x68ull);
                                                                                if (l39 != 0x68ull) {
                                                                                    u64 nl38 = r14;
                                                                                    u64 nl39 = t59;
                                                                                    u64 nl40 = (u64)((u64)l40 + 0x68);
                                                                                    l38 = nl38;
                                                                                    l39 = nl39;
                                                                                    l40 = nl40;
                                                                                    continue;
                                                                                } else {
                                                                                    break;
                                                                                }
                                                                            }
                                                                            u64 v127 = self->mUnk20;
                                                                            m162 = v127;
                                                                        }
                                                                        m170 = m162;
                                                                    } else {
                                                                        m170 = v123;
                                                                    }
                                                                    if (m170 != 0) {
                                                                        u64 v128 = At<u64>(G_710182C348, 0x10);
                                                                        u64 v129 = At<u64>(G_710182C348, 0);
                                                                        u64 t60 = (u64)(m170 - v129);
                                                                        u64 t61 = (u64)(t60 >> 17);
                                                                        u64 t62 = (u64)(t61 & 0x7FFFFFFFFFF8ull);
                                                                        u64 t63 = (u64)((u8*)v128) + t62;
                                                                        u64 v130 = At<u64>((void*)t63, 0x0);
                                                                        u64 v131 = At<u64>(G_710182C348, 0x20);
                                                                        u64 t64 = (u64)((v130 == 0x0ull) ? v131 : v130);
                                                                        if (!(t64 == 0)) {
                                                                            u64 v132 = At<u64>((void*)t64, 0x0);
                                                                            u64 v133 = At<u64>((void*)v132, 0x30);
                                                                            ((void (*)(u64, u64))v133)(t64, m170);
                                                                        }
                                                                    }
                                                                    self->mUnk20 = m136;
                                                                    u64 v134 = At<u64>(frame, 0xF0);
                                                                    u32 v135 = At<u32>(frame, 0xA4);
                                                                    self->mUnk1C = (u32)t48;
                                                                    u32 v136 = At<u32>(frame, 0xB0);
                                                                    m189 = v136;
                                                                    m193 = v135;
                                                                    m191 = v134;
                                                                }
                                                                m200 = m189;
                                                                m204 = m193;
                                                                m202 = m191;
                                                            } else {
                                                                u64 v137 = At<u64>(frame, 0x58);
                                                                m200 = m80;
                                                                m204 = v74;
                                                                m202 = v137;
                                                            }
                                                            u64 v138 = At<u64>(frame, 0xA0);
                                                            u64 v139 = At<u64>(frame, 0xA8);
                                                            u64 t65 = (u64)(s32)m200;
                                                            u64 v140 = At<u64>(frame, 0x50);
                                                            At<u8>(frame, 0x11C) = 0x0;
                                                            At<u32>(frame, 0x120) = 0x0;
                                                            At<u32>(frame, 0x100) = m204;
                                                            At<u32>(frame, 0x118) = m200;
                                                            At<u64>((void*)v140, 0x0) = v138;
                                                            At<u64>((void*)v140, 0x8) = v139;
                                                            u64 v141 = At<u64>(frame, 0x60);
                                                            At<u64>((void*)v141, 0x0) = 0x0;
                                                            At<u64>((void*)v141, 0x8) = 0x0;
                                                            u64 v142 = At<u64>(frame, 0x68);
                                                            At<u64>(frame, 0x158) = v142;
                                                            if (m200 >= 0x9u) {
                                                                u64 t66 = (u64)(t65 << 2);
                                                                At<u8>(frame, 0x11C) = 0x1;
                                                                u64 r16 = Fn__ZnamPKcPv(t66, G_71013B3A56, 0x0);
                                                                u64 v143 = At<u64>(frame, 0x150);
                                                                u64 v144 = (u64)(s32)At<u32>(frame, 0x148);
                                                                u64 m207;
                                                                if ((u32)v144 == 0) {
                                                                    m207 = v143;
                                                                } else {
                                                                    u64 t67 = (u64)(v144 << 2);
                                                                    u64 l41 = v143;
                                                                    u64 l42 = t67;
                                                                    u64 l43 = r16;
                                                                    for (;;) {
                                                                        u32 v145 = At<u32>((void*)l41, 0x0);
                                                                        u64 t68 = (u64)(l42 - 0x4ull);
                                                                        At<u32>((void*)l43, 0x0) = v145;
                                                                        if (l42 != 0x4ull) {
                                                                            u64 nl41 = (u64)((u64)l41 + 0x4);
                                                                            u64 nl42 = t68;
                                                                            u64 nl43 = (u64)((u64)l43 + 0x4);
                                                                            l41 = nl41;
                                                                            l42 = nl42;
                                                                            l43 = nl43;
                                                                            continue;
                                                                        } else {
                                                                            break;
                                                                        }
                                                                    }
                                                                    u64 v146 = At<u64>(frame, 0x150);
                                                                    m207 = v146;
                                                                }
                                                                Floats4f r17 = ((Floats4f (*)(u64, u32))Fn_Free)(m207, 0x0);
                                                                u64 xj17_1 = JUNK_X(1);
                                                                u64 v147 = (u64)(s32)At<u32>(frame, 0x120);
                                                                At<u64>(frame, 0x150) = r16;
                                                                At<u32>(frame, 0x14C) = m200;
                                                                u64 m229;
                                                                if ((u32)v147 == 0) {
                                                                    m229 = r16;
                                                                } else {
                                                                    u64 v148 = At<u64>(frame, 0x68);
                                                                    u64 t69 = (u64)(v147 << 2);
                                                                    f32 l44 = r17.f0;
                                                                    f32 l45 = r17.f1;
                                                                    f32 l46 = r17.f2;
                                                                    f32 l47 = r17.f3;
                                                                    u64 l48 = xj17_1;
                                                                    u64 l49 = t69;
                                                                    u64 l50 = v148;
                                                                    for (;;) {
                                                                        u32 v149 = At<u32>(frame, 0x148);
                                                                        u32 v150 = At<u32>(frame, 0x14C);
                                                                        u32 m214;
                                                                        u64 m213;
                                                                        if ((s32)v149 >= (s32)v150) {
                                                                            u64 v151 = At<u64>(frame, 0x60);
                                                                            u32 t70 = (u32)(v150 << 1);
                                                                            u32 t71 = (u32)((v150 == 0x0u) ? 0x4u : t70);
                                                                            u64 t72 = (u64)(s32)t71;
                                                                            Pair2 p18 = Fn_7100611E00(v151, t72);
                                                                            u64 r18 = p18.x;
                                                                            u64 y18 = p18.y;
                                                                            u32 v152 = At<u32>(frame, 0x148);
                                                                            m214 = v152;
                                                                            m213 = y18;
                                                                        } else {
                                                                            m214 = v149;
                                                                            m213 = l48;
                                                                        }
                                                                        u32 t73 = (u32)(m214 + 0x1u);
                                                                        u64 v153 = At<u64>(frame, 0x150);
                                                                        u64 t74 = (u64)(l49 - 0x4ull);
                                                                        At<u32>(frame, 0x148) = t73;
                                                                        u32 v154 = At<u32>((void*)l50, 0x0);
                                                                        u64 t75 = (u64)((u8*)v153) + ((u64)(s32)m214 << 2);
                                                                        At<u32>((void*)t75, 0x0) = v154;
                                                                        if (l49 != 0x4ull) {
                                                                            u64 nl48 = m213;
                                                                            u64 nl49 = t74;
                                                                            u64 nl50 = (u64)((u64)l50 + 0x4);
                                                                            l48 = nl48;
                                                                            l49 = nl49;
                                                                            l50 = nl50;
                                                                            continue;
                                                                        } else {
                                                                            break;
                                                                        }
                                                                    }
                                                                    u64 v155 = At<u64>(frame, 0x150);
                                                                    m229 = v155;
                                                                }
                                                                u32 v156 = (u32)At<u8>(frame, 0x11C);
                                                                At<u64>(frame, 0x158) = m229;
                                                                if (v156 == 0) {
                                                                    u32 v157 = At<u32>(frame, 0x120);
                                                                    if (!(((v157 >> 31) & 1) != 0)) {
                                                                        if (!(v157 == 0)) {
                                                                            u64 t76 = (u64)((u64)v157 << 2);
                                                                            u64 t77 = (u64)((u64)(u64)((frame + 0x100)) + (t65 << 2));
                                                                            u64 l51 = t76;
                                                                            for (;;) {
                                                                                u64 t78 = (u64)((u64)(u64)((frame + 0x100)) + l51);
                                                                                u64 t79 = (u64)(t77 + l51);
                                                                                u32 v158 = At<u32>((void*)t78, 0x20);
                                                                                u64 t80 = (u64)(l51 - 0x4ull);
                                                                                At<u32>((void*)t79, 0x20) = v158;
                                                                                if (l51 == 0x4ull) {
                                                                                    break;
                                                                                } else {
                                                                                    l51 = t80;
                                                                                    continue;
                                                                                }
                                                                            }
                                                                        }
                                                                        goto tail38;
                                                                    }
                                                                } else {
                                                                    u64 v159 = At<u64>(frame, 0x60);
                                                                    Fn_InsertHeapU32s(v159, m229, t65, m202);
                                                                    u64 v160 = At<u64>(frame, 0x150);
                                                                    At<u64>(frame, 0x158) = v160;
                                                                }
                                                            } else {
                                                                if (!(m200 == 0)) {
                                                                    goto tail38;
                                                                }
                                                            }
                                                            goto tail39;
                                                            tail38:;
                                                            {
                                                                u64 v161 = At<u64>(frame, 0x68);
                                                                u64 t81 = (u64)(t65 << 2);
                                                                u64 l52 = m202;
                                                                u64 l53 = t81;
                                                                u64 l54 = v161;
                                                                for (;;) {
                                                                    u32 v162 = At<u32>((void*)l52, 0x0);
                                                                    u64 t82 = (u64)(l53 - 0x4ull);
                                                                    At<u32>((void*)l54, 0x0) = v162;
                                                                    if (l53 != 0x4ull) {
                                                                        u64 nl52 = (u64)((u64)l52 + 0x4);
                                                                        u64 nl53 = t82;
                                                                        u64 nl54 = (u64)((u64)l54 + 0x4);
                                                                        l52 = nl52;
                                                                        l53 = nl53;
                                                                        l54 = nl54;
                                                                        continue;
                                                                    } else {
                                                                        break;
                                                                    }
                                                                }
                                                                u32 v163 = At<u32>(frame, 0x120);
                                                                u32 t83 = (u32)(v163 + m200);
                                                                At<u32>(frame, 0x120) = t83;
                                                            }
                                                            tail39:;
                                                            u32 v164 = self->mUnk18;
                                                            u32 v165 = (u32)At<u8>(frame, 0xF8);
                                                            u64 v166 = self->mUnk20;
                                                            At<u8>(frame, 0x160) = (u8)v165;
                                                            u64 m271;
                                                            u64 m272;
                                                            if ((s32)v164 >= (s32)0x1u) {
                                                                u32 v167 = At<u32>(frame, 0x100);
                                                                u64 v168 = At<u64>(frame, 0x70);
                                                                u64 m269;
                                                                u64 l55 = v166;
                                                                u64 l56 = (u64)v164;
                                                                for (;;) {
                                                                    u64 t84 = (u64)(l56 >> 1);
                                                                    u64 t85 = (u64)(l55 + t84 * 0x68ull);
                                                                    u64 t86 = (u64)(~t84);
                                                                    u64 t87 = (u64)(l56 + t86);
                                                                    u32 v169 = At<u32>((void*)t85, 0x0);
                                                                    u64 t88 = (u64)(((s32)v169 > (s32)v167) ? t87 : t84);
                                                                    u64 t89 = (u64)(((s32)v169 > (s32)v167) ? (u64)((u64)t85 + 0x68) : l55);
                                                                    if ((s64)t88 <= (s64)0x0ull) {
                                                                        m269 = t89;
                                                                        break;
                                                                    } else {
                                                                        u64 nl55 = t89;
                                                                        u64 nl56 = t88;
                                                                        l55 = nl55;
                                                                        l56 = nl56;
                                                                        continue;
                                                                    }
                                                                }
                                                                m271 = m269;
                                                                m272 = v168;
                                                            } else {
                                                                u64 v170 = At<u64>(frame, 0x70);
                                                                m271 = v166;
                                                                m272 = v170;
                                                            }
                                                            u32 v171 = self->mUnk1C;
                                                            u32 t90 = (u32)(v164 + 0x1u);
                                                            if (t90 > v171) {
                                                                u64 v172 = At<u64>(frame, 0x90);
                                                                Fn_71000033F0(v172);
                                                            }
                                                            u64 t91 = (u64)(m271 - v166);
                                                            u64 t92 = (u64)((s64)t91 >> 3);
                                                            u64 t93 = (u64)(t92 * 0x4EC4EC4EC4EC4EC5ull);
                                                            u64 t94 = (u64)(s32)v164;
                                                            u64 t95 = (u64)(~t93);
                                                            u64 t96 = (u64)(t95 + t94);
                                                            if ((s64)(u64)(t95 + t94) >= 0) {
                                                                u64 l57 = t96;
                                                                for (;;) {
                                                                    u64 v173 = self->mUnk20;
                                                                    u64 t97 = (u64)(l57 + t93);
                                                                    u64 t98 = (u64)(v173 + t97 * 0x68ull);
                                                                    u32 v174 = At<u32>((void*)t98, 0x0);
                                                                    u32 v175 = At<u32>((void*)t98, 0x18);
                                                                    u32 v176 = (u32)At<u8>((void*)t98, 0x1C);
                                                                    u64 v177 = At<u64>((void*)t98, 0x8);
                                                                    u64 v178 = At<u64>((void*)t98, 0x10);
                                                                    At<u32>((void*)t98, 0x18) = 0x0;
                                                                    At<u8>((void*)t98, 0x1C) = 0x0;
                                                                    At<u32>((void*)t98, 0x68) = v174;
                                                                    u64 v179 = (u64)(s32)At<u32>((void*)t98, 0x20);
                                                                    At<u32>((void*)t98, 0x80) = v175;
                                                                    At<u64>((void*)t98, 0x70) = v177;
                                                                    At<u64>((void*)t98, 0x78) = v178;
                                                                    At<u8>((void*)t98, 0x84) = (u8)v176;
                                                                    At<u32>((void*)t98, 0x88) = (u32)v179;
                                                                    u64 t99 = (u64)(t97 + 0x1ull);
                                                                    u32 m281;
                                                                    if ((s32)(u32)v179 >= (s32)0x1u) {
                                                                        u64 t100 = (u64)(v173 + t99 * 0x68ull);
                                                                        u64 t101 = (u64)(t100 + 0x24ull);
                                                                        u64 l58 = t101;
                                                                        u64 l59 = v179;
                                                                        for (;;) {
                                                                            u32 v180 = At<u32>((void*)l58, -0x68);
                                                                            u64 t102 = (u64)(l59 - 0x1ull);
                                                                            At<u32>((void*)l58, 0x0) = v180;
                                                                            if (l59 != 0x1ull) {
                                                                                u64 nl58 = (u64)((u64)l58 + 0x4);
                                                                                u64 nl59 = t102;
                                                                                l58 = nl58;
                                                                                l59 = nl59;
                                                                                continue;
                                                                            } else {
                                                                                break;
                                                                            }
                                                                        }
                                                                        u32 v181 = (u32)At<u8>((void*)t98, 0x84);
                                                                        m281 = v181;
                                                                    } else {
                                                                        m281 = v176;
                                                                    }
                                                                    u64 t103 = (u64)(v173 + t97 * 0x68ull);
                                                                    At<u32>((void*)t98, 0x20) = 0x0;
                                                                    u64 t104 = (u64)(v173 + t99 * 0x68ull);
                                                                    u32 v182 = At<u32>((void*)t103, 0x48);
                                                                    u32 v183 = At<u32>((void*)t103, 0x4C);
                                                                    u64 t105 = (u64)(t97 * 0x68ull);
                                                                    u64 t106 = (u64)(v173 + t99 * 0x68ull);
                                                                    u64 t107 = (u64)(v173 + t105);
                                                                    u32 v184 = (u32)At<u8>((void*)t107, 0x60);
                                                                    At<u32>((void*)t104, 0x48) = v182;
                                                                    At<u32>((void*)t104, 0x4C) = v183;
                                                                    u64 v185 = At<u64>((void*)t103, 0x50);
                                                                    At<u64>((void*)t103, 0x48) = 0x0;
                                                                    At<u64>((void*)t103, 0x50) = 0x0;
                                                                    At<u8>((void*)t106, 0x60) = (u8)v184;
                                                                    At<u64>((void*)t104, 0x50) = v185;
                                                                    u64 t108 = (u64)(t104 + 0x24ull);
                                                                    u64 t109 = (u64)((m281 == 0x0u) ? t108 : v185);
                                                                    At<u64>((void*)t106, 0x58) = t109;
                                                                    u64 v186 = self->mUnk20;
                                                                    u64 t110 = (u64)(v186 + t105);
                                                                    u64 v187 = At<u64>((void*)t110, 0x50);
                                                                    if (v187 != 0) {
                                                                        u64 v188 = At<u64>(G_710182C348, 0x10);
                                                                        u64 v189 = At<u64>(G_710182C348, 0);
                                                                        u64 t111 = (u64)(v187 - v189);
                                                                        u64 t112 = (u64)(t111 >> 17);
                                                                        u64 t113 = (u64)(t112 & 0x7FFFFFFFFFF8ull);
                                                                        u64 t114 = (u64)((u8*)v188) + t113;
                                                                        u64 v190 = At<u64>((void*)t114, 0x0);
                                                                        u64 v191 = At<u64>(G_710182C348, 0x20);
                                                                        u64 t115 = (u64)((v190 == 0x0ull) ? v191 : v190);
                                                                        if (!(t115 == 0)) {
                                                                            u64 v192 = At<u64>((void*)t115, 0x0);
                                                                            u64 v193 = At<u64>((void*)v192, 0x30);
                                                                            ((void (*)(u64, u64))v193)(t115, v187);
                                                                        }
                                                                    }
                                                                    if ((s64)l57 <= (s64)0x0ull) {
                                                                        break;
                                                                    } else {
                                                                        l57 = (u64)((u64)l57 - 0x1);
                                                                        continue;
                                                                    }
                                                                }
                                                            }
                                                            u64 v194 = self->mUnk20;
                                                            u64 t116 = (u64)(v194 + t93 * 0x68ull);
                                                            u32 v195 = At<u32>(frame, 0x100);
                                                            u64 v196 = At<u64>(frame, 0x50);
                                                            At<u32>((void*)t116, 0x0) = v195;
                                                            u64 v197 = At<u64>((void*)v196, 0x0);
                                                            u64 v198 = At<u64>((void*)v196, 0x8);
                                                            At<u64>((void*)t116, 0x8) = v197;
                                                            At<u64>((void*)t116, 0x10) = v198;
                                                            u32 v199 = At<u32>(frame, 0x118);
                                                            At<u32>((void*)t116, 0x18) = v199;
                                                            u32 v200 = (u32)At<u8>(frame, 0x11C);
                                                            At<u8>((void*)t116, 0x1C) = (u8)v200;
                                                            At<u32>(frame, 0x118) = 0x0;
                                                            At<u8>(frame, 0x11C) = 0x0;
                                                            u64 v201 = (u64)(s32)At<u32>(frame, 0x120);
                                                            At<u32>((void*)t116, 0x20) = (u32)v201;
                                                            if ((s32)(u32)v201 >= (s32)0x1u) {
                                                                u64 t117 = (u64)(v194 + t93 * 0x68ull);
                                                                u64 v202 = At<u64>(frame, 0x68);
                                                                u64 t118 = (u64)(t117 + 0x24ull);
                                                                u64 l60 = v201;
                                                                u64 l61 = t118;
                                                                u64 l62 = v202;
                                                                for (;;) {
                                                                    u32 v203 = At<u32>((void*)l62, 0x0);
                                                                    u64 t119 = (u64)(l60 - 0x1ull);
                                                                    At<u32>((void*)l61, 0x0) = v203;
                                                                    if (l60 == 0x1ull) {
                                                                        break;
                                                                    } else {
                                                                        u64 nl60 = t119;
                                                                        u64 nl61 = (u64)((u64)l61 + 0x4);
                                                                        u64 nl62 = (u64)((u64)l62 + 0x4);
                                                                        l60 = nl60;
                                                                        l61 = nl61;
                                                                        l62 = nl62;
                                                                        continue;
                                                                    }
                                                                }
                                                            }
                                                            u64 t120 = (u64)(t93 * 0x68ull);
                                                            u32 v204 = At<u32>(frame, 0x148);
                                                            At<u32>(frame, 0x120) = 0x0;
                                                            u64 t121 = (u64)(v194 + t120);
                                                            At<u32>((void*)t121, 0x48) = v204;
                                                            u32 v205 = At<u32>(frame, 0x14C);
                                                            At<u32>((void*)t121, 0x4C) = v205;
                                                            u64 v206 = At<u64>(frame, 0x150);
                                                            At<u64>((void*)t121, 0x50) = v206;
                                                            u64 v207 = At<u64>(frame, 0x60);
                                                            At<u64>((void*)v207, 0x0) = 0x0;
                                                            At<u64>((void*)v207, 0x8) = 0x0;
                                                            u32 v208 = (u32)At<u8>((void*)t116, 0x1C);
                                                            u64 m294;
                                                            if (v208 != 0) {
                                                                u64 v209 = At<u64>((void*)t121, 0x50);
                                                                m294 = v209;
                                                            } else {
                                                                u64 t122 = (u64)(t93 * 0x68ull);
                                                                u64 t123 = (u64)(v194 + t122);
                                                                u64 t124 = (u64)(t123 + 0x24ull);
                                                                m294 = t124;
                                                            }
                                                            u64 t125 = (u64)(t93 * 0x68ull);
                                                            u64 t126 = (u64)(v194 + t125);
                                                            At<u64>((void*)t126, 0x58) = m294;
                                                            u32 v210 = (u32)At<u8>(frame, 0x160);
                                                            At<u8>((void*)t126, 0x60) = (u8)v210;
                                                            u64 v211 = At<u64>(frame, 0x90);
                                                            u64 v212 = At<u64>(frame, 0x150);
                                                            u32 v213 = At<u32>((void*)v211, 0x0);
                                                            u32 t127 = (u32)(v213 + 0x1u);
                                                            At<u32>((void*)v211, 0x0) = t127;
                                                            if (v212 != 0) {
                                                                u64 v214 = At<u64>(G_710182C348, 0x10);
                                                                u64 v215 = At<u64>(G_710182C348, 0);
                                                                u64 t128 = (u64)(v212 - v215);
                                                                u64 t129 = (u64)(t128 >> 17);
                                                                u64 t130 = (u64)(t129 & 0x7FFFFFFFFFF8ull);
                                                                u64 t131 = (u64)((u8*)v214) + t130;
                                                                u64 v216 = At<u64>((void*)t131, 0x0);
                                                                u64 v217 = At<u64>(G_710182C348, 0x20);
                                                                u64 t132 = (u64)((v216 == 0x0ull) ? v217 : v216);
                                                                if (!(t132 == 0)) {
                                                                    u64 v218 = At<u64>((void*)t132, 0x0);
                                                                    u64 v219 = At<u64>((void*)v218, 0x30);
                                                                    ((void (*)(u64, u64))v219)(t132, v212);
                                                                }
                                                            }
                                                            u64 v220 = self->mUnk00;
                                                            u64 v221 = At<u64>((void*)v220, 0x38);
                                                            ((void (*)(void*, u64, u64))v221)(self, v51, m272);
                                                            u64 v222 = At<u64>(frame, 0xE8);
                                                            u64 m309;
                                                            if (v222 == 0) {
                                                                m309 = v222;
                                                            } else {
                                                                u64 v223 = At<u64>(G_710182C348, 0x10);
                                                                u64 v224 = At<u64>(G_710182C348, 0);
                                                                u64 t133 = (u64)(v222 - v224);
                                                                u64 t134 = (u64)(t133 >> 17);
                                                                u64 t135 = (u64)(t134 & 0x7FFFFFFFFFF8ull);
                                                                u64 t136 = (u64)((u8*)v223) + t135;
                                                                u64 v225 = At<u64>((void*)t136, 0x0);
                                                                u64 v226 = At<u64>(G_710182C348, 0x20);
                                                                u64 t137 = (u64)((v225 == 0x0ull) ? v226 : v225);
                                                                u64 m303;
                                                                if (t137 == 0) {
                                                                    m303 = v222;
                                                                } else {
                                                                    u64 v227 = At<u64>((void*)t137, 0x0);
                                                                    u64 v228 = At<u64>((void*)v227, 0x30);
                                                                    Pair2 p24 = ((Pair2 (*)(u64, u64))v228)(t137, v222);
                                                                    u64 r24 = p24.x;
                                                                    u64 y24 = p24.y;
                                                                    m303 = y24;
                                                                }
                                                                m309 = m303;
                                                            }
                                                            At<u32>(frame, 0x8C) = 0x1;
                                                            m1205 = m309;
                                                            break;
                                                        }
                                                    }
                                                } else {
                                                    goto tail6;
                                                }
                                                tail7:;
                                                {
                                                    u64 v229 = self->mUnk20;
                                                    u64 t138 = (u64)((u64)(s64)(s32)(u32)m316 * (u64)(s64)(s32)0x68u);
                                                    u64 m758;
                                                    u64 l63 = v229;
                                                    u64 l64 = 0x0;
                                                    for (;;) {
                                                        u64 t139 = (u64)(v229 + l64);
                                                        u32 v230 = At<u32>((void*)t139, 0x8);
                                                        if (v230 == v49) {
                                                            u32 v231 = At<u32>((void*)t139, 0x14);
                                                            u32 v232 = At<u32>((void*)t139, 0x18);
                                                            u32 m317;
                                                            u32 m438;
                                                            u64 m436;
                                                            u64 m435;
                                                            if (!(v231 != 0x1u)) {
                                                                u32 v233 = At<u32>((void*)l26, 0x4);
                                                                m317 = v233;
                                                                goto tail41;
                                                            }
                                                            {
                                                                if (v231 == 0) {
                                                                    m317 = v49;
                                                                    goto tail41;
                                                                }
                                                                m438 = v232;
                                                                m436 = (u64)v59;
                                                                m435 = m314;
                                                                goto tail42;
                                                            }
                                                            tail41:;
                                                            {
                                                                At<u32>(frame, 0x100) = m317;
                                                                u64 t140 = (u64)(s32)v232;
                                                                u64 v234 = At<u64>((void*)t139, 0x58);
                                                                u64 m374;
                                                                u32 m434;
                                                                u64 m432;
                                                                u64 m431;
                                                                if (!(v232 != 0)) {
                                                                    m374 = v234;
                                                                    goto tail43;
                                                                }
                                                                {
                                                                    u64 t141 = (u64)(t140 << 2);
                                                                    u32 m373;
                                                                    u64 m371;
                                                                    u64 m370;
                                                                    u64 l65 = v234;
                                                                    u64 l66 = t141;
                                                                    for (;;) {
                                                                        u32 v235 = At<u32>((void*)l65, 0x0);
                                                                        if (v235 == m317) {
                                                                            m374 = l65;
                                                                            goto tail43;
                                                                        } else {
                                                                            u64 t142 = (u64)(l66 - 0x4ull);
                                                                            if (l66 == 0x4ull) {
                                                                                u32 v236 = (u32)At<u8>((void*)t139, 0x1C);
                                                                                u64 m329;
                                                                                u64 m328;
                                                                                if (v236 != 0) {
                                                                                    u64 t143 = (u64)(t139 + 0x48ull);
                                                                                    At<u64>(frame, 0x20) = (u64)v59;
                                                                                    u64 r25 = Fn_U32GrowVector_Grow(t143, 0x1);
                                                                                    u64 v237 = At<u64>((void*)t139, 0x50);
                                                                                    At<u64>((void*)t139, 0x58) = v237;
                                                                                    u64 v238 = At<u64>(frame, 0x20);
                                                                                    m329 = v238;
                                                                                    m328 = r25;
                                                                                } else {
                                                                                    u64 m323;
                                                                                    u64 m322;
                                                                                    if (v232 == 0x8u) {
                                                                                        At<u64>(frame, 0x20) = (u64)v59;
                                                                                        u64 r26 = Fn_7100004790((u8*)t139 + 0x18, 0x10);
                                                                                        u64 v239 = At<u64>(frame, 0x20);
                                                                                        m323 = v239;
                                                                                        m322 = r26;
                                                                                    } else {
                                                                                        m323 = (u64)v59;
                                                                                        m322 = m314;
                                                                                    }
                                                                                    m329 = m323;
                                                                                    m328 = m322;
                                                                                }
                                                                                u64 v240 = (u64)(s32)At<u32>((void*)t139, 0x18);
                                                                                u32 v241 = (u32)At<u8>((void*)t139, 0x1C);
                                                                                u32 m365;
                                                                                u64 m364;
                                                                                u64 m363;
                                                                                if ((u32)(u64)((u64)v240 + 0x1) < 0x9u) {
                                                                                    m365 = v241;
                                                                                    m364 = m329;
                                                                                    m363 = m328;
                                                                                } else {
                                                                                    u32 m362;
                                                                                    u64 m361;
                                                                                    u64 m360;
                                                                                    if (v241 == 0) {
                                                                                        u64 t144 = (u64)(t139 + 0x48ull);
                                                                                        At<u8>((void*)t139, 0x1C) = 0x1;
                                                                                        u32 v242 = At<u32>((void*)t139, 0x4C);
                                                                                        u64 m338;
                                                                                        u64 m339;
                                                                                        u64 m340;
                                                                                        if (v242 < (u32)(u64)((u64)v240 + 0x1)) {
                                                                                            At<u64>(frame, 0x18) = t144;
                                                                                            At<u64>(frame, 0x20) = m329;
                                                                                            u64 t145 = (u64)((u64)((u64)v240 + 0x1) << 2);
                                                                                            At<void*>(frame, 0x8) = (u8*)v240 + 0x1;
                                                                                            u64 r27 = Fn__ZnamPKcPv(t145, G_71013B3A56, 0x0);
                                                                                            u64 v243 = At<u64>(frame, 0x18);
                                                                                            At<u64>(frame, 0x10) = r27;
                                                                                            u64 v244 = At<u64>((void*)t139, 0x50);
                                                                                            u64 v245 = (u64)(s32)At<u32>((void*)v243, 0x0);
                                                                                            u64 m332;
                                                                                            if ((u32)v245 == 0) {
                                                                                                m332 = v244;
                                                                                            } else {
                                                                                                u64 v246 = At<u64>(frame, 0x10);
                                                                                                u64 t146 = (u64)(v245 << 2);
                                                                                                u64 l67 = v244;
                                                                                                u64 l68 = t146;
                                                                                                u64 l69 = v246;
                                                                                                for (;;) {
                                                                                                    u32 v247 = At<u32>((void*)l67, 0x0);
                                                                                                    u64 t147 = (u64)(l68 - 0x4ull);
                                                                                                    At<u32>((void*)l69, 0x0) = v247;
                                                                                                    if (l68 != 0x4ull) {
                                                                                                        u64 nl67 = (u64)((u64)l67 + 0x4);
                                                                                                        u64 nl68 = t147;
                                                                                                        u64 nl69 = (u64)((u64)l69 + 0x4);
                                                                                                        l67 = nl67;
                                                                                                        l68 = nl68;
                                                                                                        l69 = nl69;
                                                                                                        continue;
                                                                                                    } else {
                                                                                                        break;
                                                                                                    }
                                                                                                }
                                                                                                u64 v248 = At<u64>((void*)t139, 0x50);
                                                                                                m332 = v248;
                                                                                            }
                                                                                            u64 m336;
                                                                                            if (m332 != 0) {
                                                                                                u64 v249 = At<u64>(G_710182C348, 0x10);
                                                                                                u64 v250 = At<u64>(G_710182C348, 0);
                                                                                                u64 t148 = (u64)(m332 - v250);
                                                                                                u64 t149 = (u64)(t148 >> 17);
                                                                                                u64 t150 = (u64)(t149 & 0x7FFFFFFFFFF8ull);
                                                                                                u64 t151 = (u64)((u8*)v249) + t150;
                                                                                                u64 v251 = At<u64>((void*)t151, 0x0);
                                                                                                u64 v252 = At<u64>(G_710182C348, 0x20);
                                                                                                u64 t152 = (u64)((v251 == 0x0ull) ? v252 : v251);
                                                                                                u64 m334;
                                                                                                if (t152 == 0) {
                                                                                                    m334 = t152;
                                                                                                } else {
                                                                                                    u64 v253 = At<u64>((void*)t152, 0x0);
                                                                                                    u64 v254 = At<u64>((void*)v253, 0x30);
                                                                                                    u64 r28 = ((u64 (*)(u64, u64))v254)(t152, m332);
                                                                                                    m334 = r28;
                                                                                                }
                                                                                                m336 = m334;
                                                                                            } else {
                                                                                                m336 = r27;
                                                                                            }
                                                                                            u64 v255 = At<u64>(frame, 0x10);
                                                                                            u64 v256 = At<u64>(frame, 0x18);
                                                                                            At<u64>((void*)t139, 0x50) = v255;
                                                                                            u64 v257 = At<u64>(frame, 0x8);
                                                                                            u64 v258 = At<u64>(frame, 0x20);
                                                                                            At<u32>((void*)t139, 0x4C) = (u32)v257;
                                                                                            m338 = m336;
                                                                                            m339 = v258;
                                                                                            m340 = v256;
                                                                                        } else {
                                                                                            m338 = m328;
                                                                                            m339 = m329;
                                                                                            m340 = t144;
                                                                                        }
                                                                                        u64 v259 = (u64)(s32)At<u32>((void*)t139, 0x20);
                                                                                        u64 m357;
                                                                                        u64 m356;
                                                                                        if ((u32)v259 == 0) {
                                                                                            m357 = m339;
                                                                                            m356 = m338;
                                                                                        } else {
                                                                                            u64 t153 = (u64)(t139 + 0x24ull);
                                                                                            u64 t154 = (u64)(v259 << 2);
                                                                                            u64 m349;
                                                                                            u64 m348;
                                                                                            u64 l70 = m338;
                                                                                            u64 l71 = m339;
                                                                                            u64 l72 = m340;
                                                                                            u64 l73 = t153;
                                                                                            u64 l74 = t154;
                                                                                            for (;;) {
                                                                                                u32 v260 = At<u32>((void*)t139, 0x48);
                                                                                                u32 v261 = At<u32>((void*)t139, 0x4C);
                                                                                                u32 m347;
                                                                                                u64 m346;
                                                                                                u64 m344;
                                                                                                u64 m345;
                                                                                                u64 m342;
                                                                                                u64 m343;
                                                                                                if ((s32)v260 >= (s32)v261) {
                                                                                                    u32 t155 = (u32)(v261 << 1);
                                                                                                    u32 t156 = (u32)((v261 == 0x0u) ? 0x4u : t155);
                                                                                                    At<u64>(frame, 0x18) = l72;
                                                                                                    At<u64>(frame, 0x20) = l71;
                                                                                                    u64 t157 = (u64)(s32)t156;
                                                                                                    At<u64>(frame, 0x8) = l74;
                                                                                                    At<u64>(frame, 0x10) = l73;
                                                                                                    u64 r29 = ((u64 (*)(u64, u64))Fn_7100611E00)(l72, t157);
                                                                                                    u64 v262 = At<u64>(frame, 0x18);
                                                                                                    u64 v263 = At<u64>(frame, 0x20);
                                                                                                    u32 v264 = At<u32>((void*)v262, 0x0);
                                                                                                    u64 v265 = At<u64>(frame, 0x8);
                                                                                                    u64 v266 = At<u64>(frame, 0x10);
                                                                                                    m347 = v264;
                                                                                                    m346 = v265;
                                                                                                    m344 = v262;
                                                                                                    m345 = v266;
                                                                                                    m342 = r29;
                                                                                                    m343 = v263;
                                                                                                } else {
                                                                                                    m347 = v260;
                                                                                                    m346 = l74;
                                                                                                    m344 = l72;
                                                                                                    m345 = l73;
                                                                                                    m342 = l70;
                                                                                                    m343 = l71;
                                                                                                }
                                                                                                u32 t158 = (u32)(m347 + 0x1u);
                                                                                                u64 v267 = At<u64>((void*)t139, 0x50);
                                                                                                u64 t159 = (u64)(m346 - 0x4ull);
                                                                                                At<u32>((void*)m344, 0x0) = t158;
                                                                                                u32 v268 = At<u32>((void*)m345, 0x0);
                                                                                                u64 t160 = (u64)((u8*)v267) + ((u64)(s32)m347 << 2);
                                                                                                At<u32>((void*)t160, 0x0) = v268;
                                                                                                if (m346 != 0x4ull) {
                                                                                                    u64 nl70 = m342;
                                                                                                    u64 nl71 = m343;
                                                                                                    u64 nl72 = m344;
                                                                                                    u64 nl73 = (u64)((u64)m345 + 0x4);
                                                                                                    u64 nl74 = t159;
                                                                                                    l70 = nl70;
                                                                                                    l71 = nl71;
                                                                                                    l72 = nl72;
                                                                                                    l73 = nl73;
                                                                                                    l74 = nl74;
                                                                                                    continue;
                                                                                                } else {
                                                                                                    m349 = m343;
                                                                                                    m348 = m342;
                                                                                                    break;
                                                                                                }
                                                                                            }
                                                                                            m357 = m349;
                                                                                            m356 = m348;
                                                                                        }
                                                                                        u64 v269 = At<u64>((void*)t139, 0x50);
                                                                                        At<u64>((void*)t139, 0x58) = v269;
                                                                                        u32 v270 = (u32)At<u8>((void*)t139, 0x1C);
                                                                                        m362 = v270;
                                                                                        m361 = m357;
                                                                                        m360 = m356;
                                                                                    } else {
                                                                                        m362 = v241;
                                                                                        m361 = m329;
                                                                                        m360 = m328;
                                                                                    }
                                                                                    m365 = m362;
                                                                                    m364 = m361;
                                                                                    m363 = m360;
                                                                                }
                                                                                u64 m367;
                                                                                u64 m366;
                                                                                if (m365 != 0) {
                                                                                    u64 t161 = (u64)(t139 + 0x48ull);
                                                                                    u64 r30 = Fn_7100003D98(t161, (frame + 0x100));
                                                                                    u64 v271 = At<u64>((void*)t139, 0x50);
                                                                                    At<u64>((void*)t139, 0x58) = v271;
                                                                                    m367 = m364;
                                                                                    m366 = r30;
                                                                                } else {
                                                                                    u64 v272 = (u64)(s32)At<u32>((void*)t139, 0x20);
                                                                                    u64 t162 = (u64)(t139 + (v272 << 2));
                                                                                    At<u32>((void*)t162, 0x24) = m317;
                                                                                    u32 v273 = At<u32>((void*)t139, 0x20);
                                                                                    u32 t163 = (u32)(v273 + 0x1u);
                                                                                    At<u32>((void*)t139, 0x20) = t163;
                                                                                    m367 = m364;
                                                                                    m366 = m363;
                                                                                }
                                                                                u32 v274 = At<u32>((void*)t139, 0x18);
                                                                                u32 t164 = (u32)(v274 + 0x1u);
                                                                                At<u32>((void*)t139, 0x18) = t164;
                                                                                m373 = t164;
                                                                                m371 = m367;
                                                                                m370 = m366;
                                                                                break;
                                                                            } else {
                                                                                u64 nl65 = (u64)((u64)l65 + 0x4);
                                                                                u64 nl66 = t142;
                                                                                l65 = nl65;
                                                                                l66 = nl66;
                                                                                continue;
                                                                            }
                                                                        }
                                                                    }
                                                                    m434 = m373;
                                                                    m432 = m371;
                                                                    m431 = m370;
                                                                    goto tail44;
                                                                }
                                                                tail43:;
                                                                {
                                                                    u64 t165 = (u64)(v234 + (t140 << 2));
                                                                    u32 m430;
                                                                    u64 m428;
                                                                    u64 m427;
                                                                    if (m374 != t165) {
                                                                        m430 = v232;
                                                                        m428 = (u64)v59;
                                                                        m427 = m314;
                                                                    } else {
                                                                        u32 v275 = (u32)At<u8>((void*)t139, 0x1C);
                                                                        u64 m386;
                                                                        u64 m385;
                                                                        if (v275 != 0) {
                                                                            u64 t166 = (u64)(t139 + 0x48ull);
                                                                            At<u64>(frame, 0x20) = (u64)v59;
                                                                            u64 r31 = Fn_U32GrowVector_Grow(t166, 0x1);
                                                                            u64 v276 = At<u64>((void*)t139, 0x50);
                                                                            At<u64>((void*)t139, 0x58) = v276;
                                                                            u64 v277 = At<u64>(frame, 0x20);
                                                                            m386 = v277;
                                                                            m385 = r31;
                                                                        } else {
                                                                            u64 m380;
                                                                            u64 m379;
                                                                            if (v232 == 0x8u) {
                                                                                At<u64>(frame, 0x20) = (u64)v59;
                                                                                u64 r32 = Fn_7100004790((u8*)t139 + 0x18, 0x10);
                                                                                u64 v278 = At<u64>(frame, 0x20);
                                                                                m380 = v278;
                                                                                m379 = r32;
                                                                            } else {
                                                                                m380 = (u64)v59;
                                                                                m379 = m314;
                                                                            }
                                                                            m386 = m380;
                                                                            m385 = m379;
                                                                        }
                                                                        u64 v279 = (u64)(s32)At<u32>((void*)t139, 0x18);
                                                                        u32 v280 = (u32)At<u8>((void*)t139, 0x1C);
                                                                        u32 m422;
                                                                        u64 m421;
                                                                        u64 m420;
                                                                        if ((u32)(u64)((u64)v279 + 0x1) < 0x9u) {
                                                                            m422 = v280;
                                                                            m421 = m386;
                                                                            m420 = m385;
                                                                        } else {
                                                                            u32 m419;
                                                                            u64 m418;
                                                                            u64 m417;
                                                                            if (v280 == 0) {
                                                                                u64 t167 = (u64)(t139 + 0x48ull);
                                                                                At<u8>((void*)t139, 0x1C) = 0x1;
                                                                                u32 v281 = At<u32>((void*)t139, 0x4C);
                                                                                u64 m395;
                                                                                u64 m396;
                                                                                u64 m397;
                                                                                if (v281 < (u32)(u64)((u64)v279 + 0x1)) {
                                                                                    At<u64>(frame, 0x18) = t167;
                                                                                    At<u64>(frame, 0x20) = m386;
                                                                                    u64 t168 = (u64)((u64)((u64)v279 + 0x1) << 2);
                                                                                    At<void*>(frame, 0x8) = (u8*)v279 + 0x1;
                                                                                    u64 r33 = Fn__ZnamPKcPv(t168, G_71013B3A56, 0x0);
                                                                                    u64 v282 = At<u64>(frame, 0x18);
                                                                                    At<u64>(frame, 0x10) = r33;
                                                                                    u64 v283 = At<u64>((void*)t139, 0x50);
                                                                                    u64 v284 = (u64)(s32)At<u32>((void*)v282, 0x0);
                                                                                    u64 m389;
                                                                                    if ((u32)v284 == 0) {
                                                                                        m389 = v283;
                                                                                    } else {
                                                                                        u64 v285 = At<u64>(frame, 0x10);
                                                                                        u64 t169 = (u64)(v284 << 2);
                                                                                        u64 l75 = v283;
                                                                                        u64 l76 = t169;
                                                                                        u64 l77 = v285;
                                                                                        for (;;) {
                                                                                            u32 v286 = At<u32>((void*)l75, 0x0);
                                                                                            u64 t170 = (u64)(l76 - 0x4ull);
                                                                                            At<u32>((void*)l77, 0x0) = v286;
                                                                                            if (l76 != 0x4ull) {
                                                                                                u64 nl75 = (u64)((u64)l75 + 0x4);
                                                                                                u64 nl76 = t170;
                                                                                                u64 nl77 = (u64)((u64)l77 + 0x4);
                                                                                                l75 = nl75;
                                                                                                l76 = nl76;
                                                                                                l77 = nl77;
                                                                                                continue;
                                                                                            } else {
                                                                                                break;
                                                                                            }
                                                                                        }
                                                                                        u64 v287 = At<u64>((void*)t139, 0x50);
                                                                                        m389 = v287;
                                                                                    }
                                                                                    u64 m393;
                                                                                    if (m389 != 0) {
                                                                                        u64 v288 = At<u64>(G_710182C348, 0x10);
                                                                                        u64 v289 = At<u64>(G_710182C348, 0);
                                                                                        u64 t171 = (u64)(m389 - v289);
                                                                                        u64 t172 = (u64)(t171 >> 17);
                                                                                        u64 t173 = (u64)(t172 & 0x7FFFFFFFFFF8ull);
                                                                                        u64 t174 = (u64)((u8*)v288) + t173;
                                                                                        u64 v290 = At<u64>((void*)t174, 0x0);
                                                                                        u64 v291 = At<u64>(G_710182C348, 0x20);
                                                                                        u64 t175 = (u64)((v290 == 0x0ull) ? v291 : v290);
                                                                                        u64 m391;
                                                                                        if (t175 == 0) {
                                                                                            m391 = t175;
                                                                                        } else {
                                                                                            u64 v292 = At<u64>((void*)t175, 0x0);
                                                                                            u64 v293 = At<u64>((void*)v292, 0x30);
                                                                                            u64 r34 = ((u64 (*)(u64, u64))v293)(t175, m389);
                                                                                            m391 = r34;
                                                                                        }
                                                                                        m393 = m391;
                                                                                    } else {
                                                                                        m393 = r33;
                                                                                    }
                                                                                    u64 v294 = At<u64>(frame, 0x10);
                                                                                    u64 v295 = At<u64>(frame, 0x18);
                                                                                    At<u64>((void*)t139, 0x50) = v294;
                                                                                    u64 v296 = At<u64>(frame, 0x8);
                                                                                    u64 v297 = At<u64>(frame, 0x20);
                                                                                    At<u32>((void*)t139, 0x4C) = (u32)v296;
                                                                                    m395 = m393;
                                                                                    m396 = v297;
                                                                                    m397 = v295;
                                                                                } else {
                                                                                    m395 = m385;
                                                                                    m396 = m386;
                                                                                    m397 = t167;
                                                                                }
                                                                                u64 v298 = (u64)(s32)At<u32>((void*)t139, 0x20);
                                                                                u64 m414;
                                                                                u64 m413;
                                                                                if ((u32)v298 == 0) {
                                                                                    m414 = m396;
                                                                                    m413 = m395;
                                                                                } else {
                                                                                    u64 t176 = (u64)(t139 + 0x24ull);
                                                                                    u64 t177 = (u64)(v298 << 2);
                                                                                    u64 m406;
                                                                                    u64 m405;
                                                                                    u64 l78 = m395;
                                                                                    u64 l79 = m396;
                                                                                    u64 l80 = m397;
                                                                                    u64 l81 = t176;
                                                                                    u64 l82 = t177;
                                                                                    for (;;) {
                                                                                        u32 v299 = At<u32>((void*)t139, 0x48);
                                                                                        u32 v300 = At<u32>((void*)t139, 0x4C);
                                                                                        u32 m404;
                                                                                        u64 m403;
                                                                                        u64 m401;
                                                                                        u64 m402;
                                                                                        u64 m399;
                                                                                        u64 m400;
                                                                                        if ((s32)v299 >= (s32)v300) {
                                                                                            u32 t178 = (u32)(v300 << 1);
                                                                                            u32 t179 = (u32)((v300 == 0x0u) ? 0x4u : t178);
                                                                                            At<u64>(frame, 0x18) = l80;
                                                                                            At<u64>(frame, 0x20) = l79;
                                                                                            u64 t180 = (u64)(s32)t179;
                                                                                            At<u64>(frame, 0x8) = l82;
                                                                                            At<u64>(frame, 0x10) = l81;
                                                                                            u64 r35 = ((u64 (*)(u64, u64))Fn_7100611E00)(l80, t180);
                                                                                            u64 v301 = At<u64>(frame, 0x18);
                                                                                            u64 v302 = At<u64>(frame, 0x20);
                                                                                            u32 v303 = At<u32>((void*)v301, 0x0);
                                                                                            u64 v304 = At<u64>(frame, 0x8);
                                                                                            u64 v305 = At<u64>(frame, 0x10);
                                                                                            m404 = v303;
                                                                                            m403 = v304;
                                                                                            m401 = v301;
                                                                                            m402 = v305;
                                                                                            m399 = r35;
                                                                                            m400 = v302;
                                                                                        } else {
                                                                                            m404 = v299;
                                                                                            m403 = l82;
                                                                                            m401 = l80;
                                                                                            m402 = l81;
                                                                                            m399 = l78;
                                                                                            m400 = l79;
                                                                                        }
                                                                                        u32 t181 = (u32)(m404 + 0x1u);
                                                                                        u64 v306 = At<u64>((void*)t139, 0x50);
                                                                                        u64 t182 = (u64)(m403 - 0x4ull);
                                                                                        At<u32>((void*)m401, 0x0) = t181;
                                                                                        u32 v307 = At<u32>((void*)m402, 0x0);
                                                                                        u64 t183 = (u64)((u8*)v306) + ((u64)(s32)m404 << 2);
                                                                                        At<u32>((void*)t183, 0x0) = v307;
                                                                                        if (m403 != 0x4ull) {
                                                                                            u64 nl78 = m399;
                                                                                            u64 nl79 = m400;
                                                                                            u64 nl80 = m401;
                                                                                            u64 nl81 = (u64)((u64)m402 + 0x4);
                                                                                            u64 nl82 = t182;
                                                                                            l78 = nl78;
                                                                                            l79 = nl79;
                                                                                            l80 = nl80;
                                                                                            l81 = nl81;
                                                                                            l82 = nl82;
                                                                                            continue;
                                                                                        } else {
                                                                                            m406 = m400;
                                                                                            m405 = m399;
                                                                                            break;
                                                                                        }
                                                                                    }
                                                                                    m414 = m406;
                                                                                    m413 = m405;
                                                                                }
                                                                                u64 v308 = At<u64>((void*)t139, 0x50);
                                                                                At<u64>((void*)t139, 0x58) = v308;
                                                                                u32 v309 = (u32)At<u8>((void*)t139, 0x1C);
                                                                                m419 = v309;
                                                                                m418 = m414;
                                                                                m417 = m413;
                                                                            } else {
                                                                                m419 = v280;
                                                                                m418 = m386;
                                                                                m417 = m385;
                                                                            }
                                                                            m422 = m419;
                                                                            m421 = m418;
                                                                            m420 = m417;
                                                                        }
                                                                        u64 m424;
                                                                        u64 m423;
                                                                        if (m422 != 0) {
                                                                            u64 t184 = (u64)(t139 + 0x48ull);
                                                                            u64 r36 = Fn_7100003D98(t184, (frame + 0x100));
                                                                            u64 v310 = At<u64>((void*)t139, 0x50);
                                                                            At<u64>((void*)t139, 0x58) = v310;
                                                                            m424 = m421;
                                                                            m423 = r36;
                                                                        } else {
                                                                            u64 v311 = (u64)(s32)At<u32>((void*)t139, 0x20);
                                                                            u64 t185 = (u64)(t139 + (v311 << 2));
                                                                            At<u32>((void*)t185, 0x24) = m317;
                                                                            u32 v312 = At<u32>((void*)t139, 0x20);
                                                                            u32 t186 = (u32)(v312 + 0x1u);
                                                                            At<u32>((void*)t139, 0x20) = t186;
                                                                            m424 = m421;
                                                                            m423 = m420;
                                                                        }
                                                                        u32 v313 = At<u32>((void*)t139, 0x18);
                                                                        u32 t187 = (u32)(v313 + 0x1u);
                                                                        At<u32>((void*)t139, 0x18) = t187;
                                                                        m430 = t187;
                                                                        m428 = m424;
                                                                        m427 = m423;
                                                                    }
                                                                    m434 = m430;
                                                                    m432 = m428;
                                                                    m431 = m427;
                                                                }
                                                                tail44:;
                                                                m438 = m434;
                                                                m436 = m432;
                                                                m435 = m431;
                                                            }
                                                            tail42:;
                                                            u32 v314 = self->mUnk08;
                                                            u64 t188 = (u64)(t139 + 0x8ull);
                                                            u32 t189 = (u32)((v232 >= m438) ? 0x0u : 0x1u);
                                                            At<u8>((void*)t139, 0x60) = 0x0;
                                                            At<u32>((void*)t139, 0x10) = v314;
                                                            u64 m442;
                                                            u64 m443;
                                                            if (t189 != 0x1u) {
                                                                m442 = m435;
                                                                m443 = m436;
                                                            } else {
                                                                u32 v315 = At<u32>((void*)t139, 0x14);
                                                                u64 m439;
                                                                u64 m440;
                                                                u64 m441;
                                                                if (!(v315 != 0x1u)) {
                                                                    m439 = m436;
                                                                    goto tail45;
                                                                }
                                                                {
                                                                    if (!(v315 != 0)) {
                                                                        u32 v316 = At<u32>((void*)t188, 0x0);
                                                                        m439 = (u64)v316;
                                                                        goto tail45;
                                                                    }
                                                                    m440 = m435;
                                                                    m441 = m436;
                                                                    goto tail46;
                                                                }
                                                                tail45:;
                                                                {
                                                                    Pair2 p37 = Fn_Init268C(t188, (u32)m439);
                                                                    u64 r37 = p37.x;
                                                                    u64 y37 = p37.y;
                                                                    m440 = r37;
                                                                    m441 = y37;
                                                                }
                                                                tail46:;
                                                                m442 = m440;
                                                                m443 = m441;
                                                            }
                                                            u64 v317 = self->mUnk20;
                                                            if (t139 == v317) {
                                                                m758 = m443;
                                                                break;
                                                            } else {
                                                                u64 t190 = (u64)((u8*)v229) + l64;
                                                                u32 v318 = At<u32>((void*)t190, 0x0);
                                                                u32 v319 = At<u32>((void*)t139, -0x68);
                                                                u64 v320 = At<u64>(frame, 0x38);
                                                                if (v319 != v318) {
                                                                    m758 = m443;
                                                                    break;
                                                                } else {
                                                                    u64 v321 = At<u64>((void*)t188, 0x0);
                                                                    u64 v322 = At<u64>((void*)t188, 0x8);
                                                                    At<u64>(frame, 0x100) = v321;
                                                                    At<u64>(frame, 0x108) = v322;
                                                                    u32 v323 = At<u32>((void*)t139, 0x18);
                                                                    At<u32>(frame, 0x110) = v323;
                                                                    u32 v324 = (u32)At<u8>((void*)t139, 0x1C);
                                                                    At<u8>(frame, 0x114) = (u8)v324;
                                                                    At<u32>((void*)t139, 0x18) = 0x0;
                                                                    At<u8>((void*)t139, 0x1C) = 0x0;
                                                                    u64 v325 = (u64)(s32)At<u32>((void*)t139, 0x20);
                                                                    At<u32>(frame, 0x118) = (u32)v325;
                                                                    u32 m447;
                                                                    if ((s32)(u32)v325 >= (s32)0x1u) {
                                                                        u64 t191 = (u64)(t139 + 0x24ull);
                                                                        u64 l83 = v320;
                                                                        u64 l84 = v325;
                                                                        u64 l85 = t191;
                                                                        for (;;) {
                                                                            u32 v326 = At<u32>((void*)l85, 0x0);
                                                                            u64 t192 = (u64)(l84 - 0x1ull);
                                                                            At<u32>((void*)l83, 0x0) = v326;
                                                                            if (l84 != 0x1ull) {
                                                                                u64 nl83 = (u64)((u64)l83 + 0x4);
                                                                                u64 nl84 = t192;
                                                                                u64 nl85 = (u64)((u64)l85 + 0x4);
                                                                                l83 = nl83;
                                                                                l84 = nl84;
                                                                                l85 = nl85;
                                                                                continue;
                                                                            } else {
                                                                                break;
                                                                            }
                                                                        }
                                                                        u32 v327 = (u32)At<u8>(frame, 0x114);
                                                                        m447 = v327;
                                                                    } else {
                                                                        m447 = v324;
                                                                    }
                                                                    At<u32>((void*)t139, 0x20) = 0x0;
                                                                    u32 v328 = At<u32>((void*)t139, 0x48);
                                                                    At<u32>(frame, 0x140) = v328;
                                                                    u32 v329 = At<u32>((void*)t139, 0x4C);
                                                                    At<u32>(frame, 0x144) = v329;
                                                                    u64 v330 = At<u64>((void*)t139, 0x50);
                                                                    At<u64>(frame, 0x148) = v330;
                                                                    At<u64>((void*)t139, 0x50) = 0x0;
                                                                    At<u64>((void*)t139, 0x48) = 0x0;
                                                                    u64 m448;
                                                                    if (m447 != 0) {
                                                                        u64 v331 = At<u64>(frame, 0x148);
                                                                        m448 = v331;
                                                                    } else {
                                                                        m448 = v320;
                                                                    }
                                                                    At<u64>(frame, 0x150) = m448;
                                                                    u64 t193 = (u64)(t139 - 0x60ull);
                                                                    u32 v332 = (u32)At<u8>((void*)t139, 0x60);
                                                                    At<u8>(frame, 0x158) = (u8)v332;
                                                                    u64 v333 = At<u64>((void*)t193, 0x0);
                                                                    u64 v334 = At<u64>((void*)t193, 0x8);
                                                                    u32 v335 = At<u32>((void*)t139, -0x50);
                                                                    At<u32>((void*)t139, -0x50) = 0x0;
                                                                    At<u64>((void*)t188, 0x0) = v333;
                                                                    At<u64>((void*)t188, 0x8) = v334;
                                                                    u32 v336 = (u32)At<u8>((void*)t139, -0x4C);
                                                                    At<u32>((void*)t139, 0x18) = v335;
                                                                    u64 t194 = (u64)(t139 - 0x44ull);
                                                                    At<u8>((void*)t139, -0x4C) = 0x0;
                                                                    At<u8>((void*)t139, 0x1C) = (u8)v336;
                                                                    u64 v337 = (u64)(s32)At<u32>((void*)t139, -0x48);
                                                                    At<u32>((void*)t139, 0x20) = (u32)v337;
                                                                    if ((u32)v337 != 0) {
                                                                        u64 t195 = (u64)(t194 + (v337 << 2));
                                                                        u64 l86 = t194;
                                                                        for (;;) {
                                                                            u32 v338 = At<u32>((void*)l86, 0x0);
                                                                            At<u32>((void*)l86, 0x68) = v338;
                                                                            if (t195 == (u64)((u64)l86 + 0x4)) {
                                                                                break;
                                                                            } else {
                                                                                l86 = (u64)((u64)l86 + 0x4);
                                                                                continue;
                                                                            }
                                                                        }
                                                                    }
                                                                    u64 v339 = At<u64>((void*)t139, 0x50);
                                                                    At<u32>((void*)t139, -0x48) = 0x0;
                                                                    At<u32>((void*)t139, 0x48) = 0x0;
                                                                    u64 m455;
                                                                    if (v339 != 0) {
                                                                        u64 v340 = At<u64>(G_710182C348, 0x10);
                                                                        u64 v341 = At<u64>(G_710182C348, 0);
                                                                        u64 t196 = (u64)(v339 - v341);
                                                                        u64 t197 = (u64)(t196 >> 17);
                                                                        u64 t198 = (u64)(t197 & 0x7FFFFFFFFFF8ull);
                                                                        u64 t199 = (u64)((u8*)v340) + t198;
                                                                        u64 v342 = At<u64>((void*)t199, 0x0);
                                                                        u64 v343 = At<u64>(G_710182C348, 0x20);
                                                                        u64 t200 = (u64)((v342 == 0x0ull) ? v343 : v342);
                                                                        u64 m453;
                                                                        if (t200 == 0) {
                                                                            m453 = t200;
                                                                        } else {
                                                                            u64 v344 = At<u64>((void*)t200, 0x0);
                                                                            u64 v345 = At<u64>((void*)v344, 0x30);
                                                                            u64 r38 = ((u64 (*)(u64, u64))v345)(t200, v339);
                                                                            m453 = r38;
                                                                        }
                                                                        m455 = m453;
                                                                    } else {
                                                                        m455 = m442;
                                                                    }
                                                                    u64 t201 = (u64)(t139 - 0x20ull);
                                                                    u32 v346 = At<u32>((void*)t139, -0x1C);
                                                                    u64 t202 = (u64)(t139 + 0x24ull);
                                                                    u32 v347 = At<u32>((void*)t201, 0x0);
                                                                    At<u64>((void*)t139, -0x10) = t194;
                                                                    At<u8>((void*)t139, -0x4C) = 0x0;
                                                                    u64 v348 = At<u64>(frame, 0x38);
                                                                    At<u32>((void*)t139, 0x48) = v347;
                                                                    At<u32>((void*)t139, 0x4C) = v346;
                                                                    u32 v349 = (u32)At<u8>((void*)t139, 0x1C);
                                                                    u64 v350 = At<u64>((void*)t139, -0x18);
                                                                    At<u64>((void*)t201, 0x0) = 0x0;
                                                                    At<u64>((void*)t201, 0x8) = 0x0;
                                                                    u64 t203 = (u64)((v349 == 0x0u) ? t202 : v350);
                                                                    At<u64>((void*)t139, 0x50) = v350;
                                                                    At<u64>((void*)t139, 0x58) = t203;
                                                                    u32 v351 = (u32)At<u8>((void*)t139, -0x8);
                                                                    At<u8>((void*)t139, 0x60) = (u8)v351;
                                                                    u64 v352 = At<u64>(frame, 0x100);
                                                                    u64 v353 = At<u64>(frame, 0x108);
                                                                    At<u64>((void*)t193, 0x0) = v352;
                                                                    At<u64>((void*)t193, 0x8) = v353;
                                                                    u64 v354 = At<u64>(frame, 0x80);
                                                                    u64 m469;
                                                                    if ((u64)((u64)t139 - 0x50) == v354) {
                                                                        m469 = m455;
                                                                    } else {
                                                                        u32 v355 = At<u32>(frame, 0x110);
                                                                        At<u32>((void*)t139, -0x50) = v355;
                                                                        u32 v356 = (u32)At<u8>(frame, 0x114);
                                                                        At<u8>((void*)t139, -0x4C) = (u8)v356;
                                                                        At<u32>(frame, 0x110) = 0x0;
                                                                        At<u8>(frame, 0x114) = 0x0;
                                                                        u64 v357 = (u64)(s32)At<u32>(frame, 0x118);
                                                                        At<u32>((void*)t139, -0x48) = (u32)v357;
                                                                        if ((u32)v357 != 0) {
                                                                            u64 t204 = (u64)(v357 << 2);
                                                                            u64 l87 = t194;
                                                                            u64 l88 = t204;
                                                                            u64 l89 = v348;
                                                                            for (;;) {
                                                                                u32 v358 = At<u32>((void*)l89, 0x0);
                                                                                u64 t205 = (u64)(l88 - 0x4ull);
                                                                                At<u32>((void*)l87, 0x0) = v358;
                                                                                if (l88 == 0x4ull) {
                                                                                    break;
                                                                                } else {
                                                                                    u64 nl87 = (u64)((u64)l87 + 0x4);
                                                                                    u64 nl88 = t205;
                                                                                    u64 nl89 = (u64)((u64)l89 + 0x4);
                                                                                    l87 = nl87;
                                                                                    l88 = nl88;
                                                                                    l89 = nl89;
                                                                                    continue;
                                                                                }
                                                                            }
                                                                        }
                                                                        u64 v359 = At<u64>(frame, 0x98);
                                                                        At<u32>(frame, 0x118) = 0x0;
                                                                        u64 m466;
                                                                        if (t201 == v359) {
                                                                            m466 = m455;
                                                                        } else {
                                                                            u64 v360 = At<u64>((void*)t139, -0x18);
                                                                            At<u32>((void*)t201, 0x0) = 0x0;
                                                                            u64 m464;
                                                                            if (v360 != 0) {
                                                                                u64 v361 = At<u64>(G_710182C348, 0x10);
                                                                                u64 v362 = At<u64>(G_710182C348, 0);
                                                                                u64 t206 = (u64)(v360 - v362);
                                                                                u64 t207 = (u64)(t206 >> 17);
                                                                                u64 t208 = (u64)(t207 & 0x7FFFFFFFFFF8ull);
                                                                                u64 t209 = (u64)((u8*)v361) + t208;
                                                                                u64 v363 = At<u64>((void*)t209, 0x0);
                                                                                u64 v364 = At<u64>(G_710182C348, 0x20);
                                                                                u64 t210 = (u64)((v363 == 0x0ull) ? v364 : v363);
                                                                                u64 m462;
                                                                                if (t210 == 0) {
                                                                                    m462 = t210;
                                                                                } else {
                                                                                    u64 v365 = At<u64>((void*)t210, 0x0);
                                                                                    u64 v366 = At<u64>((void*)v365, 0x30);
                                                                                    u64 r39 = ((u64 (*)(u64, u64))v366)(t210, v360);
                                                                                    m462 = r39;
                                                                                }
                                                                                m464 = m462;
                                                                            } else {
                                                                                m464 = m455;
                                                                            }
                                                                            u32 v367 = At<u32>(frame, 0x140);
                                                                            At<u32>((void*)t201, 0x0) = v367;
                                                                            u32 v368 = At<u32>(frame, 0x144);
                                                                            At<u32>((void*)t139, -0x1C) = v368;
                                                                            u64 v369 = At<u64>(frame, 0x148);
                                                                            At<u64>((void*)t139, -0x18) = v369;
                                                                            u64 v370 = At<u64>(frame, 0x98);
                                                                            At<u64>((void*)v370, 0x0) = 0x0;
                                                                            At<u64>((void*)v370, 0x8) = 0x0;
                                                                            m466 = m464;
                                                                        }
                                                                        u32 v371 = (u32)At<u8>((void*)t139, -0x4C);
                                                                        u64 v372 = At<u64>((void*)t139, -0x18);
                                                                        u64 t211 = (u64)((v371 == 0x0u) ? t194 : v372);
                                                                        At<u64>((void*)t139, -0x10) = t211;
                                                                        At<u64>(frame, 0x150) = v348;
                                                                        At<u8>(frame, 0x114) = 0x0;
                                                                        m469 = m466;
                                                                    }
                                                                    u32 v373 = (u32)At<u8>(frame, 0x158);
                                                                    At<u8>((void*)t139, -0x8) = (u8)v373;
                                                                    u64 v374 = At<u64>(frame, 0x148);
                                                                    u64 m475;
                                                                    u64 m476;
                                                                    if (v374 != 0) {
                                                                        u64 v375 = At<u64>(G_710182C348, 0x10);
                                                                        u64 v376 = At<u64>(G_710182C348, 0);
                                                                        u64 t212 = (u64)(v374 - v376);
                                                                        u64 t213 = (u64)(t212 >> 17);
                                                                        u64 t214 = (u64)(t213 & 0x7FFFFFFFFFF8ull);
                                                                        u64 t215 = (u64)((u8*)v375) + t214;
                                                                        u64 v377 = At<u64>((void*)t215, 0x0);
                                                                        u64 v378 = At<u64>(G_710182C348, 0x20);
                                                                        u64 t216 = (u64)((v377 == 0x0ull) ? v378 : v377);
                                                                        u64 m473;
                                                                        u64 m474;
                                                                        if (t216 == 0) {
                                                                            m473 = t216;
                                                                            m474 = v374;
                                                                        } else {
                                                                            u64 v379 = At<u64>((void*)t216, 0x0);
                                                                            u64 v380 = At<u64>((void*)v379, 0x30);
                                                                            Pair2 p40 = ((Pair2 (*)(u64, u64))v380)(t216, v374);
                                                                            u64 r40 = p40.x;
                                                                            u64 y40 = p40.y;
                                                                            m473 = r40;
                                                                            m474 = y40;
                                                                        }
                                                                        m475 = m473;
                                                                        m476 = m474;
                                                                    } else {
                                                                        m475 = m469;
                                                                        m476 = v374;
                                                                    }
                                                                    u64 v381 = self->mUnk20;
                                                                    u64 m515;
                                                                    if ((u64)((u64)t139 - 0x68) != v381) {
                                                                        u64 m512;
                                                                        u64 l90 = m475;
                                                                        u64 l91 = m476;
                                                                        u64 l92 = l63;
                                                                        u64 l93 = (u64)((u64)t139 - 0x68);
                                                                        for (;;) {
                                                                            u32 v382 = At<u32>((void*)l92, -0xD0);
                                                                            u32 v383 = At<u32>((void*)l93, 0x0);
                                                                            if (v382 != v383) {
                                                                                m515 = l91;
                                                                                goto tail47;
                                                                            } else {
                                                                                u64 v384 = At<u64>((void*)l92, -0x60);
                                                                                u64 v385 = At<u64>((void*)l92, -0x58);
                                                                                At<u64>(frame, 0x100) = v384;
                                                                                At<u64>(frame, 0x108) = v385;
                                                                                u32 v386 = At<u32>((void*)l92, -0x50);
                                                                                At<u32>(frame, 0x110) = v386;
                                                                                u32 v387 = (u32)At<u8>((void*)l92, -0x4C);
                                                                                At<u8>(frame, 0x114) = (u8)v387;
                                                                                At<u32>((void*)l92, -0x50) = 0x0;
                                                                                At<u8>((void*)l92, -0x4C) = 0x0;
                                                                                u64 v388 = (u64)(s32)At<u32>((void*)l92, -0x48);
                                                                                At<u32>(frame, 0x118) = (u32)v388;
                                                                                if ((s32)(u32)v388 >= (s32)0x1u) {
                                                                                    u64 l94 = 0x0;
                                                                                    for (;;) {
                                                                                        u64 t217 = (u64)(l94 << 2);
                                                                                        u64 t218 = (u64)(l92 + t217);
                                                                                        u32 v389 = At<u32>((void*)t218, -0x44);
                                                                                        u64 t219 = (u64)((u8*)v348) + t217;
                                                                                        At<u32>((void*)t219, 0x0) = v389;
                                                                                        if (v388 == (u64)((u64)l94 + 0x1)) {
                                                                                            break;
                                                                                        } else {
                                                                                            l94 = (u64)((u64)l94 + 0x1);
                                                                                            continue;
                                                                                        }
                                                                                    }
                                                                                }
                                                                                u32 v390 = At<u32>((void*)l92, -0x20);
                                                                                At<u32>((void*)l92, -0x48) = 0x0;
                                                                                At<u32>(frame, 0x140) = v390;
                                                                                u32 v391 = At<u32>((void*)l92, -0x1C);
                                                                                At<u32>(frame, 0x144) = v391;
                                                                                u64 v392 = At<u64>((void*)l92, -0x18);
                                                                                At<u64>(frame, 0x148) = v392;
                                                                                At<u64>((void*)l92, -0x20) = 0x0;
                                                                                At<u64>((void*)l92, -0x18) = 0x0;
                                                                                u32 v393 = (u32)At<u8>(frame, 0x114);
                                                                                u64 m480;
                                                                                if (v393 != 0) {
                                                                                    u64 v394 = At<u64>(frame, 0x148);
                                                                                    m480 = v394;
                                                                                } else {
                                                                                    m480 = v348;
                                                                                }
                                                                                At<u64>(frame, 0x150) = m480;
                                                                                u32 v395 = (u32)At<u8>((void*)l92, -0x8);
                                                                                At<u8>(frame, 0x158) = (u8)v395;
                                                                                u64 v396 = At<u64>((void*)l92, -0xC8);
                                                                                u64 v397 = At<u64>((void*)l92, -0xC0);
                                                                                u32 v398 = At<u32>((void*)l92, -0xB8);
                                                                                At<u32>((void*)l92, -0xB8) = 0x0;
                                                                                At<u64>((void*)l92, -0x60) = v396;
                                                                                At<u64>((void*)l92, -0x58) = v397;
                                                                                u32 v399 = (u32)At<u8>((void*)l92, -0xB4);
                                                                                At<u8>((void*)l92, -0xB4) = 0x0;
                                                                                At<u32>((void*)l92, -0x50) = v398;
                                                                                At<u8>((void*)l92, -0x4C) = (u8)v399;
                                                                                u64 v400 = (u64)(s32)At<u32>((void*)l92, -0xB0);
                                                                                At<u32>((void*)l92, -0x48) = (u32)v400;
                                                                                if ((u32)v400 != 0) {
                                                                                    u64 t220 = (u64)((u64)((u64)l92 - 0xAC) + (v400 << 2));
                                                                                    u64 l95 = 0xFFFFFFFFFFFFFF54;
                                                                                    for (;;) {
                                                                                        u64 t221 = (u64)(l92 + l95);
                                                                                        u32 v401 = At<u32>((void*)t221, 0x0);
                                                                                        At<u32>((void*)t221, 0x68) = v401;
                                                                                        u64 t222 = (u64)(t221 + 0x4ull);
                                                                                        if (t222 == t220) {
                                                                                            break;
                                                                                        } else {
                                                                                            l95 = (u64)((u64)l95 + 0x4);
                                                                                            continue;
                                                                                        }
                                                                                    }
                                                                                }
                                                                                u64 v402 = At<u64>((void*)l92, -0x18);
                                                                                At<u32>((void*)l92, -0xB0) = 0x0;
                                                                                At<u32>((void*)l92, -0x20) = 0x0;
                                                                                u64 m489;
                                                                                if (v402 != 0) {
                                                                                    u64 v403 = At<u64>(G_710182C348, 0x10);
                                                                                    u64 v404 = At<u64>(G_710182C348, 0);
                                                                                    u64 t223 = (u64)(v402 - v404);
                                                                                    u64 t224 = (u64)(t223 >> 17);
                                                                                    u64 t225 = (u64)(t224 & 0x7FFFFFFFFFF8ull);
                                                                                    u64 t226 = (u64)((u8*)v403) + t225;
                                                                                    u64 v405 = At<u64>((void*)t226, 0x0);
                                                                                    u64 v406 = At<u64>(G_710182C348, 0x20);
                                                                                    u64 t227 = (u64)((v405 == 0x0ull) ? v406 : v405);
                                                                                    u64 m487;
                                                                                    if (t227 == 0) {
                                                                                        m487 = t227;
                                                                                    } else {
                                                                                        u64 v407 = At<u64>((void*)t227, 0x0);
                                                                                        u64 v408 = At<u64>((void*)v407, 0x30);
                                                                                        u64 r41 = ((u64 (*)(u64, u64))v408)(t227, v402);
                                                                                        m487 = r41;
                                                                                    }
                                                                                    m489 = m487;
                                                                                } else {
                                                                                    m489 = l90;
                                                                                }
                                                                                u32 v409 = At<u32>((void*)l92, -0x88);
                                                                                u32 v410 = At<u32>((void*)l92, -0x84);
                                                                                At<void*>((void*)l92, -0x78) = (u8*)l92 - 0xAC;
                                                                                At<u8>((void*)l92, -0xB4) = 0x0;
                                                                                At<u32>((void*)l92, -0x20) = v409;
                                                                                At<u32>((void*)l92, -0x1C) = v410;
                                                                                u32 v411 = (u32)At<u8>((void*)l92, -0x4C);
                                                                                u64 v412 = At<u64>((void*)l92, -0x80);
                                                                                At<u64>((void*)l92, -0x88) = 0x0;
                                                                                At<u64>((void*)l92, -0x80) = 0x0;
                                                                                u64 t228 = (u64)((v411 == 0x0u) ? (u64)((u64)l92 - 0x44) : v412);
                                                                                At<u64>((void*)l92, -0x18) = v412;
                                                                                At<u64>((void*)l92, -0x10) = t228;
                                                                                u32 v413 = (u32)At<u8>((void*)l92, -0x70);
                                                                                At<u8>((void*)l92, -0x8) = (u8)v413;
                                                                                u64 v414 = At<u64>(frame, 0x100);
                                                                                u64 v415 = At<u64>(frame, 0x108);
                                                                                At<u64>((void*)l92, -0xC8) = v414;
                                                                                At<u64>((void*)l92, -0xC0) = v415;
                                                                                u64 v416 = At<u64>(frame, 0x80);
                                                                                u64 m503;
                                                                                if ((u64)((u64)l92 - 0xB8) == v416) {
                                                                                    m503 = m489;
                                                                                } else {
                                                                                    u32 v417 = At<u32>(frame, 0x110);
                                                                                    At<u32>((void*)l92, -0xB8) = v417;
                                                                                    u32 v418 = (u32)At<u8>(frame, 0x114);
                                                                                    At<u8>((void*)l92, -0xB4) = (u8)v418;
                                                                                    At<u32>(frame, 0x110) = 0x0;
                                                                                    At<u8>(frame, 0x114) = 0x0;
                                                                                    u64 v419 = (u64)(s32)At<u32>(frame, 0x118);
                                                                                    At<u32>((void*)l92, -0xB0) = (u32)v419;
                                                                                    if ((u32)v419 != 0) {
                                                                                        u64 t229 = (u64)(v419 << 2);
                                                                                        u64 l96 = 0x0;
                                                                                        for (;;) {
                                                                                            u64 t230 = (u64)((u8*)v348) + l96;
                                                                                            u32 v420 = At<u32>((void*)t230, 0x0);
                                                                                            u64 t231 = (u64)(l92 + l96);
                                                                                            At<u32>((void*)t231, -0xAC) = v420;
                                                                                            if (t229 == (u64)((u64)l96 + 0x4)) {
                                                                                                break;
                                                                                            } else {
                                                                                                l96 = (u64)((u64)l96 + 0x4);
                                                                                                continue;
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                    u64 v421 = At<u64>(frame, 0x98);
                                                                                    At<u32>(frame, 0x118) = 0x0;
                                                                                    u64 m500;
                                                                                    if ((u64)((u64)l92 - 0x88) == v421) {
                                                                                        m500 = m489;
                                                                                    } else {
                                                                                        u64 v422 = At<u64>((void*)l92, -0x80);
                                                                                        At<u32>((void*)l92, -0x88) = 0x0;
                                                                                        u64 m498;
                                                                                        if (v422 != 0) {
                                                                                            u64 v423 = At<u64>(G_710182C348, 0x10);
                                                                                            u64 v424 = At<u64>(G_710182C348, 0);
                                                                                            u64 t232 = (u64)(v422 - v424);
                                                                                            u64 t233 = (u64)(t232 >> 17);
                                                                                            u64 t234 = (u64)(t233 & 0x7FFFFFFFFFF8ull);
                                                                                            u64 t235 = (u64)((u8*)v423) + t234;
                                                                                            u64 v425 = At<u64>((void*)t235, 0x0);
                                                                                            u64 v426 = At<u64>(G_710182C348, 0x20);
                                                                                            u64 t236 = (u64)((v425 == 0x0ull) ? v426 : v425);
                                                                                            u64 m496;
                                                                                            if (t236 == 0) {
                                                                                                m496 = t236;
                                                                                            } else {
                                                                                                u64 v427 = At<u64>((void*)t236, 0x0);
                                                                                                u64 v428 = At<u64>((void*)v427, 0x30);
                                                                                                u64 r42 = ((u64 (*)(u64, u64))v428)(t236, v422);
                                                                                                m496 = r42;
                                                                                            }
                                                                                            m498 = m496;
                                                                                        } else {
                                                                                            m498 = m489;
                                                                                        }
                                                                                        u32 v429 = At<u32>(frame, 0x140);
                                                                                        At<u32>((void*)l92, -0x88) = v429;
                                                                                        u32 v430 = At<u32>(frame, 0x144);
                                                                                        At<u32>((void*)l92, -0x84) = v430;
                                                                                        u64 v431 = At<u64>(frame, 0x148);
                                                                                        At<u64>((void*)l92, -0x80) = v431;
                                                                                        u64 v432 = At<u64>(frame, 0x98);
                                                                                        At<u64>((void*)v432, 0x0) = 0x0;
                                                                                        At<u64>((void*)v432, 0x8) = 0x0;
                                                                                        m500 = m498;
                                                                                    }
                                                                                    u32 v433 = (u32)At<u8>((void*)l92, -0xB4);
                                                                                    u64 v434 = At<u64>((void*)l92, -0x80);
                                                                                    u64 t237 = (u64)((v433 == 0x0u) ? (u64)((u64)l92 - 0xAC) : v434);
                                                                                    At<u64>((void*)l92, -0x78) = t237;
                                                                                    At<u64>(frame, 0x150) = v348;
                                                                                    At<u8>(frame, 0x114) = 0x0;
                                                                                    m503 = m500;
                                                                                }
                                                                                u32 v435 = (u32)At<u8>(frame, 0x158);
                                                                                At<u8>((void*)l92, -0x70) = (u8)v435;
                                                                                u64 v436 = At<u64>(frame, 0x148);
                                                                                u64 m509;
                                                                                u64 m510;
                                                                                if (v436 == 0) {
                                                                                    m509 = m503;
                                                                                    m510 = v436;
                                                                                } else {
                                                                                    u64 v437 = At<u64>(G_710182C348, 0x10);
                                                                                    u64 v438 = At<u64>(G_710182C348, 0);
                                                                                    u64 t238 = (u64)(v436 - v438);
                                                                                    u64 t239 = (u64)(t238 >> 17);
                                                                                    u64 t240 = (u64)(t239 & 0x7FFFFFFFFFF8ull);
                                                                                    u64 t241 = (u64)((u8*)v437) + t240;
                                                                                    u64 v439 = At<u64>((void*)t241, 0x0);
                                                                                    u64 v440 = At<u64>(G_710182C348, 0x20);
                                                                                    u64 t242 = (u64)((v439 == 0x0ull) ? v440 : v439);
                                                                                    u64 m507;
                                                                                    u64 m508;
                                                                                    if (t242 == 0) {
                                                                                        m507 = t242;
                                                                                        m508 = v436;
                                                                                    } else {
                                                                                        u64 v441 = At<u64>((void*)t242, 0x0);
                                                                                        u64 v442 = At<u64>((void*)v441, 0x30);
                                                                                        Pair2 p43 = ((Pair2 (*)(u64, u64))v442)(t242, v436);
                                                                                        u64 r43 = p43.x;
                                                                                        u64 y43 = p43.y;
                                                                                        m507 = r43;
                                                                                        m508 = y43;
                                                                                    }
                                                                                    m509 = m507;
                                                                                    m510 = m508;
                                                                                }
                                                                                u64 v443 = self->mUnk20;
                                                                                At<u32>(frame, 0x8C) = 0x1;
                                                                                if ((u64)((u64)l93 - 0x68) == v443) {
                                                                                    m512 = m510;
                                                                                    break;
                                                                                } else {
                                                                                    u64 nl90 = m509;
                                                                                    u64 nl91 = m510;
                                                                                    u64 nl92 = (u64)((u64)l92 - 0x68);
                                                                                    u64 nl93 = (u64)((u64)l93 - 0x68);
                                                                                    l90 = nl90;
                                                                                    l91 = nl91;
                                                                                    l92 = nl92;
                                                                                    l93 = nl93;
                                                                                    continue;
                                                                                }
                                                                            }
                                                                        }
                                                                        m758 = m512;
                                                                        break;
                                                                    } else {
                                                                        m515 = m476;
                                                                        goto tail47;
                                                                    }
                                                                    tail47:;
                                                                    {
                                                                        At<u32>(frame, 0x8C) = 0x1;
                                                                        m758 = m515;
                                                                        break;
                                                                    }
                                                                }
                                                            }
                                                        } else {
                                                            if (t138 != (u64)((u64)l64 + 0x68)) {
                                                                u64 nl63 = (u64)((u64)l63 + 0x68);
                                                                u64 nl64 = (u64)((u64)l64 + 0x68);
                                                                l63 = nl63;
                                                                l64 = nl64;
                                                                continue;
                                                            } else {
                                                                if (((0x1u >> 0) & 1) != 0) {
                                                                    m758 = (u64)v59;
                                                                    break;
                                                                } else {
                                                                    u64 v444 = At<u64>((void*)v51, 0x0);
                                                                    u64 v445 = At<u64>((void*)v444, 0x68);
                                                                    u64 r44 = ((u64 (*)(u64, u32))v445)(v51, (u64)v59);
                                                                    u32 v446 = self->mUnk08;
                                                                    u32 v447 = At<u32>((void*)r44, 0x0);
                                                                    u32 v448 = At<u32>((void*)r44, 0x4);
                                                                    At<u8>(frame, 0xB4) = 0x0;
                                                                    At<u32>(frame, 0xB8) = 0x0;
                                                                    At<u8>(frame, 0xF8) = 0x0;
                                                                    At<u32>(frame, 0xA8) = v446;
                                                                    u64 v449 = At<u64>(frame, 0x48);
                                                                    At<u32>(frame, 0xAC) = v448;
                                                                    At<u32>(frame, 0xB0) = 0x0;
                                                                    At<u32>(frame, 0xA0) = v49;
                                                                    At<u32>(frame, 0xA4) = v447;
                                                                    At<u64>((void*)v449, 0x0) = 0x0;
                                                                    At<u64>((void*)v449, 0x8) = 0x0;
                                                                    u64 v450 = At<u64>(frame, 0x58);
                                                                    At<u64>(frame, 0xF0) = v450;
                                                                    u32 m519;
                                                                    u32 m520;
                                                                    if (!(v448 != 0x1u)) {
                                                                        u32 v451 = At<u32>((void*)l26, 0x4);
                                                                        m519 = v451;
                                                                        goto tail49;
                                                                    }
                                                                    {
                                                                        if (v448 == 0) {
                                                                            m519 = v49;
                                                                            goto tail49;
                                                                        }
                                                                        m520 = 0x0;
                                                                        goto tail50;
                                                                    }
                                                                    tail49:;
                                                                    {
                                                                        At<u32>(frame, 0xB8) = 0x1;
                                                                        At<u32>(frame, 0xBC) = m519;
                                                                        At<u32>(frame, 0xB0) = 0x1;
                                                                        m520 = 0x1;
                                                                    }
                                                                    tail50:;
                                                                    u32 v452 = self->mUnk18;
                                                                    u32 v453 = self->mUnk1C;
                                                                    u64 t243 = (u64)(s32)v453;
                                                                    u32 t244 = (u32)(v452 + 0x1u);
                                                                    u32 m642;
                                                                    u32 m647;
                                                                    u64 m645;
                                                                    if (t244 > (u32)t243) {
                                                                        u64 v454 = At<u64>(frame, 0x58);
                                                                        u32 m630;
                                                                        u32 m635;
                                                                        u64 m633;
                                                                        if ((((u32)((u32)t243 + 0x9u) < (u32)t243) && (u32)((u32)t243 + 0x9u) != 0)) {
                                                                            m630 = m520;
                                                                            m635 = v447;
                                                                            m633 = v454;
                                                                        } else {
                                                                            u64 t245 = (u64)(t243 + 0x8ull);
                                                                            u32 m579;
                                                                            u64 m576;
                                                                            u64 m574;
                                                                            if (t245 == 0) {
                                                                                m579 = v452;
                                                                                m576 = 0x0;
                                                                                m574 = r44;
                                                                            } else {
                                                                                u64 v455 = At<u64>(G_710182C348, 0x20);
                                                                                u64 r45 = Fn_nn_os();
                                                                                u64 v456 = At<u64>(G_710182C3A0, 0);
                                                                                u64 m536;
                                                                                u64 m568;
                                                                                u64 m566;
                                                                                if (v456 == r45) {
                                                                                    m536 = 0x0;
                                                                                    goto tail51;
                                                                                }
                                                                                {
                                                                                    u64 v457 = At<u64>(G_710182C3A8, 0);
                                                                                    if (v457 == r45) {
                                                                                        m536 = 0x1;
                                                                                        goto tail51;
                                                                                    }
                                                                                    u64 v458 = At<u64>(G_710182C3B0, 0);
                                                                                    if (v458 == r45) {
                                                                                        m536 = 0x2;
                                                                                        goto tail51;
                                                                                    }
                                                                                    u64 v459 = At<u64>(G_710182C3B8, 0);
                                                                                    if (v459 == r45) {
                                                                                        m536 = 0x3;
                                                                                        goto tail51;
                                                                                    }
                                                                                    u64 v460 = At<u64>(G_710182C3C0, 0);
                                                                                    if (v460 == r45) {
                                                                                        m536 = 0x4;
                                                                                        goto tail51;
                                                                                    }
                                                                                    u64 v461 = At<u64>(G_710182C3C8, 0);
                                                                                    if (v461 == r45) {
                                                                                        m536 = 0x5;
                                                                                        goto tail51;
                                                                                    }
                                                                                    u64 v462 = At<u64>(G_710182C3D0, 0);
                                                                                    if (v462 == r45) {
                                                                                        m536 = 0x6;
                                                                                        goto tail51;
                                                                                    }
                                                                                    u64 v463 = At<u64>(G_710182C3D8, 0);
                                                                                    if (v463 == r45) {
                                                                                        m536 = 0x7;
                                                                                        goto tail51;
                                                                                    }
                                                                                    u64 v464 = At<u64>(G_710182C3E0, 0);
                                                                                    if (v464 == r45) {
                                                                                        m536 = 0x8;
                                                                                        goto tail51;
                                                                                    }
                                                                                    u64 v465 = At<u64>(G_710182C3E8, 0);
                                                                                    if (v465 == r45) {
                                                                                        m536 = 0x9;
                                                                                        goto tail51;
                                                                                    }
                                                                                    u64 v466 = At<u64>(G_710182C3F0, 0);
                                                                                    if (v466 == r45) {
                                                                                        m536 = 0xA;
                                                                                        goto tail51;
                                                                                    }
                                                                                    u64 v467 = At<u64>(G_710182C3F8, 0);
                                                                                    if (v467 == r45) {
                                                                                        m536 = 0xB;
                                                                                        goto tail51;
                                                                                    }
                                                                                    u64 v468 = At<u64>(G_710182C400, 0);
                                                                                    if (v468 == r45) {
                                                                                        m536 = 0xC;
                                                                                        goto tail51;
                                                                                    }
                                                                                    u64 v469 = At<u64>(G_710182C408, 0);
                                                                                    if (v469 == r45) {
                                                                                        m536 = 0xD;
                                                                                        goto tail51;
                                                                                    }
                                                                                    u64 v470 = At<u64>(G_710182C410, 0);
                                                                                    if (v470 == r45) {
                                                                                        m536 = 0xE;
                                                                                        goto tail51;
                                                                                    }
                                                                                    u64 v471 = At<u64>(G_710182C418, 0);
                                                                                    u64 m535;
                                                                                    u64 m533;
                                                                                    if (v471 == r45) {
                                                                                        m536 = 0xF;
                                                                                        goto tail51;
                                                                                    } else {
                                                                                        goto tail66;
                                                                                    }
                                                                                    tail66:;
                                                                                    {
                                                                                        u64 m528;
                                                                                        u64 m526;
                                                                                        if (v455 == 0) {
                                                                                            m528 = v455;
                                                                                            m526 = r45;
                                                                                        } else {
                                                                                            u64 t246 = (u64)(t245 * 0x68ull);
                                                                                            u64 v472 = At<u64>((void*)v455, 0x0);
                                                                                            u64 v473 = At<u64>((void*)v472, 0x28);
                                                                                            u64 r46 = ((u64 (*)(u64, u64, u32, u32, u32, u32))v473)(v455, t246, 0x8, 0x0, 0x1, 0x0);
                                                                                            m528 = r46;
                                                                                            m526 = r46;
                                                                                        }
                                                                                        m535 = m528;
                                                                                        m533 = m526;
                                                                                    }
                                                                                    m568 = m535;
                                                                                    m566 = m533;
                                                                                    goto tail68;
                                                                                }
                                                                                tail51:;
                                                                                {
                                                                                    u64 t247 = (u64)((u64)(u64)G_710182C3A0 + (m536 << 1));
                                                                                    u32 v474 = (u32)At<u16>((void*)t247, 0x80);
                                                                                    u64 m553;
                                                                                    u64 m561;
                                                                                    u64 m559;
                                                                                    u64 m545;
                                                                                    u64 m543;
                                                                                    if (((v474 >> 10) & 1) == 0) {
                                                                                        if (!(v455 == 0)) {
                                                                                            m553 = v455;
                                                                                            goto tail69;
                                                                                        }
                                                                                        m545 = v455;
                                                                                        m543 = r45;
                                                                                    } else {
                                                                                        u64 r47 = Fn_nn_os();
                                                                                        u64 v475 = At<u64>(G_710182C440, 0);
                                                                                        u64 m537;
                                                                                        u64 m538;
                                                                                        if (v475 == r47) {
                                                                                            m537 = 0x0;
                                                                                            goto tail70;
                                                                                        }
                                                                                        {
                                                                                            u64 v476 = At<u64>(G_710182C448, 0);
                                                                                            if (v476 == r47) {
                                                                                                m537 = 0x1;
                                                                                                goto tail70;
                                                                                            }
                                                                                            u64 v477 = At<u64>(G_710182C450, 0);
                                                                                            if (v477 == r47) {
                                                                                                m537 = 0x2;
                                                                                                goto tail70;
                                                                                            }
                                                                                            u64 v478 = At<u64>(G_710182C458, 0);
                                                                                            if (v478 == r47) {
                                                                                                m537 = 0x3;
                                                                                                goto tail70;
                                                                                            }
                                                                                            u64 v479 = At<u64>(G_710182C460, 0);
                                                                                            if (v479 == r47) {
                                                                                                m537 = 0x4;
                                                                                                goto tail70;
                                                                                            }
                                                                                            u64 v480 = At<u64>(G_710182C460, 0x8);
                                                                                            if (!(v480 != r47)) {
                                                                                                m537 = 0x5;
                                                                                                goto tail70;
                                                                                            }
                                                                                            u64 v481 = At<u64>(G_710182C470, 0);
                                                                                            if (v481 == r47) {
                                                                                                m537 = 0x6;
                                                                                                goto tail70;
                                                                                            }
                                                                                            u64 v482 = At<u64>(G_710182C478, 0);
                                                                                            if (v482 == r47) {
                                                                                                m537 = 0x7;
                                                                                                goto tail70;
                                                                                            }
                                                                                            u64 v483 = At<u64>(G_710182C480, 0);
                                                                                            if (v483 == r47) {
                                                                                                m537 = 0x8;
                                                                                                goto tail70;
                                                                                            }
                                                                                            u64 v484 = At<u64>(G_710182C488, 0);
                                                                                            if (v484 == r47) {
                                                                                                m537 = 0x9;
                                                                                                goto tail70;
                                                                                            }
                                                                                            u64 v485 = At<u64>(G_710182C490, 0);
                                                                                            if (v485 == r47) {
                                                                                                m537 = 0xA;
                                                                                                goto tail70;
                                                                                            }
                                                                                            u64 v486 = At<u64>(G_710182C498, 0);
                                                                                            if (v486 == r47) {
                                                                                                m537 = 0xB;
                                                                                                goto tail70;
                                                                                            }
                                                                                            u64 v487 = At<u64>(G_710182C4A0, 0);
                                                                                            if (v487 == r47) {
                                                                                                m537 = 0xC;
                                                                                                goto tail70;
                                                                                            }
                                                                                            u64 v488 = At<u64>(G_710182C4A8, 0);
                                                                                            if (v488 == r47) {
                                                                                                m537 = 0xD;
                                                                                                goto tail70;
                                                                                            }
                                                                                            u64 v489 = At<u64>(G_710182C4B0, 0);
                                                                                            if (v489 == r47) {
                                                                                                m537 = 0xE;
                                                                                                goto tail70;
                                                                                            }
                                                                                            u64 v490 = At<u64>(G_710182C4B8, 0);
                                                                                            if (!(v490 != r47)) {
                                                                                                m537 = 0xF;
                                                                                                goto tail70;
                                                                                            }
                                                                                            m538 = (u64)(u64)G_71013C1A10;
                                                                                            goto tail75;
                                                                                        }
                                                                                        tail70:;
                                                                                        {
                                                                                            u64 t248 = (u64)((u64)(u64)G_710182C440 + (u64)(u64)(u32)(u32)m537 * (u64)(u64)(u32)0x30u);
                                                                                            u64 t249 = (u64)(t248 + 0x80ull);
                                                                                            m538 = t249;
                                                                                        }
                                                                                        tail75:;
                                                                                        u64 v491 = At<u64>((void*)m538, 0x28);
                                                                                        u64 t250 = (u64)((v491 == 0x0ull) ? v455 : v491);
                                                                                        if (t250 != 0) {
                                                                                            m553 = t250;
                                                                                            goto tail69;
                                                                                        }
                                                                                        m545 = t250;
                                                                                        m543 = r47;
                                                                                    }
                                                                                    m561 = m545;
                                                                                    m559 = m543;
                                                                                    goto tail76;
                                                                                    tail69:;
                                                                                    {
                                                                                        u64 t251 = (u64)(t245 * 0x68ull);
                                                                                        u64 v492 = At<u64>((void*)m553, 0x0);
                                                                                        u64 v493 = At<u64>((void*)v492, 0x28);
                                                                                        u64 r48 = ((u64 (*)(u64, u64, u32, u32, u32, u32))v493)(m553, t251, 0x8, (u64)v474, 0x1, 0x0);
                                                                                        m561 = r48;
                                                                                        m559 = r48;
                                                                                    }
                                                                                    tail76:;
                                                                                    m568 = m561;
                                                                                    m566 = m559;
                                                                                }
                                                                                tail68:;
                                                                                u64 v494 = At<u64>(frame, 0x90);
                                                                                u32 v495 = At<u32>((void*)v494, 0x0);
                                                                                m579 = v495;
                                                                                m576 = m568;
                                                                                m574 = m566;
                                                                            }
                                                                            u64 v496 = self->mUnk20;
                                                                            u64 m611;
                                                                            if (m579 != 0) {
                                                                                u64 t252 = (u64)(s32)m579;
                                                                                u64 t253 = (u64)((u64)(s64)(s32)(u32)t252 * (u64)(s64)(s32)0x68u);
                                                                                u64 m584;
                                                                                u64 l97 = m574;
                                                                                u64 l98 = t253;
                                                                                u64 l99 = m576;
                                                                                u64 l100 = v496;
                                                                                for (;;) {
                                                                                    u64 r49 = Fn_HybridU32List3E00_C2EOS_(l99, l100);
                                                                                    u64 t254 = (u64)(l98 - 0x68ull);
                                                                                    if (l98 != 0x68ull) {
                                                                                        u64 nl97 = r49;
                                                                                        u64 nl98 = t254;
                                                                                        u64 nl99 = (u64)((u64)l99 + 0x68);
                                                                                        u64 nl100 = (u64)((u64)l100 + 0x68);
                                                                                        l97 = nl97;
                                                                                        l98 = nl98;
                                                                                        l99 = nl99;
                                                                                        l100 = nl100;
                                                                                        continue;
                                                                                    } else {
                                                                                        m584 = r49;
                                                                                        break;
                                                                                    }
                                                                                }
                                                                                u64 v497 = self->mUnk20;
                                                                                u64 v498 = (u64)(s32)self->mUnk18;
                                                                                u64 m602;
                                                                                if ((u32)v498 == 0) {
                                                                                    m602 = v497;
                                                                                } else {
                                                                                    u64 t255 = (u64)((u64)(s64)(s32)(u32)v498 * (u64)(s64)(s32)0x68u);
                                                                                    u64 l101 = m584;
                                                                                    u64 l102 = t255;
                                                                                    u64 l103 = (u64)((u64)v497 + 0x50);
                                                                                    for (;;) {
                                                                                        u64 v499 = At<u64>((void*)l103, 0x0);
                                                                                        u64 r50 = Fn_Free(v499, 0x0);
                                                                                        u64 t256 = (u64)(l102 - 0x68ull);
                                                                                        if (l102 != 0x68ull) {
                                                                                            u64 nl101 = r50;
                                                                                            u64 nl102 = t256;
                                                                                            u64 nl103 = (u64)((u64)l103 + 0x68);
                                                                                            l101 = nl101;
                                                                                            l102 = nl102;
                                                                                            l103 = nl103;
                                                                                            continue;
                                                                                        } else {
                                                                                            break;
                                                                                        }
                                                                                    }
                                                                                    u64 v500 = self->mUnk20;
                                                                                    m602 = v500;
                                                                                }
                                                                                m611 = m602;
                                                                            } else {
                                                                                m611 = v496;
                                                                            }
                                                                            if (m611 != 0) {
                                                                                u64 v501 = At<u64>(G_710182C348, 0x10);
                                                                                u64 v502 = At<u64>(G_710182C348, 0);
                                                                                u64 t257 = (u64)(m611 - v502);
                                                                                u64 t258 = (u64)(t257 >> 17);
                                                                                u64 t259 = (u64)(t258 & 0x7FFFFFFFFFF8ull);
                                                                                u64 t260 = (u64)((u8*)v501) + t259;
                                                                                u64 v503 = At<u64>((void*)t260, 0x0);
                                                                                u64 v504 = At<u64>(G_710182C348, 0x20);
                                                                                u64 t261 = (u64)((v503 == 0x0ull) ? v504 : v503);
                                                                                if (!(t261 == 0)) {
                                                                                    u64 v505 = At<u64>((void*)t261, 0x0);
                                                                                    u64 v506 = At<u64>((void*)v505, 0x30);
                                                                                    ((void (*)(u64, u64))v506)(t261, m611);
                                                                                }
                                                                            }
                                                                            self->mUnk20 = m576;
                                                                            u64 v507 = At<u64>(frame, 0xF0);
                                                                            u32 v508 = At<u32>(frame, 0xA4);
                                                                            self->mUnk1C = (u32)t245;
                                                                            u32 v509 = At<u32>(frame, 0xB0);
                                                                            m630 = v509;
                                                                            m635 = v508;
                                                                            m633 = v507;
                                                                        }
                                                                        m642 = m630;
                                                                        m647 = m635;
                                                                        m645 = m633;
                                                                    } else {
                                                                        u64 v510 = At<u64>(frame, 0x58);
                                                                        m642 = m520;
                                                                        m647 = v447;
                                                                        m645 = v510;
                                                                    }
                                                                    u64 v511 = At<u64>(frame, 0xA0);
                                                                    u64 v512 = At<u64>(frame, 0xA8);
                                                                    u64 t262 = (u64)(s32)m642;
                                                                    u64 v513 = At<u64>(frame, 0x50);
                                                                    At<u8>(frame, 0x11C) = 0x0;
                                                                    At<u32>(frame, 0x120) = 0x0;
                                                                    At<u32>(frame, 0x100) = m647;
                                                                    At<u32>(frame, 0x118) = m642;
                                                                    At<u64>((void*)v513, 0x0) = v511;
                                                                    At<u64>((void*)v513, 0x8) = v512;
                                                                    u64 v514 = At<u64>(frame, 0x60);
                                                                    At<u64>((void*)v514, 0x0) = 0x0;
                                                                    At<u64>((void*)v514, 0x8) = 0x0;
                                                                    u64 v515 = At<u64>(frame, 0x68);
                                                                    At<u64>(frame, 0x158) = v515;
                                                                    if (m642 >= 0x9u) {
                                                                        u64 t263 = (u64)(t262 << 2);
                                                                        At<u8>(frame, 0x11C) = 0x1;
                                                                        u64 r52 = Fn__ZnamPKcPv(t263, G_71013B3A56, 0x0);
                                                                        u64 v516 = At<u64>(frame, 0x150);
                                                                        u64 v517 = (u64)(s32)At<u32>(frame, 0x148);
                                                                        u64 m650;
                                                                        if ((u32)v517 == 0) {
                                                                            m650 = v516;
                                                                        } else {
                                                                            u64 t264 = (u64)(v517 << 2);
                                                                            u64 l104 = v516;
                                                                            u64 l105 = t264;
                                                                            u64 l106 = r52;
                                                                            for (;;) {
                                                                                u32 v518 = At<u32>((void*)l104, 0x0);
                                                                                u64 t265 = (u64)(l105 - 0x4ull);
                                                                                At<u32>((void*)l106, 0x0) = v518;
                                                                                if (l105 != 0x4ull) {
                                                                                    u64 nl104 = (u64)((u64)l104 + 0x4);
                                                                                    u64 nl105 = t265;
                                                                                    u64 nl106 = (u64)((u64)l106 + 0x4);
                                                                                    l104 = nl104;
                                                                                    l105 = nl105;
                                                                                    l106 = nl106;
                                                                                    continue;
                                                                                } else {
                                                                                    break;
                                                                                }
                                                                            }
                                                                            u64 v519 = At<u64>(frame, 0x150);
                                                                            m650 = v519;
                                                                        }
                                                                        Floats4f r53 = ((Floats4f (*)(u64, u32))Fn_Free)(m650, 0x0);
                                                                        u64 xj53_1 = JUNK_X(1);
                                                                        u64 v520 = (u64)(s32)At<u32>(frame, 0x120);
                                                                        At<u64>(frame, 0x150) = r52;
                                                                        At<u32>(frame, 0x14C) = m642;
                                                                        u64 m672;
                                                                        if ((u32)v520 == 0) {
                                                                            m672 = r52;
                                                                        } else {
                                                                            u64 v521 = At<u64>(frame, 0x68);
                                                                            u64 t266 = (u64)(v520 << 2);
                                                                            f32 l107 = r53.f0;
                                                                            f32 l108 = r53.f1;
                                                                            f32 l109 = r53.f2;
                                                                            f32 l110 = r53.f3;
                                                                            u64 l111 = xj53_1;
                                                                            u64 l112 = t266;
                                                                            u64 l113 = v521;
                                                                            for (;;) {
                                                                                u32 v522 = At<u32>(frame, 0x148);
                                                                                u32 v523 = At<u32>(frame, 0x14C);
                                                                                u32 m657;
                                                                                u64 m656;
                                                                                if ((s32)v522 >= (s32)v523) {
                                                                                    u64 v524 = At<u64>(frame, 0x60);
                                                                                    u32 t267 = (u32)(v523 << 1);
                                                                                    u32 t268 = (u32)((v523 == 0x0u) ? 0x4u : t267);
                                                                                    u64 t269 = (u64)(s32)t268;
                                                                                    Pair2 p54 = Fn_7100611E00(v524, t269);
                                                                                    u64 r54 = p54.x;
                                                                                    u64 y54 = p54.y;
                                                                                    u32 v525 = At<u32>(frame, 0x148);
                                                                                    m657 = v525;
                                                                                    m656 = y54;
                                                                                } else {
                                                                                    m657 = v522;
                                                                                    m656 = l111;
                                                                                }
                                                                                u32 t270 = (u32)(m657 + 0x1u);
                                                                                u64 v526 = At<u64>(frame, 0x150);
                                                                                u64 t271 = (u64)(l112 - 0x4ull);
                                                                                At<u32>(frame, 0x148) = t270;
                                                                                u32 v527 = At<u32>((void*)l113, 0x0);
                                                                                u64 t272 = (u64)((u8*)v526) + ((u64)(s32)m657 << 2);
                                                                                At<u32>((void*)t272, 0x0) = v527;
                                                                                if (l112 != 0x4ull) {
                                                                                    u64 nl111 = m656;
                                                                                    u64 nl112 = t271;
                                                                                    u64 nl113 = (u64)((u64)l113 + 0x4);
                                                                                    l111 = nl111;
                                                                                    l112 = nl112;
                                                                                    l113 = nl113;
                                                                                    continue;
                                                                                } else {
                                                                                    break;
                                                                                }
                                                                            }
                                                                            u64 v528 = At<u64>(frame, 0x150);
                                                                            m672 = v528;
                                                                        }
                                                                        u32 v529 = (u32)At<u8>(frame, 0x11C);
                                                                        At<u64>(frame, 0x158) = m672;
                                                                        if (v529 == 0) {
                                                                            u32 v530 = At<u32>(frame, 0x120);
                                                                            if (!(((v530 >> 31) & 1) != 0)) {
                                                                                if (!(v530 == 0)) {
                                                                                    u64 t273 = (u64)((u64)v530 << 2);
                                                                                    u64 t274 = (u64)((u64)(u64)((frame + 0x100)) + (t262 << 2));
                                                                                    u64 l114 = t273;
                                                                                    for (;;) {
                                                                                        u64 t275 = (u64)((u64)(u64)((frame + 0x100)) + l114);
                                                                                        u64 t276 = (u64)(t274 + l114);
                                                                                        u32 v531 = At<u32>((void*)t275, 0x20);
                                                                                        u64 t277 = (u64)(l114 - 0x4ull);
                                                                                        At<u32>((void*)t276, 0x20) = v531;
                                                                                        if (l114 == 0x4ull) {
                                                                                            break;
                                                                                        } else {
                                                                                            l114 = t277;
                                                                                            continue;
                                                                                        }
                                                                                    }
                                                                                }
                                                                                goto tail77;
                                                                            }
                                                                        } else {
                                                                            u64 v532 = At<u64>(frame, 0x60);
                                                                            Fn_InsertHeapU32s(v532, m672, t262, m645);
                                                                            u64 v533 = At<u64>(frame, 0x150);
                                                                            At<u64>(frame, 0x158) = v533;
                                                                        }
                                                                    } else {
                                                                        if (!(m642 == 0)) {
                                                                            goto tail77;
                                                                        }
                                                                    }
                                                                    goto tail78;
                                                                    tail77:;
                                                                    {
                                                                        u64 v534 = At<u64>(frame, 0x68);
                                                                        u64 t278 = (u64)(t262 << 2);
                                                                        u64 l115 = m645;
                                                                        u64 l116 = t278;
                                                                        u64 l117 = v534;
                                                                        for (;;) {
                                                                            u32 v535 = At<u32>((void*)l115, 0x0);
                                                                            u64 t279 = (u64)(l116 - 0x4ull);
                                                                            At<u32>((void*)l117, 0x0) = v535;
                                                                            if (l116 != 0x4ull) {
                                                                                u64 nl115 = (u64)((u64)l115 + 0x4);
                                                                                u64 nl116 = t279;
                                                                                u64 nl117 = (u64)((u64)l117 + 0x4);
                                                                                l115 = nl115;
                                                                                l116 = nl116;
                                                                                l117 = nl117;
                                                                                continue;
                                                                            } else {
                                                                                break;
                                                                            }
                                                                        }
                                                                        u32 v536 = At<u32>(frame, 0x120);
                                                                        u32 t280 = (u32)(v536 + m642);
                                                                        At<u32>(frame, 0x120) = t280;
                                                                    }
                                                                    tail78:;
                                                                    u32 v537 = self->mUnk18;
                                                                    u32 v538 = (u32)At<u8>(frame, 0xF8);
                                                                    u64 v539 = self->mUnk20;
                                                                    At<u8>(frame, 0x160) = (u8)v538;
                                                                    u64 m718;
                                                                    u64 m719;
                                                                    if ((s32)v537 >= (s32)0x1u) {
                                                                        u32 v540 = At<u32>(frame, 0x100);
                                                                        u64 v541 = At<u64>(frame, 0x70);
                                                                        u64 m716;
                                                                        u64 l118 = v539;
                                                                        u64 l119 = (u64)v537;
                                                                        for (;;) {
                                                                            u64 t281 = (u64)(l119 >> 1);
                                                                            u64 t282 = (u64)(l118 + t281 * 0x68ull);
                                                                            u64 t283 = (u64)(~t281);
                                                                            u64 t284 = (u64)(l119 + t283);
                                                                            u32 v542 = At<u32>((void*)t282, 0x0);
                                                                            u64 t285 = (u64)(((s32)v542 > (s32)v540) ? t284 : t281);
                                                                            u64 t286 = (u64)(((s32)v542 > (s32)v540) ? (u64)((u64)t282 + 0x68) : l118);
                                                                            if ((s64)t285 <= (s64)0x0ull) {
                                                                                m716 = t286;
                                                                                break;
                                                                            } else {
                                                                                u64 nl118 = t286;
                                                                                u64 nl119 = t285;
                                                                                l118 = nl118;
                                                                                l119 = nl119;
                                                                                continue;
                                                                            }
                                                                        }
                                                                        m718 = m716;
                                                                        m719 = v541;
                                                                    } else {
                                                                        u64 v543 = At<u64>(frame, 0x70);
                                                                        m718 = v539;
                                                                        m719 = v543;
                                                                    }
                                                                    u32 v544 = self->mUnk1C;
                                                                    u32 t287 = (u32)(v537 + 0x1u);
                                                                    if (t287 > v544) {
                                                                        u64 v545 = At<u64>(frame, 0x90);
                                                                        Fn_71000033F0(v545);
                                                                    }
                                                                    u64 t288 = (u64)(m718 - v539);
                                                                    u64 t289 = (u64)((s64)t288 >> 3);
                                                                    u64 t290 = (u64)(t289 * 0x4EC4EC4EC4EC4EC5ull);
                                                                    u64 t291 = (u64)(s32)v537;
                                                                    u64 t292 = (u64)(~t290);
                                                                    u64 t293 = (u64)(t292 + t291);
                                                                    if ((s64)(u64)(t292 + t291) >= 0) {
                                                                        u64 l120 = t293;
                                                                        for (;;) {
                                                                            u64 v546 = self->mUnk20;
                                                                            u64 t294 = (u64)(l120 + t290);
                                                                            u64 t295 = (u64)(v546 + t294 * 0x68ull);
                                                                            u32 v547 = At<u32>((void*)t295, 0x0);
                                                                            u32 v548 = At<u32>((void*)t295, 0x18);
                                                                            u32 v549 = (u32)At<u8>((void*)t295, 0x1C);
                                                                            u64 v550 = At<u64>((void*)t295, 0x8);
                                                                            u64 v551 = At<u64>((void*)t295, 0x10);
                                                                            At<u32>((void*)t295, 0x18) = 0x0;
                                                                            At<u8>((void*)t295, 0x1C) = 0x0;
                                                                            At<u32>((void*)t295, 0x68) = v547;
                                                                            u64 v552 = (u64)(s32)At<u32>((void*)t295, 0x20);
                                                                            At<u32>((void*)t295, 0x80) = v548;
                                                                            At<u64>((void*)t295, 0x70) = v550;
                                                                            At<u64>((void*)t295, 0x78) = v551;
                                                                            At<u8>((void*)t295, 0x84) = (u8)v549;
                                                                            At<u32>((void*)t295, 0x88) = (u32)v552;
                                                                            u64 t296 = (u64)(t294 + 0x1ull);
                                                                            u32 m728;
                                                                            if ((s32)(u32)v552 >= (s32)0x1u) {
                                                                                u64 t297 = (u64)(v546 + t296 * 0x68ull);
                                                                                u64 t298 = (u64)(t297 + 0x24ull);
                                                                                u64 l121 = t298;
                                                                                u64 l122 = v552;
                                                                                for (;;) {
                                                                                    u32 v553 = At<u32>((void*)l121, -0x68);
                                                                                    u64 t299 = (u64)(l122 - 0x1ull);
                                                                                    At<u32>((void*)l121, 0x0) = v553;
                                                                                    if (l122 != 0x1ull) {
                                                                                        u64 nl121 = (u64)((u64)l121 + 0x4);
                                                                                        u64 nl122 = t299;
                                                                                        l121 = nl121;
                                                                                        l122 = nl122;
                                                                                        continue;
                                                                                    } else {
                                                                                        break;
                                                                                    }
                                                                                }
                                                                                u32 v554 = (u32)At<u8>((void*)t295, 0x84);
                                                                                m728 = v554;
                                                                            } else {
                                                                                m728 = v549;
                                                                            }
                                                                            u64 t300 = (u64)(v546 + t294 * 0x68ull);
                                                                            At<u32>((void*)t295, 0x20) = 0x0;
                                                                            u64 t301 = (u64)(v546 + t296 * 0x68ull);
                                                                            u32 v555 = At<u32>((void*)t300, 0x48);
                                                                            u32 v556 = At<u32>((void*)t300, 0x4C);
                                                                            u64 t302 = (u64)(t294 * 0x68ull);
                                                                            u64 t303 = (u64)(v546 + t296 * 0x68ull);
                                                                            u64 t304 = (u64)(v546 + t302);
                                                                            u32 v557 = (u32)At<u8>((void*)t304, 0x60);
                                                                            At<u32>((void*)t301, 0x48) = v555;
                                                                            At<u32>((void*)t301, 0x4C) = v556;
                                                                            u64 v558 = At<u64>((void*)t300, 0x50);
                                                                            At<u64>((void*)t300, 0x48) = 0x0;
                                                                            At<u64>((void*)t300, 0x50) = 0x0;
                                                                            At<u8>((void*)t303, 0x60) = (u8)v557;
                                                                            At<u64>((void*)t301, 0x50) = v558;
                                                                            u64 t305 = (u64)(t301 + 0x24ull);
                                                                            u64 t306 = (u64)((m728 == 0x0u) ? t305 : v558);
                                                                            At<u64>((void*)t303, 0x58) = t306;
                                                                            u64 v559 = self->mUnk20;
                                                                            u64 t307 = (u64)(v559 + t302);
                                                                            u64 v560 = At<u64>((void*)t307, 0x50);
                                                                            if (v560 != 0) {
                                                                                u64 v561 = At<u64>(G_710182C348, 0x10);
                                                                                u64 v562 = At<u64>(G_710182C348, 0);
                                                                                u64 t308 = (u64)(v560 - v562);
                                                                                u64 t309 = (u64)(t308 >> 17);
                                                                                u64 t310 = (u64)(t309 & 0x7FFFFFFFFFF8ull);
                                                                                u64 t311 = (u64)((u8*)v561) + t310;
                                                                                u64 v563 = At<u64>((void*)t311, 0x0);
                                                                                u64 v564 = At<u64>(G_710182C348, 0x20);
                                                                                u64 t312 = (u64)((v563 == 0x0ull) ? v564 : v563);
                                                                                if (!(t312 == 0)) {
                                                                                    u64 v565 = At<u64>((void*)t312, 0x0);
                                                                                    u64 v566 = At<u64>((void*)v565, 0x30);
                                                                                    ((void (*)(u64, u64))v566)(t312, v560);
                                                                                }
                                                                            }
                                                                            if ((s64)l120 <= (s64)0x0ull) {
                                                                                break;
                                                                            } else {
                                                                                l120 = (u64)((u64)l120 - 0x1);
                                                                                continue;
                                                                            }
                                                                        }
                                                                    }
                                                                    u64 v567 = self->mUnk20;
                                                                    u64 t313 = (u64)(v567 + t290 * 0x68ull);
                                                                    u32 v568 = At<u32>(frame, 0x100);
                                                                    u64 v569 = At<u64>(frame, 0x50);
                                                                    At<u32>((void*)t313, 0x0) = v568;
                                                                    u64 v570 = At<u64>((void*)v569, 0x0);
                                                                    u64 v571 = At<u64>((void*)v569, 0x8);
                                                                    At<u64>((void*)t313, 0x8) = v570;
                                                                    At<u64>((void*)t313, 0x10) = v571;
                                                                    u32 v572 = At<u32>(frame, 0x118);
                                                                    At<u32>((void*)t313, 0x18) = v572;
                                                                    u32 v573 = (u32)At<u8>(frame, 0x11C);
                                                                    At<u8>((void*)t313, 0x1C) = (u8)v573;
                                                                    At<u32>(frame, 0x118) = 0x0;
                                                                    At<u8>(frame, 0x11C) = 0x0;
                                                                    u64 v574 = (u64)(s32)At<u32>(frame, 0x120);
                                                                    At<u32>((void*)t313, 0x20) = (u32)v574;
                                                                    if ((s32)(u32)v574 >= (s32)0x1u) {
                                                                        u64 t314 = (u64)(v567 + t290 * 0x68ull);
                                                                        u64 v575 = At<u64>(frame, 0x68);
                                                                        u64 t315 = (u64)(t314 + 0x24ull);
                                                                        u64 l123 = v574;
                                                                        u64 l124 = t315;
                                                                        u64 l125 = v575;
                                                                        for (;;) {
                                                                            u32 v576 = At<u32>((void*)l125, 0x0);
                                                                            u64 t316 = (u64)(l123 - 0x1ull);
                                                                            At<u32>((void*)l124, 0x0) = v576;
                                                                            if (l123 == 0x1ull) {
                                                                                break;
                                                                            } else {
                                                                                u64 nl123 = t316;
                                                                                u64 nl124 = (u64)((u64)l124 + 0x4);
                                                                                u64 nl125 = (u64)((u64)l125 + 0x4);
                                                                                l123 = nl123;
                                                                                l124 = nl124;
                                                                                l125 = nl125;
                                                                                continue;
                                                                            }
                                                                        }
                                                                    }
                                                                    u64 t317 = (u64)(t290 * 0x68ull);
                                                                    u32 v577 = At<u32>(frame, 0x148);
                                                                    At<u32>(frame, 0x120) = 0x0;
                                                                    u64 t318 = (u64)(v567 + t317);
                                                                    At<u32>((void*)t318, 0x48) = v577;
                                                                    u32 v578 = At<u32>(frame, 0x14C);
                                                                    At<u32>((void*)t318, 0x4C) = v578;
                                                                    u64 v579 = At<u64>(frame, 0x150);
                                                                    At<u64>((void*)t318, 0x50) = v579;
                                                                    u64 v580 = At<u64>(frame, 0x60);
                                                                    At<u64>((void*)v580, 0x0) = 0x0;
                                                                    At<u64>((void*)v580, 0x8) = 0x0;
                                                                    u32 v581 = (u32)At<u8>((void*)t313, 0x1C);
                                                                    u64 m741;
                                                                    if (v581 != 0) {
                                                                        u64 v582 = At<u64>((void*)t318, 0x50);
                                                                        m741 = v582;
                                                                    } else {
                                                                        u64 t319 = (u64)(t290 * 0x68ull);
                                                                        u64 t320 = (u64)(v567 + t319);
                                                                        u64 t321 = (u64)(t320 + 0x24ull);
                                                                        m741 = t321;
                                                                    }
                                                                    u64 t322 = (u64)(t290 * 0x68ull);
                                                                    u64 t323 = (u64)(v567 + t322);
                                                                    At<u64>((void*)t323, 0x58) = m741;
                                                                    u32 v583 = (u32)At<u8>(frame, 0x160);
                                                                    At<u8>((void*)t323, 0x60) = (u8)v583;
                                                                    u64 v584 = At<u64>(frame, 0x90);
                                                                    u64 v585 = At<u64>(frame, 0x150);
                                                                    u32 v586 = At<u32>((void*)v584, 0x0);
                                                                    u32 t324 = (u32)(v586 + 0x1u);
                                                                    At<u32>((void*)v584, 0x0) = t324;
                                                                    if (v585 != 0) {
                                                                        u64 v587 = At<u64>(G_710182C348, 0x10);
                                                                        u64 v588 = At<u64>(G_710182C348, 0);
                                                                        u64 t325 = (u64)(v585 - v588);
                                                                        u64 t326 = (u64)(t325 >> 17);
                                                                        u64 t327 = (u64)(t326 & 0x7FFFFFFFFFF8ull);
                                                                        u64 t328 = (u64)((u8*)v587) + t327;
                                                                        u64 v589 = At<u64>((void*)t328, 0x0);
                                                                        u64 v590 = At<u64>(G_710182C348, 0x20);
                                                                        u64 t329 = (u64)((v589 == 0x0ull) ? v590 : v589);
                                                                        if (!(t329 == 0)) {
                                                                            u64 v591 = At<u64>((void*)t329, 0x0);
                                                                            u64 v592 = At<u64>((void*)v591, 0x30);
                                                                            ((void (*)(u64, u64))v592)(t329, v585);
                                                                        }
                                                                    }
                                                                    u64 v593 = self->mUnk00;
                                                                    u64 v594 = At<u64>((void*)v593, 0x38);
                                                                    ((void (*)(void*, u64, u64))v594)(self, v51, m719);
                                                                    u64 v595 = At<u64>(frame, 0xE8);
                                                                    u64 m756;
                                                                    if (v595 == 0) {
                                                                        m756 = v595;
                                                                    } else {
                                                                        u64 v596 = At<u64>(G_710182C348, 0x10);
                                                                        u64 v597 = At<u64>(G_710182C348, 0);
                                                                        u64 t330 = (u64)(v595 - v597);
                                                                        u64 t331 = (u64)(t330 >> 17);
                                                                        u64 t332 = (u64)(t331 & 0x7FFFFFFFFFF8ull);
                                                                        u64 t333 = (u64)((u8*)v596) + t332;
                                                                        u64 v598 = At<u64>((void*)t333, 0x0);
                                                                        u64 v599 = At<u64>(G_710182C348, 0x20);
                                                                        u64 t334 = (u64)((v598 == 0x0ull) ? v599 : v598);
                                                                        u64 m750;
                                                                        if (t334 == 0) {
                                                                            m750 = v595;
                                                                        } else {
                                                                            u64 v600 = At<u64>((void*)t334, 0x0);
                                                                            u64 v601 = At<u64>((void*)v600, 0x30);
                                                                            Pair2 p60 = ((Pair2 (*)(u64, u64))v601)(t334, v595);
                                                                            u64 r60 = p60.x;
                                                                            u64 y60 = p60.y;
                                                                            m750 = y60;
                                                                        }
                                                                        m756 = m750;
                                                                    }
                                                                    At<u32>(frame, 0x8C) = 0x1;
                                                                    m758 = m756;
                                                                    break;
                                                                }
                                                            }
                                                        }
                                                    }
                                                    m1205 = m758;
                                                    break;
                                                }
                                            }
                                            tail6:;
                                            {
                                                u64 v602 = (u64)(s32)self->mUnk18;
                                                if ((u32)v602 != 0) {
                                                    u64 v603 = self->mUnk20;
                                                    u64 t335 = (u64)((u64)(s64)(s32)(u32)v602 * (u64)(s64)(s32)0x68u);
                                                    u64 m970;
                                                    u64 l126 = v603;
                                                    u64 l127 = 0x0;
                                                    for (;;) {
                                                        u64 t336 = (u64)(v603 + l127);
                                                        u32 v604 = At<u32>((void*)t336, 0x8);
                                                        if (v604 == v49) {
                                                            u32 v605 = At<u32>((void*)t336, 0x14);
                                                            u32 v606 = At<u32>((void*)t336, 0x18);
                                                            u32 m766;
                                                            u32 m888;
                                                            u64 m886;
                                                            u64 m885;
                                                            if (!(v605 != 0x1u)) {
                                                                u32 v607 = At<u32>((void*)l26, 0x4);
                                                                m766 = v607;
                                                                goto tail81;
                                                            }
                                                            {
                                                                if (v605 == 0) {
                                                                    m766 = v49;
                                                                    goto tail81;
                                                                }
                                                                m888 = v606;
                                                                m886 = (u64)v59;
                                                                m885 = m70;
                                                                goto tail82;
                                                            }
                                                            tail81:;
                                                            {
                                                                At<u32>(frame, 0x100) = m766;
                                                                u64 t337 = (u64)(s32)v606;
                                                                u64 v608 = At<u64>((void*)t336, 0x58);
                                                                u64 m823;
                                                                u32 m884;
                                                                u64 m882;
                                                                u64 m881;
                                                                if (!(v606 != 0)) {
                                                                    m823 = v608;
                                                                    goto tail83;
                                                                }
                                                                {
                                                                    u64 t338 = (u64)(t337 << 2);
                                                                    u32 m822;
                                                                    u64 m820;
                                                                    u64 m819;
                                                                    u64 l128 = v608;
                                                                    u64 l129 = t338;
                                                                    for (;;) {
                                                                        u32 v609 = At<u32>((void*)l128, 0x0);
                                                                        if (v609 == m766) {
                                                                            m823 = l128;
                                                                            goto tail83;
                                                                        } else {
                                                                            u64 t339 = (u64)(l129 - 0x4ull);
                                                                            if (l129 == 0x4ull) {
                                                                                u32 v610 = (u32)At<u8>((void*)t336, 0x1C);
                                                                                u64 m778;
                                                                                u64 m777;
                                                                                if (v610 != 0) {
                                                                                    u64 t340 = (u64)(t336 + 0x48ull);
                                                                                    At<u64>(frame, 0x20) = (u64)v59;
                                                                                    u64 r61 = Fn_U32GrowVector_Grow(t340, 0x1);
                                                                                    u64 v611 = At<u64>((void*)t336, 0x50);
                                                                                    At<u64>((void*)t336, 0x58) = v611;
                                                                                    u64 v612 = At<u64>(frame, 0x20);
                                                                                    m778 = v612;
                                                                                    m777 = r61;
                                                                                } else {
                                                                                    u64 m772;
                                                                                    u64 m771;
                                                                                    if (v606 == 0x8u) {
                                                                                        At<u64>(frame, 0x20) = (u64)v59;
                                                                                        u64 r62 = Fn_7100004790((u8*)t336 + 0x18, 0x10);
                                                                                        u64 v613 = At<u64>(frame, 0x20);
                                                                                        m772 = v613;
                                                                                        m771 = r62;
                                                                                    } else {
                                                                                        m772 = (u64)v59;
                                                                                        m771 = m70;
                                                                                    }
                                                                                    m778 = m772;
                                                                                    m777 = m771;
                                                                                }
                                                                                u64 v614 = (u64)(s32)At<u32>((void*)t336, 0x18);
                                                                                u32 v615 = (u32)At<u8>((void*)t336, 0x1C);
                                                                                u32 m814;
                                                                                u64 m813;
                                                                                u64 m812;
                                                                                if ((u32)(u64)((u64)v614 + 0x1) < 0x9u) {
                                                                                    m814 = v615;
                                                                                    m813 = m778;
                                                                                    m812 = m777;
                                                                                } else {
                                                                                    u32 m811;
                                                                                    u64 m810;
                                                                                    u64 m809;
                                                                                    if (v615 == 0) {
                                                                                        u64 t341 = (u64)(t336 + 0x48ull);
                                                                                        At<u8>((void*)t336, 0x1C) = 0x1;
                                                                                        u32 v616 = At<u32>((void*)t336, 0x4C);
                                                                                        u64 m787;
                                                                                        u64 m788;
                                                                                        u64 m789;
                                                                                        if (v616 < (u32)(u64)((u64)v614 + 0x1)) {
                                                                                            At<u64>(frame, 0x18) = t341;
                                                                                            At<u64>(frame, 0x20) = m778;
                                                                                            u64 t342 = (u64)((u64)((u64)v614 + 0x1) << 2);
                                                                                            At<void*>(frame, 0x8) = (u8*)v614 + 0x1;
                                                                                            u64 r63 = Fn__ZnamPKcPv(t342, G_71013B3A56, 0x0);
                                                                                            u64 v617 = At<u64>(frame, 0x18);
                                                                                            At<u64>(frame, 0x10) = r63;
                                                                                            u64 v618 = At<u64>((void*)t336, 0x50);
                                                                                            u64 v619 = (u64)(s32)At<u32>((void*)v617, 0x0);
                                                                                            u64 m781;
                                                                                            if ((u32)v619 == 0) {
                                                                                                m781 = v618;
                                                                                            } else {
                                                                                                u64 v620 = At<u64>(frame, 0x10);
                                                                                                u64 t343 = (u64)(v619 << 2);
                                                                                                u64 l130 = v618;
                                                                                                u64 l131 = t343;
                                                                                                u64 l132 = v620;
                                                                                                for (;;) {
                                                                                                    u32 v621 = At<u32>((void*)l130, 0x0);
                                                                                                    u64 t344 = (u64)(l131 - 0x4ull);
                                                                                                    At<u32>((void*)l132, 0x0) = v621;
                                                                                                    if (l131 != 0x4ull) {
                                                                                                        u64 nl130 = (u64)((u64)l130 + 0x4);
                                                                                                        u64 nl131 = t344;
                                                                                                        u64 nl132 = (u64)((u64)l132 + 0x4);
                                                                                                        l130 = nl130;
                                                                                                        l131 = nl131;
                                                                                                        l132 = nl132;
                                                                                                        continue;
                                                                                                    } else {
                                                                                                        break;
                                                                                                    }
                                                                                                }
                                                                                                u64 v622 = At<u64>((void*)t336, 0x50);
                                                                                                m781 = v622;
                                                                                            }
                                                                                            u64 m785;
                                                                                            if (m781 != 0) {
                                                                                                u64 v623 = At<u64>(G_710182C348, 0x10);
                                                                                                u64 v624 = At<u64>(G_710182C348, 0);
                                                                                                u64 t345 = (u64)(m781 - v624);
                                                                                                u64 t346 = (u64)(t345 >> 17);
                                                                                                u64 t347 = (u64)(t346 & 0x7FFFFFFFFFF8ull);
                                                                                                u64 t348 = (u64)((u8*)v623) + t347;
                                                                                                u64 v625 = At<u64>((void*)t348, 0x0);
                                                                                                u64 v626 = At<u64>(G_710182C348, 0x20);
                                                                                                u64 t349 = (u64)((v625 == 0x0ull) ? v626 : v625);
                                                                                                u64 m783;
                                                                                                if (t349 == 0) {
                                                                                                    m783 = t349;
                                                                                                } else {
                                                                                                    u64 v627 = At<u64>((void*)t349, 0x0);
                                                                                                    u64 v628 = At<u64>((void*)v627, 0x30);
                                                                                                    u64 r64 = ((u64 (*)(u64, u64))v628)(t349, m781);
                                                                                                    m783 = r64;
                                                                                                }
                                                                                                m785 = m783;
                                                                                            } else {
                                                                                                m785 = r63;
                                                                                            }
                                                                                            u64 v629 = At<u64>(frame, 0x10);
                                                                                            u64 v630 = At<u64>(frame, 0x18);
                                                                                            At<u64>((void*)t336, 0x50) = v629;
                                                                                            u64 v631 = At<u64>(frame, 0x8);
                                                                                            u64 v632 = At<u64>(frame, 0x20);
                                                                                            At<u32>((void*)t336, 0x4C) = (u32)v631;
                                                                                            m787 = m785;
                                                                                            m788 = v632;
                                                                                            m789 = v630;
                                                                                        } else {
                                                                                            m787 = m777;
                                                                                            m788 = m778;
                                                                                            m789 = t341;
                                                                                        }
                                                                                        u64 v633 = (u64)(s32)At<u32>((void*)t336, 0x20);
                                                                                        u64 m806;
                                                                                        u64 m805;
                                                                                        if ((u32)v633 == 0) {
                                                                                            m806 = m788;
                                                                                            m805 = m787;
                                                                                        } else {
                                                                                            u64 t350 = (u64)(t336 + 0x24ull);
                                                                                            u64 t351 = (u64)(v633 << 2);
                                                                                            u64 m798;
                                                                                            u64 m797;
                                                                                            u64 l133 = m787;
                                                                                            u64 l134 = m788;
                                                                                            u64 l135 = m789;
                                                                                            u64 l136 = t350;
                                                                                            u64 l137 = t351;
                                                                                            for (;;) {
                                                                                                u32 v634 = At<u32>((void*)t336, 0x48);
                                                                                                u32 v635 = At<u32>((void*)t336, 0x4C);
                                                                                                u32 m796;
                                                                                                u64 m795;
                                                                                                u64 m793;
                                                                                                u64 m794;
                                                                                                u64 m791;
                                                                                                u64 m792;
                                                                                                if ((s32)v634 >= (s32)v635) {
                                                                                                    u32 t352 = (u32)(v635 << 1);
                                                                                                    u32 t353 = (u32)((v635 == 0x0u) ? 0x4u : t352);
                                                                                                    At<u64>(frame, 0x18) = l135;
                                                                                                    At<u64>(frame, 0x20) = l134;
                                                                                                    u64 t354 = (u64)(s32)t353;
                                                                                                    At<u64>(frame, 0x8) = l137;
                                                                                                    At<u64>(frame, 0x10) = l136;
                                                                                                    u64 r65 = ((u64 (*)(u64, u64))Fn_7100611E00)(l135, t354);
                                                                                                    u64 v636 = At<u64>(frame, 0x18);
                                                                                                    u64 v637 = At<u64>(frame, 0x20);
                                                                                                    u32 v638 = At<u32>((void*)v636, 0x0);
                                                                                                    u64 v639 = At<u64>(frame, 0x8);
                                                                                                    u64 v640 = At<u64>(frame, 0x10);
                                                                                                    m796 = v638;
                                                                                                    m795 = v639;
                                                                                                    m793 = v636;
                                                                                                    m794 = v640;
                                                                                                    m791 = r65;
                                                                                                    m792 = v637;
                                                                                                } else {
                                                                                                    m796 = v634;
                                                                                                    m795 = l137;
                                                                                                    m793 = l135;
                                                                                                    m794 = l136;
                                                                                                    m791 = l133;
                                                                                                    m792 = l134;
                                                                                                }
                                                                                                u32 t355 = (u32)(m796 + 0x1u);
                                                                                                u64 v641 = At<u64>((void*)t336, 0x50);
                                                                                                u64 t356 = (u64)(m795 - 0x4ull);
                                                                                                At<u32>((void*)m793, 0x0) = t355;
                                                                                                u32 v642 = At<u32>((void*)m794, 0x0);
                                                                                                u64 t357 = (u64)((u8*)v641) + ((u64)(s32)m796 << 2);
                                                                                                At<u32>((void*)t357, 0x0) = v642;
                                                                                                if (m795 != 0x4ull) {
                                                                                                    u64 nl133 = m791;
                                                                                                    u64 nl134 = m792;
                                                                                                    u64 nl135 = m793;
                                                                                                    u64 nl136 = (u64)((u64)m794 + 0x4);
                                                                                                    u64 nl137 = t356;
                                                                                                    l133 = nl133;
                                                                                                    l134 = nl134;
                                                                                                    l135 = nl135;
                                                                                                    l136 = nl136;
                                                                                                    l137 = nl137;
                                                                                                    continue;
                                                                                                } else {
                                                                                                    m798 = m792;
                                                                                                    m797 = m791;
                                                                                                    break;
                                                                                                }
                                                                                            }
                                                                                            m806 = m798;
                                                                                            m805 = m797;
                                                                                        }
                                                                                        u64 v643 = At<u64>((void*)t336, 0x50);
                                                                                        At<u64>((void*)t336, 0x58) = v643;
                                                                                        u32 v644 = (u32)At<u8>((void*)t336, 0x1C);
                                                                                        m811 = v644;
                                                                                        m810 = m806;
                                                                                        m809 = m805;
                                                                                    } else {
                                                                                        m811 = v615;
                                                                                        m810 = m778;
                                                                                        m809 = m777;
                                                                                    }
                                                                                    m814 = m811;
                                                                                    m813 = m810;
                                                                                    m812 = m809;
                                                                                }
                                                                                u64 m816;
                                                                                u64 m815;
                                                                                if (m814 != 0) {
                                                                                    u64 t358 = (u64)(t336 + 0x48ull);
                                                                                    u64 r66 = Fn_7100003D98(t358, (frame + 0x100));
                                                                                    u64 v645 = At<u64>((void*)t336, 0x50);
                                                                                    At<u64>((void*)t336, 0x58) = v645;
                                                                                    m816 = m813;
                                                                                    m815 = r66;
                                                                                } else {
                                                                                    u64 v646 = (u64)(s32)At<u32>((void*)t336, 0x20);
                                                                                    u64 t359 = (u64)(t336 + (v646 << 2));
                                                                                    At<u32>((void*)t359, 0x24) = m766;
                                                                                    u32 v647 = At<u32>((void*)t336, 0x20);
                                                                                    u32 t360 = (u32)(v647 + 0x1u);
                                                                                    At<u32>((void*)t336, 0x20) = t360;
                                                                                    m816 = m813;
                                                                                    m815 = m812;
                                                                                }
                                                                                u32 v648 = At<u32>((void*)t336, 0x18);
                                                                                u32 t361 = (u32)(v648 + 0x1u);
                                                                                At<u32>((void*)t336, 0x18) = t361;
                                                                                m822 = t361;
                                                                                m820 = m816;
                                                                                m819 = m815;
                                                                                break;
                                                                            } else {
                                                                                u64 nl128 = (u64)((u64)l128 + 0x4);
                                                                                u64 nl129 = t339;
                                                                                l128 = nl128;
                                                                                l129 = nl129;
                                                                                continue;
                                                                            }
                                                                        }
                                                                    }
                                                                    m884 = m822;
                                                                    m882 = m820;
                                                                    m881 = m819;
                                                                    goto tail84;
                                                                }
                                                                tail83:;
                                                                {
                                                                    u64 t362 = (u64)(v608 + (t337 << 2));
                                                                    u32 m880;
                                                                    u64 m878;
                                                                    u64 m877;
                                                                    if (m823 != t362) {
                                                                        m880 = v606;
                                                                        m878 = (u64)v59;
                                                                        m877 = m70;
                                                                    } else {
                                                                        u32 v649 = (u32)At<u8>((void*)t336, 0x1C);
                                                                        u64 m836;
                                                                        u64 m835;
                                                                        if (v649 != 0) {
                                                                            u64 t363 = (u64)(t336 + 0x48ull);
                                                                            At<u64>(frame, 0x20) = (u64)v59;
                                                                            u64 r67 = Fn_U32GrowVector_Grow(t363, 0x1);
                                                                            u64 v650 = At<u64>((void*)t336, 0x50);
                                                                            At<u64>((void*)t336, 0x58) = v650;
                                                                            u64 v651 = At<u64>(frame, 0x20);
                                                                            m836 = v651;
                                                                            m835 = r67;
                                                                        } else {
                                                                            u64 m830;
                                                                            u64 m829;
                                                                            if (v606 == 0x8u) {
                                                                                At<u64>(frame, 0x20) = (u64)v59;
                                                                                u64 r68 = Fn_7100004790((u8*)t336 + 0x18, 0x10);
                                                                                u64 v652 = At<u64>(frame, 0x20);
                                                                                m830 = v652;
                                                                                m829 = r68;
                                                                            } else {
                                                                                m830 = (u64)v59;
                                                                                m829 = m70;
                                                                            }
                                                                            m836 = m830;
                                                                            m835 = m829;
                                                                        }
                                                                        u64 v653 = (u64)(s32)At<u32>((void*)t336, 0x18);
                                                                        u32 v654 = (u32)At<u8>((void*)t336, 0x1C);
                                                                        u32 m872;
                                                                        u64 m871;
                                                                        u64 m870;
                                                                        if ((u32)(u64)((u64)v653 + 0x1) < 0x9u) {
                                                                            m872 = v654;
                                                                            m871 = m836;
                                                                            m870 = m835;
                                                                        } else {
                                                                            u32 m869;
                                                                            u64 m868;
                                                                            u64 m867;
                                                                            if (v654 == 0) {
                                                                                u64 t364 = (u64)(t336 + 0x48ull);
                                                                                At<u8>((void*)t336, 0x1C) = 0x1;
                                                                                u32 v655 = At<u32>((void*)t336, 0x4C);
                                                                                u64 m845;
                                                                                u64 m846;
                                                                                u64 m847;
                                                                                if (v655 < (u32)(u64)((u64)v653 + 0x1)) {
                                                                                    At<u64>(frame, 0x18) = t364;
                                                                                    At<u64>(frame, 0x20) = m836;
                                                                                    u64 t365 = (u64)((u64)((u64)v653 + 0x1) << 2);
                                                                                    At<void*>(frame, 0x8) = (u8*)v653 + 0x1;
                                                                                    u64 r69 = Fn__ZnamPKcPv(t365, G_71013B3A56, 0x0);
                                                                                    u64 v656 = At<u64>(frame, 0x18);
                                                                                    At<u64>(frame, 0x10) = r69;
                                                                                    u64 v657 = At<u64>((void*)t336, 0x50);
                                                                                    u64 v658 = (u64)(s32)At<u32>((void*)v656, 0x0);
                                                                                    u64 m839;
                                                                                    if ((u32)v658 == 0) {
                                                                                        m839 = v657;
                                                                                    } else {
                                                                                        u64 v659 = At<u64>(frame, 0x10);
                                                                                        u64 t366 = (u64)(v658 << 2);
                                                                                        u64 l138 = v657;
                                                                                        u64 l139 = t366;
                                                                                        u64 l140 = v659;
                                                                                        for (;;) {
                                                                                            u32 v660 = At<u32>((void*)l138, 0x0);
                                                                                            u64 t367 = (u64)(l139 - 0x4ull);
                                                                                            At<u32>((void*)l140, 0x0) = v660;
                                                                                            if (l139 != 0x4ull) {
                                                                                                u64 nl138 = (u64)((u64)l138 + 0x4);
                                                                                                u64 nl139 = t367;
                                                                                                u64 nl140 = (u64)((u64)l140 + 0x4);
                                                                                                l138 = nl138;
                                                                                                l139 = nl139;
                                                                                                l140 = nl140;
                                                                                                continue;
                                                                                            } else {
                                                                                                break;
                                                                                            }
                                                                                        }
                                                                                        u64 v661 = At<u64>((void*)t336, 0x50);
                                                                                        m839 = v661;
                                                                                    }
                                                                                    u64 m843;
                                                                                    if (m839 != 0) {
                                                                                        u64 v662 = At<u64>(G_710182C348, 0x10);
                                                                                        u64 v663 = At<u64>(G_710182C348, 0);
                                                                                        u64 t368 = (u64)(m839 - v663);
                                                                                        u64 t369 = (u64)(t368 >> 17);
                                                                                        u64 t370 = (u64)(t369 & 0x7FFFFFFFFFF8ull);
                                                                                        u64 t371 = (u64)((u8*)v662) + t370;
                                                                                        u64 v664 = At<u64>((void*)t371, 0x0);
                                                                                        u64 v665 = At<u64>(G_710182C348, 0x20);
                                                                                        u64 t372 = (u64)((v664 == 0x0ull) ? v665 : v664);
                                                                                        u64 m841;
                                                                                        if (t372 == 0) {
                                                                                            m841 = t372;
                                                                                        } else {
                                                                                            u64 v666 = At<u64>((void*)t372, 0x0);
                                                                                            u64 v667 = At<u64>((void*)v666, 0x30);
                                                                                            u64 r70 = ((u64 (*)(u64, u64))v667)(t372, m839);
                                                                                            m841 = r70;
                                                                                        }
                                                                                        m843 = m841;
                                                                                    } else {
                                                                                        m843 = r69;
                                                                                    }
                                                                                    u64 v668 = At<u64>(frame, 0x10);
                                                                                    u64 v669 = At<u64>(frame, 0x18);
                                                                                    At<u64>((void*)t336, 0x50) = v668;
                                                                                    u64 v670 = At<u64>(frame, 0x8);
                                                                                    u64 v671 = At<u64>(frame, 0x20);
                                                                                    At<u32>((void*)t336, 0x4C) = (u32)v670;
                                                                                    m845 = m843;
                                                                                    m846 = v671;
                                                                                    m847 = v669;
                                                                                } else {
                                                                                    m845 = m835;
                                                                                    m846 = m836;
                                                                                    m847 = t364;
                                                                                }
                                                                                u64 v672 = (u64)(s32)At<u32>((void*)t336, 0x20);
                                                                                u64 m864;
                                                                                u64 m863;
                                                                                if ((u32)v672 == 0) {
                                                                                    m864 = m846;
                                                                                    m863 = m845;
                                                                                } else {
                                                                                    u64 t373 = (u64)(t336 + 0x24ull);
                                                                                    u64 t374 = (u64)(v672 << 2);
                                                                                    u64 m856;
                                                                                    u64 m855;
                                                                                    u64 l141 = m845;
                                                                                    u64 l142 = m846;
                                                                                    u64 l143 = m847;
                                                                                    u64 l144 = t373;
                                                                                    u64 l145 = t374;
                                                                                    for (;;) {
                                                                                        u32 v673 = At<u32>((void*)t336, 0x48);
                                                                                        u32 v674 = At<u32>((void*)t336, 0x4C);
                                                                                        u32 m854;
                                                                                        u64 m853;
                                                                                        u64 m851;
                                                                                        u64 m852;
                                                                                        u64 m849;
                                                                                        u64 m850;
                                                                                        if ((s32)v673 >= (s32)v674) {
                                                                                            u32 t375 = (u32)(v674 << 1);
                                                                                            u32 t376 = (u32)((v674 == 0x0u) ? 0x4u : t375);
                                                                                            At<u64>(frame, 0x18) = l143;
                                                                                            At<u64>(frame, 0x20) = l142;
                                                                                            u64 t377 = (u64)(s32)t376;
                                                                                            At<u64>(frame, 0x8) = l145;
                                                                                            At<u64>(frame, 0x10) = l144;
                                                                                            u64 r71 = ((u64 (*)(u64, u64))Fn_7100611E00)(l143, t377);
                                                                                            u64 v675 = At<u64>(frame, 0x18);
                                                                                            u64 v676 = At<u64>(frame, 0x20);
                                                                                            u32 v677 = At<u32>((void*)v675, 0x0);
                                                                                            u64 v678 = At<u64>(frame, 0x8);
                                                                                            u64 v679 = At<u64>(frame, 0x10);
                                                                                            m854 = v677;
                                                                                            m853 = v678;
                                                                                            m851 = v675;
                                                                                            m852 = v679;
                                                                                            m849 = r71;
                                                                                            m850 = v676;
                                                                                        } else {
                                                                                            m854 = v673;
                                                                                            m853 = l145;
                                                                                            m851 = l143;
                                                                                            m852 = l144;
                                                                                            m849 = l141;
                                                                                            m850 = l142;
                                                                                        }
                                                                                        u32 t378 = (u32)(m854 + 0x1u);
                                                                                        u64 v680 = At<u64>((void*)t336, 0x50);
                                                                                        u64 t379 = (u64)(m853 - 0x4ull);
                                                                                        At<u32>((void*)m851, 0x0) = t378;
                                                                                        u32 v681 = At<u32>((void*)m852, 0x0);
                                                                                        u64 t380 = (u64)((u8*)v680) + ((u64)(s32)m854 << 2);
                                                                                        At<u32>((void*)t380, 0x0) = v681;
                                                                                        if (m853 != 0x4ull) {
                                                                                            u64 nl141 = m849;
                                                                                            u64 nl142 = m850;
                                                                                            u64 nl143 = m851;
                                                                                            u64 nl144 = (u64)((u64)m852 + 0x4);
                                                                                            u64 nl145 = t379;
                                                                                            l141 = nl141;
                                                                                            l142 = nl142;
                                                                                            l143 = nl143;
                                                                                            l144 = nl144;
                                                                                            l145 = nl145;
                                                                                            continue;
                                                                                        } else {
                                                                                            m856 = m850;
                                                                                            m855 = m849;
                                                                                            break;
                                                                                        }
                                                                                    }
                                                                                    m864 = m856;
                                                                                    m863 = m855;
                                                                                }
                                                                                u64 v682 = At<u64>((void*)t336, 0x50);
                                                                                At<u64>((void*)t336, 0x58) = v682;
                                                                                u32 v683 = (u32)At<u8>((void*)t336, 0x1C);
                                                                                m869 = v683;
                                                                                m868 = m864;
                                                                                m867 = m863;
                                                                            } else {
                                                                                m869 = v654;
                                                                                m868 = m836;
                                                                                m867 = m835;
                                                                            }
                                                                            m872 = m869;
                                                                            m871 = m868;
                                                                            m870 = m867;
                                                                        }
                                                                        u64 m874;
                                                                        u64 m873;
                                                                        if (m872 != 0) {
                                                                            u64 t381 = (u64)(t336 + 0x48ull);
                                                                            u64 r72 = Fn_7100003D98(t381, (frame + 0x100));
                                                                            u64 v684 = At<u64>((void*)t336, 0x50);
                                                                            At<u64>((void*)t336, 0x58) = v684;
                                                                            m874 = m871;
                                                                            m873 = r72;
                                                                        } else {
                                                                            u64 v685 = (u64)(s32)At<u32>((void*)t336, 0x20);
                                                                            u64 t382 = (u64)(t336 + (v685 << 2));
                                                                            At<u32>((void*)t382, 0x24) = m766;
                                                                            u32 v686 = At<u32>((void*)t336, 0x20);
                                                                            u32 t383 = (u32)(v686 + 0x1u);
                                                                            At<u32>((void*)t336, 0x20) = t383;
                                                                            m874 = m871;
                                                                            m873 = m870;
                                                                        }
                                                                        u32 v687 = At<u32>((void*)t336, 0x18);
                                                                        u32 t384 = (u32)(v687 + 0x1u);
                                                                        At<u32>((void*)t336, 0x18) = t384;
                                                                        m880 = t384;
                                                                        m878 = m874;
                                                                        m877 = m873;
                                                                    }
                                                                    m884 = m880;
                                                                    m882 = m878;
                                                                    m881 = m877;
                                                                }
                                                                tail84:;
                                                                m888 = m884;
                                                                m886 = m882;
                                                                m885 = m881;
                                                            }
                                                            tail82:;
                                                            u32 v688 = self->mUnk08;
                                                            u64 t385 = (u64)(t336 + 0x8ull);
                                                            u32 t386 = (u32)((v606 >= m888) ? 0x0u : 0x1u);
                                                            At<u8>((void*)t336, 0x60) = 0x0;
                                                            At<u32>((void*)t336, 0x10) = v688;
                                                            u64 m892;
                                                            u64 m893;
                                                            if (t386 != 0x1u) {
                                                                m892 = m885;
                                                                m893 = m886;
                                                            } else {
                                                                u32 v689 = At<u32>((void*)t336, 0x14);
                                                                u64 m889;
                                                                u64 m890;
                                                                u64 m891;
                                                                if (!(v689 != 0x1u)) {
                                                                    m889 = m886;
                                                                    goto tail85;
                                                                }
                                                                {
                                                                    if (!(v689 != 0)) {
                                                                        u32 v690 = At<u32>((void*)t385, 0x0);
                                                                        m889 = (u64)v690;
                                                                        goto tail85;
                                                                    }
                                                                    m890 = m885;
                                                                    m891 = m886;
                                                                    goto tail86;
                                                                }
                                                                tail85:;
                                                                {
                                                                    Pair2 p73 = Fn_Init268C(t385, (u32)m889);
                                                                    u64 r73 = p73.x;
                                                                    u64 y73 = p73.y;
                                                                    m890 = r73;
                                                                    m891 = y73;
                                                                }
                                                                tail86:;
                                                                m892 = m890;
                                                                m893 = m891;
                                                            }
                                                            u64 v691 = self->mUnk20;
                                                            if (t336 == v691) {
                                                                m970 = m893;
                                                                break;
                                                            } else {
                                                                u64 t387 = (u64)((u8*)v603) + l127;
                                                                u32 v692 = At<u32>((void*)t387, 0x0);
                                                                u32 v693 = At<u32>((void*)t336, -0x68);
                                                                u64 v694 = At<u64>(frame, 0x38);
                                                                if (v693 != v692) {
                                                                    m970 = m893;
                                                                    break;
                                                                } else {
                                                                    u64 v695 = At<u64>((void*)t385, 0x0);
                                                                    u64 v696 = At<u64>((void*)t385, 0x8);
                                                                    At<u64>(frame, 0x100) = v695;
                                                                    At<u64>(frame, 0x108) = v696;
                                                                    u32 v697 = At<u32>((void*)t336, 0x18);
                                                                    At<u32>(frame, 0x110) = v697;
                                                                    u32 v698 = (u32)At<u8>((void*)t336, 0x1C);
                                                                    At<u8>(frame, 0x114) = (u8)v698;
                                                                    At<u32>((void*)t336, 0x18) = 0x0;
                                                                    At<u8>((void*)t336, 0x1C) = 0x0;
                                                                    u64 v699 = (u64)(s32)At<u32>((void*)t336, 0x20);
                                                                    At<u32>(frame, 0x118) = (u32)v699;
                                                                    u32 m897;
                                                                    if ((s32)(u32)v699 >= (s32)0x1u) {
                                                                        u64 t388 = (u64)(t336 + 0x24ull);
                                                                        u64 l146 = v694;
                                                                        u64 l147 = v699;
                                                                        u64 l148 = t388;
                                                                        for (;;) {
                                                                            u32 v700 = At<u32>((void*)l148, 0x0);
                                                                            u64 t389 = (u64)(l147 - 0x1ull);
                                                                            At<u32>((void*)l146, 0x0) = v700;
                                                                            if (l147 != 0x1ull) {
                                                                                u64 nl146 = (u64)((u64)l146 + 0x4);
                                                                                u64 nl147 = t389;
                                                                                u64 nl148 = (u64)((u64)l148 + 0x4);
                                                                                l146 = nl146;
                                                                                l147 = nl147;
                                                                                l148 = nl148;
                                                                                continue;
                                                                            } else {
                                                                                break;
                                                                            }
                                                                        }
                                                                        u32 v701 = (u32)At<u8>(frame, 0x114);
                                                                        m897 = v701;
                                                                    } else {
                                                                        m897 = v698;
                                                                    }
                                                                    At<u32>((void*)t336, 0x20) = 0x0;
                                                                    u32 v702 = At<u32>((void*)t336, 0x48);
                                                                    At<u32>(frame, 0x140) = v702;
                                                                    u32 v703 = At<u32>((void*)t336, 0x4C);
                                                                    At<u32>(frame, 0x144) = v703;
                                                                    u64 v704 = At<u64>((void*)t336, 0x50);
                                                                    At<u64>(frame, 0x148) = v704;
                                                                    At<u64>((void*)t336, 0x50) = 0x0;
                                                                    At<u64>((void*)t336, 0x48) = 0x0;
                                                                    u64 m898;
                                                                    if (m897 != 0) {
                                                                        u64 v705 = At<u64>(frame, 0x148);
                                                                        m898 = v705;
                                                                    } else {
                                                                        m898 = v694;
                                                                    }
                                                                    At<u64>(frame, 0x150) = m898;
                                                                    u64 t390 = (u64)(t336 - 0x60ull);
                                                                    u32 v706 = (u32)At<u8>((void*)t336, 0x60);
                                                                    At<u8>(frame, 0x158) = (u8)v706;
                                                                    u64 v707 = At<u64>((void*)t390, 0x0);
                                                                    u64 v708 = At<u64>((void*)t390, 0x8);
                                                                    u32 v709 = At<u32>((void*)t336, -0x50);
                                                                    At<u32>((void*)t336, -0x50) = 0x0;
                                                                    At<u64>((void*)t385, 0x0) = v707;
                                                                    At<u64>((void*)t385, 0x8) = v708;
                                                                    u32 v710 = (u32)At<u8>((void*)t336, -0x4C);
                                                                    At<u32>((void*)t336, 0x18) = v709;
                                                                    u64 t391 = (u64)(t336 - 0x44ull);
                                                                    At<u8>((void*)t336, -0x4C) = 0x0;
                                                                    At<u8>((void*)t336, 0x1C) = (u8)v710;
                                                                    u64 v711 = (u64)(s32)At<u32>((void*)t336, -0x48);
                                                                    At<u32>((void*)t336, 0x20) = (u32)v711;
                                                                    if ((u32)v711 != 0) {
                                                                        u64 t392 = (u64)(t391 + (v711 << 2));
                                                                        u64 l149 = t391;
                                                                        for (;;) {
                                                                            u32 v712 = At<u32>((void*)l149, 0x0);
                                                                            At<u32>((void*)l149, 0x68) = v712;
                                                                            if (t392 == (u64)((u64)l149 + 0x4)) {
                                                                                break;
                                                                            } else {
                                                                                l149 = (u64)((u64)l149 + 0x4);
                                                                                continue;
                                                                            }
                                                                        }
                                                                    }
                                                                    u64 v713 = At<u64>((void*)t336, 0x50);
                                                                    At<u32>((void*)t336, -0x48) = 0x0;
                                                                    At<u32>((void*)t336, 0x48) = 0x0;
                                                                    u64 m905;
                                                                    if (v713 != 0) {
                                                                        u64 v714 = At<u64>(G_710182C348, 0x10);
                                                                        u64 v715 = At<u64>(G_710182C348, 0);
                                                                        u64 t393 = (u64)(v713 - v715);
                                                                        u64 t394 = (u64)(t393 >> 17);
                                                                        u64 t395 = (u64)(t394 & 0x7FFFFFFFFFF8ull);
                                                                        u64 t396 = (u64)((u8*)v714) + t395;
                                                                        u64 v716 = At<u64>((void*)t396, 0x0);
                                                                        u64 v717 = At<u64>(G_710182C348, 0x20);
                                                                        u64 t397 = (u64)((v716 == 0x0ull) ? v717 : v716);
                                                                        u64 m903;
                                                                        if (t397 == 0) {
                                                                            m903 = t397;
                                                                        } else {
                                                                            u64 v718 = At<u64>((void*)t397, 0x0);
                                                                            u64 v719 = At<u64>((void*)v718, 0x30);
                                                                            u64 r74 = ((u64 (*)(u64, u64))v719)(t397, v713);
                                                                            m903 = r74;
                                                                        }
                                                                        m905 = m903;
                                                                    } else {
                                                                        m905 = m892;
                                                                    }
                                                                    u64 t398 = (u64)(t336 - 0x20ull);
                                                                    u32 v720 = At<u32>((void*)t336, -0x1C);
                                                                    u64 t399 = (u64)(t336 + 0x24ull);
                                                                    u32 v721 = At<u32>((void*)t398, 0x0);
                                                                    At<u64>((void*)t336, -0x10) = t391;
                                                                    At<u8>((void*)t336, -0x4C) = 0x0;
                                                                    u64 v722 = At<u64>(frame, 0x38);
                                                                    At<u32>((void*)t336, 0x48) = v721;
                                                                    At<u32>((void*)t336, 0x4C) = v720;
                                                                    u32 v723 = (u32)At<u8>((void*)t336, 0x1C);
                                                                    u64 v724 = At<u64>((void*)t336, -0x18);
                                                                    At<u64>((void*)t398, 0x0) = 0x0;
                                                                    At<u64>((void*)t398, 0x8) = 0x0;
                                                                    u64 t400 = (u64)((v723 == 0x0u) ? t399 : v724);
                                                                    At<u64>((void*)t336, 0x50) = v724;
                                                                    At<u64>((void*)t336, 0x58) = t400;
                                                                    u32 v725 = (u32)At<u8>((void*)t336, -0x8);
                                                                    At<u8>((void*)t336, 0x60) = (u8)v725;
                                                                    u64 v726 = At<u64>(frame, 0x100);
                                                                    u64 v727 = At<u64>(frame, 0x108);
                                                                    At<u64>((void*)t390, 0x0) = v726;
                                                                    At<u64>((void*)t390, 0x8) = v727;
                                                                    u64 v728 = At<u64>(frame, 0x80);
                                                                    u64 m919;
                                                                    if ((u64)((u64)t336 - 0x50) == v728) {
                                                                        m919 = m905;
                                                                    } else {
                                                                        u32 v729 = At<u32>(frame, 0x110);
                                                                        At<u32>((void*)t336, -0x50) = v729;
                                                                        u32 v730 = (u32)At<u8>(frame, 0x114);
                                                                        At<u8>((void*)t336, -0x4C) = (u8)v730;
                                                                        At<u32>(frame, 0x110) = 0x0;
                                                                        At<u8>(frame, 0x114) = 0x0;
                                                                        u64 v731 = (u64)(s32)At<u32>(frame, 0x118);
                                                                        At<u32>((void*)t336, -0x48) = (u32)v731;
                                                                        if ((u32)v731 != 0) {
                                                                            u64 t401 = (u64)(v731 << 2);
                                                                            u64 l150 = t391;
                                                                            u64 l151 = t401;
                                                                            u64 l152 = v722;
                                                                            for (;;) {
                                                                                u32 v732 = At<u32>((void*)l152, 0x0);
                                                                                u64 t402 = (u64)(l151 - 0x4ull);
                                                                                At<u32>((void*)l150, 0x0) = v732;
                                                                                if (l151 == 0x4ull) {
                                                                                    break;
                                                                                } else {
                                                                                    u64 nl150 = (u64)((u64)l150 + 0x4);
                                                                                    u64 nl151 = t402;
                                                                                    u64 nl152 = (u64)((u64)l152 + 0x4);
                                                                                    l150 = nl150;
                                                                                    l151 = nl151;
                                                                                    l152 = nl152;
                                                                                    continue;
                                                                                }
                                                                            }
                                                                        }
                                                                        u64 v733 = At<u64>(frame, 0x98);
                                                                        At<u32>(frame, 0x118) = 0x0;
                                                                        u64 m916;
                                                                        if (t398 == v733) {
                                                                            m916 = m905;
                                                                        } else {
                                                                            u64 v734 = At<u64>((void*)t336, -0x18);
                                                                            At<u32>((void*)t398, 0x0) = 0x0;
                                                                            u64 m914;
                                                                            if (v734 != 0) {
                                                                                u64 v735 = At<u64>(G_710182C348, 0x10);
                                                                                u64 v736 = At<u64>(G_710182C348, 0);
                                                                                u64 t403 = (u64)(v734 - v736);
                                                                                u64 t404 = (u64)(t403 >> 17);
                                                                                u64 t405 = (u64)(t404 & 0x7FFFFFFFFFF8ull);
                                                                                u64 t406 = (u64)((u8*)v735) + t405;
                                                                                u64 v737 = At<u64>((void*)t406, 0x0);
                                                                                u64 v738 = At<u64>(G_710182C348, 0x20);
                                                                                u64 t407 = (u64)((v737 == 0x0ull) ? v738 : v737);
                                                                                u64 m912;
                                                                                if (t407 == 0) {
                                                                                    m912 = t407;
                                                                                } else {
                                                                                    u64 v739 = At<u64>((void*)t407, 0x0);
                                                                                    u64 v740 = At<u64>((void*)v739, 0x30);
                                                                                    u64 r75 = ((u64 (*)(u64, u64))v740)(t407, v734);
                                                                                    m912 = r75;
                                                                                }
                                                                                m914 = m912;
                                                                            } else {
                                                                                m914 = m905;
                                                                            }
                                                                            u32 v741 = At<u32>(frame, 0x140);
                                                                            At<u32>((void*)t398, 0x0) = v741;
                                                                            u32 v742 = At<u32>(frame, 0x144);
                                                                            At<u32>((void*)t336, -0x1C) = v742;
                                                                            u64 v743 = At<u64>(frame, 0x148);
                                                                            At<u64>((void*)t336, -0x18) = v743;
                                                                            u64 v744 = At<u64>(frame, 0x98);
                                                                            At<u64>((void*)v744, 0x0) = 0x0;
                                                                            At<u64>((void*)v744, 0x8) = 0x0;
                                                                            m916 = m914;
                                                                        }
                                                                        u32 v745 = (u32)At<u8>((void*)t336, -0x4C);
                                                                        u64 v746 = At<u64>((void*)t336, -0x18);
                                                                        u64 t408 = (u64)((v745 == 0x0u) ? t391 : v746);
                                                                        At<u64>((void*)t336, -0x10) = t408;
                                                                        At<u64>(frame, 0x150) = v722;
                                                                        At<u8>(frame, 0x114) = 0x0;
                                                                        m919 = m916;
                                                                    }
                                                                    u32 v747 = (u32)At<u8>(frame, 0x158);
                                                                    At<u8>((void*)t336, -0x8) = (u8)v747;
                                                                    u64 v748 = At<u64>(frame, 0x148);
                                                                    u64 m925;
                                                                    u64 m926;
                                                                    if (v748 != 0) {
                                                                        u64 v749 = At<u64>(G_710182C348, 0x10);
                                                                        u64 v750 = At<u64>(G_710182C348, 0);
                                                                        u64 t409 = (u64)(v748 - v750);
                                                                        u64 t410 = (u64)(t409 >> 17);
                                                                        u64 t411 = (u64)(t410 & 0x7FFFFFFFFFF8ull);
                                                                        u64 t412 = (u64)((u8*)v749) + t411;
                                                                        u64 v751 = At<u64>((void*)t412, 0x0);
                                                                        u64 v752 = At<u64>(G_710182C348, 0x20);
                                                                        u64 t413 = (u64)((v751 == 0x0ull) ? v752 : v751);
                                                                        u64 m923;
                                                                        u64 m924;
                                                                        if (t413 == 0) {
                                                                            m923 = t413;
                                                                            m924 = v748;
                                                                        } else {
                                                                            u64 v753 = At<u64>((void*)t413, 0x0);
                                                                            u64 v754 = At<u64>((void*)v753, 0x30);
                                                                            Pair2 p76 = ((Pair2 (*)(u64, u64))v754)(t413, v748);
                                                                            u64 r76 = p76.x;
                                                                            u64 y76 = p76.y;
                                                                            m923 = r76;
                                                                            m924 = y76;
                                                                        }
                                                                        m925 = m923;
                                                                        m926 = m924;
                                                                    } else {
                                                                        m925 = m919;
                                                                        m926 = v748;
                                                                    }
                                                                    u64 v755 = self->mUnk20;
                                                                    u64 m965;
                                                                    if ((u64)((u64)t336 - 0x68) != v755) {
                                                                        u64 m962;
                                                                        u64 l153 = m925;
                                                                        u64 l154 = m926;
                                                                        u64 l155 = l126;
                                                                        u64 l156 = (u64)((u64)t336 - 0x68);
                                                                        for (;;) {
                                                                            u32 v756 = At<u32>((void*)l155, -0xD0);
                                                                            u32 v757 = At<u32>((void*)l156, 0x0);
                                                                            if (v756 != v757) {
                                                                                m965 = l154;
                                                                                goto tail87;
                                                                            } else {
                                                                                u64 v758 = At<u64>((void*)l155, -0x60);
                                                                                u64 v759 = At<u64>((void*)l155, -0x58);
                                                                                At<u64>(frame, 0x100) = v758;
                                                                                At<u64>(frame, 0x108) = v759;
                                                                                u32 v760 = At<u32>((void*)l155, -0x50);
                                                                                At<u32>(frame, 0x110) = v760;
                                                                                u32 v761 = (u32)At<u8>((void*)l155, -0x4C);
                                                                                At<u8>(frame, 0x114) = (u8)v761;
                                                                                At<u32>((void*)l155, -0x50) = 0x0;
                                                                                At<u8>((void*)l155, -0x4C) = 0x0;
                                                                                u64 v762 = (u64)(s32)At<u32>((void*)l155, -0x48);
                                                                                At<u32>(frame, 0x118) = (u32)v762;
                                                                                if ((s32)(u32)v762 >= (s32)0x1u) {
                                                                                    u64 l157 = 0x0;
                                                                                    for (;;) {
                                                                                        u64 t414 = (u64)(l157 << 2);
                                                                                        u64 t415 = (u64)(l155 + t414);
                                                                                        u32 v763 = At<u32>((void*)t415, -0x44);
                                                                                        u64 t416 = (u64)((u8*)v722) + t414;
                                                                                        At<u32>((void*)t416, 0x0) = v763;
                                                                                        if (v762 == (u64)((u64)l157 + 0x1)) {
                                                                                            break;
                                                                                        } else {
                                                                                            l157 = (u64)((u64)l157 + 0x1);
                                                                                            continue;
                                                                                        }
                                                                                    }
                                                                                }
                                                                                u32 v764 = At<u32>((void*)l155, -0x20);
                                                                                At<u32>((void*)l155, -0x48) = 0x0;
                                                                                At<u32>(frame, 0x140) = v764;
                                                                                u32 v765 = At<u32>((void*)l155, -0x1C);
                                                                                At<u32>(frame, 0x144) = v765;
                                                                                u64 v766 = At<u64>((void*)l155, -0x18);
                                                                                At<u64>(frame, 0x148) = v766;
                                                                                At<u64>((void*)l155, -0x20) = 0x0;
                                                                                At<u64>((void*)l155, -0x18) = 0x0;
                                                                                u32 v767 = (u32)At<u8>(frame, 0x114);
                                                                                u64 m930;
                                                                                if (v767 != 0) {
                                                                                    u64 v768 = At<u64>(frame, 0x148);
                                                                                    m930 = v768;
                                                                                } else {
                                                                                    m930 = v722;
                                                                                }
                                                                                At<u64>(frame, 0x150) = m930;
                                                                                u32 v769 = (u32)At<u8>((void*)l155, -0x8);
                                                                                At<u8>(frame, 0x158) = (u8)v769;
                                                                                u64 v770 = At<u64>((void*)l155, -0xC8);
                                                                                u64 v771 = At<u64>((void*)l155, -0xC0);
                                                                                u32 v772 = At<u32>((void*)l155, -0xB8);
                                                                                At<u32>((void*)l155, -0xB8) = 0x0;
                                                                                At<u64>((void*)l155, -0x60) = v770;
                                                                                At<u64>((void*)l155, -0x58) = v771;
                                                                                u32 v773 = (u32)At<u8>((void*)l155, -0xB4);
                                                                                At<u8>((void*)l155, -0xB4) = 0x0;
                                                                                At<u32>((void*)l155, -0x50) = v772;
                                                                                At<u8>((void*)l155, -0x4C) = (u8)v773;
                                                                                u64 v774 = (u64)(s32)At<u32>((void*)l155, -0xB0);
                                                                                At<u32>((void*)l155, -0x48) = (u32)v774;
                                                                                if ((u32)v774 != 0) {
                                                                                    u64 t417 = (u64)((u64)((u64)l155 - 0xAC) + (v774 << 2));
                                                                                    u64 l158 = 0xFFFFFFFFFFFFFF54;
                                                                                    for (;;) {
                                                                                        u64 t418 = (u64)(l155 + l158);
                                                                                        u32 v775 = At<u32>((void*)t418, 0x0);
                                                                                        At<u32>((void*)t418, 0x68) = v775;
                                                                                        u64 t419 = (u64)(t418 + 0x4ull);
                                                                                        if (t419 == t417) {
                                                                                            break;
                                                                                        } else {
                                                                                            l158 = (u64)((u64)l158 + 0x4);
                                                                                            continue;
                                                                                        }
                                                                                    }
                                                                                }
                                                                                u64 v776 = At<u64>((void*)l155, -0x18);
                                                                                At<u32>((void*)l155, -0xB0) = 0x0;
                                                                                At<u32>((void*)l155, -0x20) = 0x0;
                                                                                u64 m939;
                                                                                if (v776 != 0) {
                                                                                    u64 v777 = At<u64>(G_710182C348, 0x10);
                                                                                    u64 v778 = At<u64>(G_710182C348, 0);
                                                                                    u64 t420 = (u64)(v776 - v778);
                                                                                    u64 t421 = (u64)(t420 >> 17);
                                                                                    u64 t422 = (u64)(t421 & 0x7FFFFFFFFFF8ull);
                                                                                    u64 t423 = (u64)((u8*)v777) + t422;
                                                                                    u64 v779 = At<u64>((void*)t423, 0x0);
                                                                                    u64 v780 = At<u64>(G_710182C348, 0x20);
                                                                                    u64 t424 = (u64)((v779 == 0x0ull) ? v780 : v779);
                                                                                    u64 m937;
                                                                                    if (t424 == 0) {
                                                                                        m937 = t424;
                                                                                    } else {
                                                                                        u64 v781 = At<u64>((void*)t424, 0x0);
                                                                                        u64 v782 = At<u64>((void*)v781, 0x30);
                                                                                        u64 r77 = ((u64 (*)(u64, u64))v782)(t424, v776);
                                                                                        m937 = r77;
                                                                                    }
                                                                                    m939 = m937;
                                                                                } else {
                                                                                    m939 = l153;
                                                                                }
                                                                                u32 v783 = At<u32>((void*)l155, -0x88);
                                                                                u32 v784 = At<u32>((void*)l155, -0x84);
                                                                                At<void*>((void*)l155, -0x78) = (u8*)l155 - 0xAC;
                                                                                At<u8>((void*)l155, -0xB4) = 0x0;
                                                                                At<u32>((void*)l155, -0x20) = v783;
                                                                                At<u32>((void*)l155, -0x1C) = v784;
                                                                                u32 v785 = (u32)At<u8>((void*)l155, -0x4C);
                                                                                u64 v786 = At<u64>((void*)l155, -0x80);
                                                                                At<u64>((void*)l155, -0x88) = 0x0;
                                                                                At<u64>((void*)l155, -0x80) = 0x0;
                                                                                u64 t425 = (u64)((v785 == 0x0u) ? (u64)((u64)l155 - 0x44) : v786);
                                                                                At<u64>((void*)l155, -0x18) = v786;
                                                                                At<u64>((void*)l155, -0x10) = t425;
                                                                                u32 v787 = (u32)At<u8>((void*)l155, -0x70);
                                                                                At<u8>((void*)l155, -0x8) = (u8)v787;
                                                                                u64 v788 = At<u64>(frame, 0x100);
                                                                                u64 v789 = At<u64>(frame, 0x108);
                                                                                At<u64>((void*)l155, -0xC8) = v788;
                                                                                At<u64>((void*)l155, -0xC0) = v789;
                                                                                u64 v790 = At<u64>(frame, 0x80);
                                                                                u64 m953;
                                                                                if ((u64)((u64)l155 - 0xB8) == v790) {
                                                                                    m953 = m939;
                                                                                } else {
                                                                                    u32 v791 = At<u32>(frame, 0x110);
                                                                                    At<u32>((void*)l155, -0xB8) = v791;
                                                                                    u32 v792 = (u32)At<u8>(frame, 0x114);
                                                                                    At<u8>((void*)l155, -0xB4) = (u8)v792;
                                                                                    At<u32>(frame, 0x110) = 0x0;
                                                                                    At<u8>(frame, 0x114) = 0x0;
                                                                                    u64 v793 = (u64)(s32)At<u32>(frame, 0x118);
                                                                                    At<u32>((void*)l155, -0xB0) = (u32)v793;
                                                                                    if ((u32)v793 != 0) {
                                                                                        u64 t426 = (u64)(v793 << 2);
                                                                                        u64 l159 = 0x0;
                                                                                        for (;;) {
                                                                                            u64 t427 = (u64)((u8*)v722) + l159;
                                                                                            u32 v794 = At<u32>((void*)t427, 0x0);
                                                                                            u64 t428 = (u64)(l155 + l159);
                                                                                            At<u32>((void*)t428, -0xAC) = v794;
                                                                                            if (t426 == (u64)((u64)l159 + 0x4)) {
                                                                                                break;
                                                                                            } else {
                                                                                                l159 = (u64)((u64)l159 + 0x4);
                                                                                                continue;
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                    u64 v795 = At<u64>(frame, 0x98);
                                                                                    At<u32>(frame, 0x118) = 0x0;
                                                                                    u64 m950;
                                                                                    if ((u64)((u64)l155 - 0x88) == v795) {
                                                                                        m950 = m939;
                                                                                    } else {
                                                                                        u64 v796 = At<u64>((void*)l155, -0x80);
                                                                                        At<u32>((void*)l155, -0x88) = 0x0;
                                                                                        u64 m948;
                                                                                        if (v796 != 0) {
                                                                                            u64 v797 = At<u64>(G_710182C348, 0x10);
                                                                                            u64 v798 = At<u64>(G_710182C348, 0);
                                                                                            u64 t429 = (u64)(v796 - v798);
                                                                                            u64 t430 = (u64)(t429 >> 17);
                                                                                            u64 t431 = (u64)(t430 & 0x7FFFFFFFFFF8ull);
                                                                                            u64 t432 = (u64)((u8*)v797) + t431;
                                                                                            u64 v799 = At<u64>((void*)t432, 0x0);
                                                                                            u64 v800 = At<u64>(G_710182C348, 0x20);
                                                                                            u64 t433 = (u64)((v799 == 0x0ull) ? v800 : v799);
                                                                                            u64 m946;
                                                                                            if (t433 == 0) {
                                                                                                m946 = t433;
                                                                                            } else {
                                                                                                u64 v801 = At<u64>((void*)t433, 0x0);
                                                                                                u64 v802 = At<u64>((void*)v801, 0x30);
                                                                                                u64 r78 = ((u64 (*)(u64, u64))v802)(t433, v796);
                                                                                                m946 = r78;
                                                                                            }
                                                                                            m948 = m946;
                                                                                        } else {
                                                                                            m948 = m939;
                                                                                        }
                                                                                        u32 v803 = At<u32>(frame, 0x140);
                                                                                        At<u32>((void*)l155, -0x88) = v803;
                                                                                        u32 v804 = At<u32>(frame, 0x144);
                                                                                        At<u32>((void*)l155, -0x84) = v804;
                                                                                        u64 v805 = At<u64>(frame, 0x148);
                                                                                        At<u64>((void*)l155, -0x80) = v805;
                                                                                        u64 v806 = At<u64>(frame, 0x98);
                                                                                        At<u64>((void*)v806, 0x0) = 0x0;
                                                                                        At<u64>((void*)v806, 0x8) = 0x0;
                                                                                        m950 = m948;
                                                                                    }
                                                                                    u32 v807 = (u32)At<u8>((void*)l155, -0xB4);
                                                                                    u64 v808 = At<u64>((void*)l155, -0x80);
                                                                                    u64 t434 = (u64)((v807 == 0x0u) ? (u64)((u64)l155 - 0xAC) : v808);
                                                                                    At<u64>((void*)l155, -0x78) = t434;
                                                                                    At<u64>(frame, 0x150) = v722;
                                                                                    At<u8>(frame, 0x114) = 0x0;
                                                                                    m953 = m950;
                                                                                }
                                                                                u32 v809 = (u32)At<u8>(frame, 0x158);
                                                                                At<u8>((void*)l155, -0x70) = (u8)v809;
                                                                                u64 v810 = At<u64>(frame, 0x148);
                                                                                u64 m959;
                                                                                u64 m960;
                                                                                if (v810 == 0) {
                                                                                    m959 = m953;
                                                                                    m960 = v810;
                                                                                } else {
                                                                                    u64 v811 = At<u64>(G_710182C348, 0x10);
                                                                                    u64 v812 = At<u64>(G_710182C348, 0);
                                                                                    u64 t435 = (u64)(v810 - v812);
                                                                                    u64 t436 = (u64)(t435 >> 17);
                                                                                    u64 t437 = (u64)(t436 & 0x7FFFFFFFFFF8ull);
                                                                                    u64 t438 = (u64)((u8*)v811) + t437;
                                                                                    u64 v813 = At<u64>((void*)t438, 0x0);
                                                                                    u64 v814 = At<u64>(G_710182C348, 0x20);
                                                                                    u64 t439 = (u64)((v813 == 0x0ull) ? v814 : v813);
                                                                                    u64 m957;
                                                                                    u64 m958;
                                                                                    if (t439 == 0) {
                                                                                        m957 = t439;
                                                                                        m958 = v810;
                                                                                    } else {
                                                                                        u64 v815 = At<u64>((void*)t439, 0x0);
                                                                                        u64 v816 = At<u64>((void*)v815, 0x30);
                                                                                        Pair2 p79 = ((Pair2 (*)(u64, u64))v816)(t439, v810);
                                                                                        u64 r79 = p79.x;
                                                                                        u64 y79 = p79.y;
                                                                                        m957 = r79;
                                                                                        m958 = y79;
                                                                                    }
                                                                                    m959 = m957;
                                                                                    m960 = m958;
                                                                                }
                                                                                u64 v817 = self->mUnk20;
                                                                                At<u32>(frame, 0x8C) = 0x1;
                                                                                if ((u64)((u64)l156 - 0x68) == v817) {
                                                                                    m962 = m960;
                                                                                    break;
                                                                                } else {
                                                                                    u64 nl153 = m959;
                                                                                    u64 nl154 = m960;
                                                                                    u64 nl155 = (u64)((u64)l155 - 0x68);
                                                                                    u64 nl156 = (u64)((u64)l156 - 0x68);
                                                                                    l153 = nl153;
                                                                                    l154 = nl154;
                                                                                    l155 = nl155;
                                                                                    l156 = nl156;
                                                                                    continue;
                                                                                }
                                                                            }
                                                                        }
                                                                        m970 = m962;
                                                                        break;
                                                                    } else {
                                                                        m965 = m926;
                                                                        goto tail87;
                                                                    }
                                                                    tail87:;
                                                                    {
                                                                        At<u32>(frame, 0x8C) = 0x1;
                                                                        m970 = m965;
                                                                        break;
                                                                    }
                                                                }
                                                            }
                                                        } else {
                                                            if (t335 != (u64)((u64)l127 + 0x68)) {
                                                                u64 nl126 = (u64)((u64)l126 + 0x68);
                                                                u64 nl127 = (u64)((u64)l127 + 0x68);
                                                                l126 = nl126;
                                                                l127 = nl127;
                                                                continue;
                                                            } else {
                                                                goto tail80;
                                                            }
                                                        }
                                                    }
                                                    m1205 = m970;
                                                    break;
                                                } else {
                                                    goto tail80;
                                                }
                                                tail80:;
                                                {
                                                    if (((0x1u >> 0) & 1) != 0) {
                                                        m1205 = (u64)v59;
                                                        break;
                                                    } else {
                                                        u64 v818 = At<u64>((void*)v51, 0x0);
                                                        u64 v819 = At<u64>((void*)v818, 0x68);
                                                        u64 r80 = ((u64 (*)(u64, u32))v819)(v51, (u64)v59);
                                                        u32 v820 = self->mUnk08;
                                                        u32 v821 = At<u32>((void*)r80, 0x0);
                                                        u32 v822 = At<u32>((void*)r80, 0x4);
                                                        At<u8>(frame, 0xB4) = 0x0;
                                                        At<u32>(frame, 0xB8) = 0x0;
                                                        At<u8>(frame, 0xF8) = 0x0;
                                                        At<u32>(frame, 0xA8) = v820;
                                                        u64 v823 = At<u64>(frame, 0x48);
                                                        At<u32>(frame, 0xAC) = v822;
                                                        At<u32>(frame, 0xB0) = 0x0;
                                                        At<u32>(frame, 0xA0) = v49;
                                                        At<u32>(frame, 0xA4) = v821;
                                                        At<u64>((void*)v823, 0x0) = 0x0;
                                                        At<u64>((void*)v823, 0x8) = 0x0;
                                                        u64 v824 = At<u64>(frame, 0x58);
                                                        At<u64>(frame, 0xF0) = v824;
                                                        u32 m979;
                                                        u32 m980;
                                                        if (!(v822 != 0x1u)) {
                                                            u32 v825 = At<u32>((void*)l26, 0x4);
                                                            m979 = v825;
                                                            goto tail90;
                                                        }
                                                        {
                                                            if (v822 == 0) {
                                                                m979 = v49;
                                                                goto tail90;
                                                            }
                                                            m980 = 0x0;
                                                            goto tail91;
                                                        }
                                                        tail90:;
                                                        {
                                                            At<u32>(frame, 0xB8) = 0x1;
                                                            At<u32>(frame, 0xBC) = m979;
                                                            At<u32>(frame, 0xB0) = 0x1;
                                                            m980 = 0x1;
                                                        }
                                                        tail91:;
                                                        u32 v826 = self->mUnk18;
                                                        u32 v827 = self->mUnk1C;
                                                        u64 t440 = (u64)(s32)v827;
                                                        u32 t441 = (u32)(v826 + 0x1u);
                                                        u32 m1098;
                                                        u32 m1101;
                                                        u64 m1099;
                                                        if (t441 > (u32)t440) {
                                                            u64 v828 = At<u64>(frame, 0x58);
                                                            u32 m1088;
                                                            u32 m1091;
                                                            u64 m1089;
                                                            if ((((u32)((u32)t440 + 0x9u) < (u32)t440) && (u32)((u32)t440 + 0x9u) != 0)) {
                                                                m1088 = m980;
                                                                m1091 = v821;
                                                                m1089 = v828;
                                                            } else {
                                                                u64 t442 = (u64)(t440 + 0x8ull);
                                                                u32 m1039;
                                                                u64 m1036;
                                                                u64 m1034;
                                                                if (t442 == 0) {
                                                                    m1039 = v826;
                                                                    m1036 = 0x0;
                                                                    m1034 = r80;
                                                                } else {
                                                                    u64 v829 = At<u64>(G_710182C348, 0x20);
                                                                    u64 r81 = Fn_nn_os();
                                                                    u64 v830 = At<u64>(G_710182C3A0, 0);
                                                                    u64 m996;
                                                                    u64 m1028;
                                                                    u64 m1026;
                                                                    if (v830 == r81) {
                                                                        m996 = 0x0;
                                                                        goto tail92;
                                                                    }
                                                                    {
                                                                        u64 v831 = At<u64>(G_710182C3A8, 0);
                                                                        if (v831 == r81) {
                                                                            m996 = 0x1;
                                                                            goto tail92;
                                                                        }
                                                                        u64 v832 = At<u64>(G_710182C3B0, 0);
                                                                        if (v832 == r81) {
                                                                            m996 = 0x2;
                                                                            goto tail92;
                                                                        }
                                                                        u64 v833 = At<u64>(G_710182C3B8, 0);
                                                                        if (v833 == r81) {
                                                                            m996 = 0x3;
                                                                            goto tail92;
                                                                        }
                                                                        u64 v834 = At<u64>(G_710182C3C0, 0);
                                                                        if (v834 == r81) {
                                                                            m996 = 0x4;
                                                                            goto tail92;
                                                                        }
                                                                        u64 v835 = At<u64>(G_710182C3C8, 0);
                                                                        if (v835 == r81) {
                                                                            m996 = 0x5;
                                                                            goto tail92;
                                                                        }
                                                                        u64 v836 = At<u64>(G_710182C3D0, 0);
                                                                        if (v836 == r81) {
                                                                            m996 = 0x6;
                                                                            goto tail92;
                                                                        }
                                                                        u64 v837 = At<u64>(G_710182C3D8, 0);
                                                                        if (v837 == r81) {
                                                                            m996 = 0x7;
                                                                            goto tail92;
                                                                        }
                                                                        u64 v838 = At<u64>(G_710182C3E0, 0);
                                                                        if (v838 == r81) {
                                                                            m996 = 0x8;
                                                                            goto tail92;
                                                                        }
                                                                        u64 v839 = At<u64>(G_710182C3E8, 0);
                                                                        if (v839 == r81) {
                                                                            m996 = 0x9;
                                                                            goto tail92;
                                                                        }
                                                                        u64 v840 = At<u64>(G_710182C3F0, 0);
                                                                        if (v840 == r81) {
                                                                            m996 = 0xA;
                                                                            goto tail92;
                                                                        }
                                                                        u64 v841 = At<u64>(G_710182C3F8, 0);
                                                                        if (v841 == r81) {
                                                                            m996 = 0xB;
                                                                            goto tail92;
                                                                        }
                                                                        u64 v842 = At<u64>(G_710182C400, 0);
                                                                        if (v842 == r81) {
                                                                            m996 = 0xC;
                                                                            goto tail92;
                                                                        }
                                                                        u64 v843 = At<u64>(G_710182C408, 0);
                                                                        if (v843 == r81) {
                                                                            m996 = 0xD;
                                                                            goto tail92;
                                                                        }
                                                                        u64 v844 = At<u64>(G_710182C410, 0);
                                                                        if (v844 == r81) {
                                                                            m996 = 0xE;
                                                                            goto tail92;
                                                                        }
                                                                        u64 v845 = At<u64>(G_710182C418, 0);
                                                                        u64 m995;
                                                                        u64 m993;
                                                                        if (v845 == r81) {
                                                                            m996 = 0xF;
                                                                            goto tail92;
                                                                        } else {
                                                                            goto tail107;
                                                                        }
                                                                        tail107:;
                                                                        {
                                                                            u64 m988;
                                                                            u64 m986;
                                                                            if (v829 == 0) {
                                                                                m988 = v829;
                                                                                m986 = r81;
                                                                            } else {
                                                                                u64 t443 = (u64)(t442 * 0x68ull);
                                                                                u64 v846 = At<u64>((void*)v829, 0x0);
                                                                                u64 v847 = At<u64>((void*)v846, 0x28);
                                                                                u64 r82 = ((u64 (*)(u64, u64, u32, u32, u32, u32))v847)(v829, t443, 0x8, 0x0, 0x1, 0x0);
                                                                                m988 = r82;
                                                                                m986 = r82;
                                                                            }
                                                                            m995 = m988;
                                                                            m993 = m986;
                                                                        }
                                                                        m1028 = m995;
                                                                        m1026 = m993;
                                                                        goto tail109;
                                                                    }
                                                                    tail92:;
                                                                    {
                                                                        u64 t444 = (u64)((u64)(u64)G_710182C3A0 + (m996 << 1));
                                                                        u32 v848 = (u32)At<u16>((void*)t444, 0x80);
                                                                        u64 m1013;
                                                                        u64 m1021;
                                                                        u64 m1019;
                                                                        u64 m1005;
                                                                        u64 m1003;
                                                                        if (((v848 >> 10) & 1) == 0) {
                                                                            if (!(v829 == 0)) {
                                                                                m1013 = v829;
                                                                                goto tail110;
                                                                            }
                                                                            m1005 = v829;
                                                                            m1003 = r81;
                                                                        } else {
                                                                            u64 r83 = Fn_nn_os();
                                                                            u64 v849 = At<u64>(G_710182C440, 0);
                                                                            u64 m997;
                                                                            u64 m998;
                                                                            if (v849 == r83) {
                                                                                m997 = 0x0;
                                                                                goto tail111;
                                                                            }
                                                                            {
                                                                                u64 v850 = At<u64>(G_710182C448, 0);
                                                                                if (v850 == r83) {
                                                                                    m997 = 0x1;
                                                                                    goto tail111;
                                                                                }
                                                                                u64 v851 = At<u64>(G_710182C450, 0);
                                                                                if (v851 == r83) {
                                                                                    m997 = 0x2;
                                                                                    goto tail111;
                                                                                }
                                                                                u64 v852 = At<u64>(G_710182C458, 0);
                                                                                if (v852 == r83) {
                                                                                    m997 = 0x3;
                                                                                    goto tail111;
                                                                                }
                                                                                u64 v853 = At<u64>(G_710182C460, 0);
                                                                                if (v853 == r83) {
                                                                                    m997 = 0x4;
                                                                                    goto tail111;
                                                                                }
                                                                                u64 v854 = At<u64>(G_710182C460, 0x8);
                                                                                if (!(v854 != r83)) {
                                                                                    m997 = 0x5;
                                                                                    goto tail111;
                                                                                }
                                                                                u64 v855 = At<u64>(G_710182C470, 0);
                                                                                if (v855 == r83) {
                                                                                    m997 = 0x6;
                                                                                    goto tail111;
                                                                                }
                                                                                u64 v856 = At<u64>(G_710182C478, 0);
                                                                                if (v856 == r83) {
                                                                                    m997 = 0x7;
                                                                                    goto tail111;
                                                                                }
                                                                                u64 v857 = At<u64>(G_710182C480, 0);
                                                                                if (v857 == r83) {
                                                                                    m997 = 0x8;
                                                                                    goto tail111;
                                                                                }
                                                                                u64 v858 = At<u64>(G_710182C488, 0);
                                                                                if (v858 == r83) {
                                                                                    m997 = 0x9;
                                                                                    goto tail111;
                                                                                }
                                                                                u64 v859 = At<u64>(G_710182C490, 0);
                                                                                if (v859 == r83) {
                                                                                    m997 = 0xA;
                                                                                    goto tail111;
                                                                                }
                                                                                u64 v860 = At<u64>(G_710182C498, 0);
                                                                                if (v860 == r83) {
                                                                                    m997 = 0xB;
                                                                                    goto tail111;
                                                                                }
                                                                                u64 v861 = At<u64>(G_710182C4A0, 0);
                                                                                if (v861 == r83) {
                                                                                    m997 = 0xC;
                                                                                    goto tail111;
                                                                                }
                                                                                u64 v862 = At<u64>(G_710182C4A8, 0);
                                                                                if (v862 == r83) {
                                                                                    m997 = 0xD;
                                                                                    goto tail111;
                                                                                }
                                                                                u64 v863 = At<u64>(G_710182C4B0, 0);
                                                                                if (v863 == r83) {
                                                                                    m997 = 0xE;
                                                                                    goto tail111;
                                                                                }
                                                                                u64 v864 = At<u64>(G_710182C4B8, 0);
                                                                                if (!(v864 != r83)) {
                                                                                    m997 = 0xF;
                                                                                    goto tail111;
                                                                                }
                                                                                m998 = (u64)(u64)G_71013C1A10;
                                                                                goto tail116;
                                                                            }
                                                                            tail111:;
                                                                            {
                                                                                u64 t445 = (u64)((u64)(u64)G_710182C440 + (u64)(u64)(u32)(u32)m997 * (u64)(u64)(u32)0x30u);
                                                                                u64 t446 = (u64)(t445 + 0x80ull);
                                                                                m998 = t446;
                                                                            }
                                                                            tail116:;
                                                                            u64 v865 = At<u64>((void*)m998, 0x28);
                                                                            u64 t447 = (u64)((v865 == 0x0ull) ? v829 : v865);
                                                                            if (t447 != 0) {
                                                                                m1013 = t447;
                                                                                goto tail110;
                                                                            }
                                                                            m1005 = t447;
                                                                            m1003 = r83;
                                                                        }
                                                                        m1021 = m1005;
                                                                        m1019 = m1003;
                                                                        goto tail117;
                                                                        tail110:;
                                                                        {
                                                                            u64 t448 = (u64)(t442 * 0x68ull);
                                                                            u64 v866 = At<u64>((void*)m1013, 0x0);
                                                                            u64 v867 = At<u64>((void*)v866, 0x28);
                                                                            u64 r84 = ((u64 (*)(u64, u64, u32, u32, u32, u32))v867)(m1013, t448, 0x8, (u64)v848, 0x1, 0x0);
                                                                            m1021 = r84;
                                                                            m1019 = r84;
                                                                        }
                                                                        tail117:;
                                                                        m1028 = m1021;
                                                                        m1026 = m1019;
                                                                    }
                                                                    tail109:;
                                                                    u64 v868 = At<u64>(frame, 0x90);
                                                                    u32 v869 = At<u32>((void*)v868, 0x0);
                                                                    m1039 = v869;
                                                                    m1036 = m1028;
                                                                    m1034 = m1026;
                                                                }
                                                                u64 v870 = self->mUnk20;
                                                                u64 m1069;
                                                                if (m1039 != 0) {
                                                                    u64 t449 = (u64)(s32)m1039;
                                                                    u64 t450 = (u64)((u64)(s64)(s32)(u32)t449 * (u64)(s64)(s32)0x68u);
                                                                    u64 m1044;
                                                                    u64 l160 = m1034;
                                                                    u64 l161 = t450;
                                                                    u64 l162 = m1036;
                                                                    u64 l163 = v870;
                                                                    for (;;) {
                                                                        u64 r85 = Fn_HybridU32List3E00_C2EOS_(l162, l163);
                                                                        u64 t451 = (u64)(l161 - 0x68ull);
                                                                        if (l161 != 0x68ull) {
                                                                            u64 nl160 = r85;
                                                                            u64 nl161 = t451;
                                                                            u64 nl162 = (u64)((u64)l162 + 0x68);
                                                                            u64 nl163 = (u64)((u64)l163 + 0x68);
                                                                            l160 = nl160;
                                                                            l161 = nl161;
                                                                            l162 = nl162;
                                                                            l163 = nl163;
                                                                            continue;
                                                                        } else {
                                                                            m1044 = r85;
                                                                            break;
                                                                        }
                                                                    }
                                                                    u64 v871 = self->mUnk20;
                                                                    u64 v872 = (u64)(s32)self->mUnk18;
                                                                    u64 m1062;
                                                                    if ((u32)v872 == 0) {
                                                                        m1062 = v871;
                                                                    } else {
                                                                        u64 t452 = (u64)((u64)(s64)(s32)(u32)v872 * (u64)(s64)(s32)0x68u);
                                                                        u64 l164 = m1044;
                                                                        u64 l165 = t452;
                                                                        u64 l166 = (u64)((u64)v871 + 0x50);
                                                                        for (;;) {
                                                                            u64 v873 = At<u64>((void*)l166, 0x0);
                                                                            u64 r86 = Fn_Free(v873, 0x0);
                                                                            u64 t453 = (u64)(l165 - 0x68ull);
                                                                            if (l165 != 0x68ull) {
                                                                                u64 nl164 = r86;
                                                                                u64 nl165 = t453;
                                                                                u64 nl166 = (u64)((u64)l166 + 0x68);
                                                                                l164 = nl164;
                                                                                l165 = nl165;
                                                                                l166 = nl166;
                                                                                continue;
                                                                            } else {
                                                                                break;
                                                                            }
                                                                        }
                                                                        u64 v874 = self->mUnk20;
                                                                        m1062 = v874;
                                                                    }
                                                                    m1069 = m1062;
                                                                } else {
                                                                    m1069 = v870;
                                                                }
                                                                if (m1069 != 0) {
                                                                    u64 v875 = At<u64>(G_710182C348, 0x10);
                                                                    u64 v876 = At<u64>(G_710182C348, 0);
                                                                    u64 t454 = (u64)(m1069 - v876);
                                                                    u64 t455 = (u64)(t454 >> 17);
                                                                    u64 t456 = (u64)(t455 & 0x7FFFFFFFFFF8ull);
                                                                    u64 t457 = (u64)((u8*)v875) + t456;
                                                                    u64 v877 = At<u64>((void*)t457, 0x0);
                                                                    u64 v878 = At<u64>(G_710182C348, 0x20);
                                                                    u64 t458 = (u64)((v877 == 0x0ull) ? v878 : v877);
                                                                    if (!(t458 == 0)) {
                                                                        u64 v879 = At<u64>((void*)t458, 0x0);
                                                                        u64 v880 = At<u64>((void*)v879, 0x30);
                                                                        ((void (*)(u64, u64))v880)(t458, m1069);
                                                                    }
                                                                }
                                                                self->mUnk20 = m1036;
                                                                u64 v881 = At<u64>(frame, 0xF0);
                                                                u32 v882 = At<u32>(frame, 0xA4);
                                                                self->mUnk1C = (u32)t442;
                                                                u32 v883 = At<u32>(frame, 0xB0);
                                                                m1088 = v883;
                                                                m1091 = v882;
                                                                m1089 = v881;
                                                            }
                                                            m1098 = m1088;
                                                            m1101 = m1091;
                                                            m1099 = m1089;
                                                        } else {
                                                            u64 v884 = At<u64>(frame, 0x58);
                                                            m1098 = m980;
                                                            m1101 = v821;
                                                            m1099 = v884;
                                                        }
                                                        u64 v885 = At<u64>(frame, 0xA0);
                                                        u64 v886 = At<u64>(frame, 0xA8);
                                                        u64 t459 = (u64)(s32)m1098;
                                                        u64 v887 = At<u64>(frame, 0x50);
                                                        At<u8>(frame, 0x11C) = 0x0;
                                                        At<u32>(frame, 0x120) = 0x0;
                                                        At<u32>(frame, 0x100) = m1101;
                                                        At<u32>(frame, 0x118) = m1098;
                                                        At<u64>((void*)v887, 0x0) = v885;
                                                        At<u64>((void*)v887, 0x8) = v886;
                                                        u64 v888 = At<u64>(frame, 0x60);
                                                        At<u64>((void*)v888, 0x0) = 0x0;
                                                        At<u64>((void*)v888, 0x8) = 0x0;
                                                        u64 v889 = At<u64>(frame, 0x68);
                                                        At<u64>(frame, 0x158) = v889;
                                                        if (m1098 >= 0x9u) {
                                                            u64 t460 = (u64)(t459 << 2);
                                                            At<u8>(frame, 0x11C) = 0x1;
                                                            u64 r88 = Fn__ZnamPKcPv(t460, G_71013B3A56, 0x0);
                                                            u64 v890 = At<u64>(frame, 0x150);
                                                            u64 v891 = (u64)(s32)At<u32>(frame, 0x148);
                                                            u64 m1104;
                                                            if ((u32)v891 == 0) {
                                                                m1104 = v890;
                                                            } else {
                                                                u64 t461 = (u64)(v891 << 2);
                                                                u64 l167 = v890;
                                                                u64 l168 = t461;
                                                                u64 l169 = r88;
                                                                for (;;) {
                                                                    u32 v892 = At<u32>((void*)l167, 0x0);
                                                                    u64 t462 = (u64)(l168 - 0x4ull);
                                                                    At<u32>((void*)l169, 0x0) = v892;
                                                                    if (l168 != 0x4ull) {
                                                                        u64 nl167 = (u64)((u64)l167 + 0x4);
                                                                        u64 nl168 = t462;
                                                                        u64 nl169 = (u64)((u64)l169 + 0x4);
                                                                        l167 = nl167;
                                                                        l168 = nl168;
                                                                        l169 = nl169;
                                                                        continue;
                                                                    } else {
                                                                        break;
                                                                    }
                                                                }
                                                                u64 v893 = At<u64>(frame, 0x150);
                                                                m1104 = v893;
                                                            }
                                                            Floats4f r89 = ((Floats4f (*)(u64, u32))Fn_Free)(m1104, 0x0);
                                                            u64 xj89_1 = JUNK_X(1);
                                                            u64 v894 = (u64)(s32)At<u32>(frame, 0x120);
                                                            At<u64>(frame, 0x150) = r88;
                                                            At<u32>(frame, 0x14C) = m1098;
                                                            u64 m1126;
                                                            if ((u32)v894 == 0) {
                                                                m1126 = r88;
                                                            } else {
                                                                u64 v895 = At<u64>(frame, 0x68);
                                                                u64 t463 = (u64)(v894 << 2);
                                                                f32 l170 = r89.f0;
                                                                f32 l171 = r89.f1;
                                                                f32 l172 = r89.f2;
                                                                f32 l173 = r89.f3;
                                                                u64 l174 = xj89_1;
                                                                u64 l175 = t463;
                                                                u64 l176 = v895;
                                                                for (;;) {
                                                                    u32 v896 = At<u32>(frame, 0x148);
                                                                    u32 v897 = At<u32>(frame, 0x14C);
                                                                    u32 m1111;
                                                                    u64 m1110;
                                                                    if ((s32)v896 >= (s32)v897) {
                                                                        u64 v898 = At<u64>(frame, 0x60);
                                                                        u32 t464 = (u32)(v897 << 1);
                                                                        u32 t465 = (u32)((v897 == 0x0u) ? 0x4u : t464);
                                                                        u64 t466 = (u64)(s32)t465;
                                                                        Pair2 p90 = Fn_7100611E00(v898, t466);
                                                                        u64 r90 = p90.x;
                                                                        u64 y90 = p90.y;
                                                                        u32 v899 = At<u32>(frame, 0x148);
                                                                        m1111 = v899;
                                                                        m1110 = y90;
                                                                    } else {
                                                                        m1111 = v896;
                                                                        m1110 = l174;
                                                                    }
                                                                    u32 t467 = (u32)(m1111 + 0x1u);
                                                                    u64 v900 = At<u64>(frame, 0x150);
                                                                    u64 t468 = (u64)(l175 - 0x4ull);
                                                                    At<u32>(frame, 0x148) = t467;
                                                                    u32 v901 = At<u32>((void*)l176, 0x0);
                                                                    u64 t469 = (u64)((u8*)v900) + ((u64)(s32)m1111 << 2);
                                                                    At<u32>((void*)t469, 0x0) = v901;
                                                                    if (l175 != 0x4ull) {
                                                                        u64 nl174 = m1110;
                                                                        u64 nl175 = t468;
                                                                        u64 nl176 = (u64)((u64)l176 + 0x4);
                                                                        l174 = nl174;
                                                                        l175 = nl175;
                                                                        l176 = nl176;
                                                                        continue;
                                                                    } else {
                                                                        break;
                                                                    }
                                                                }
                                                                u64 v902 = At<u64>(frame, 0x150);
                                                                m1126 = v902;
                                                            }
                                                            u32 v903 = (u32)At<u8>(frame, 0x11C);
                                                            At<u64>(frame, 0x158) = m1126;
                                                            if (v903 == 0) {
                                                                u32 v904 = At<u32>(frame, 0x120);
                                                                if (!(((v904 >> 31) & 1) != 0)) {
                                                                    if (!(v904 == 0)) {
                                                                        u64 t470 = (u64)((u64)v904 << 2);
                                                                        u64 t471 = (u64)((u64)(u64)((frame + 0x100)) + (t459 << 2));
                                                                        u64 l177 = t470;
                                                                        for (;;) {
                                                                            u64 t472 = (u64)((u64)(u64)((frame + 0x100)) + l177);
                                                                            u64 t473 = (u64)(t471 + l177);
                                                                            u32 v905 = At<u32>((void*)t472, 0x20);
                                                                            u64 t474 = (u64)(l177 - 0x4ull);
                                                                            At<u32>((void*)t473, 0x20) = v905;
                                                                            if (l177 == 0x4ull) {
                                                                                break;
                                                                            } else {
                                                                                l177 = t474;
                                                                                continue;
                                                                            }
                                                                        }
                                                                    }
                                                                    goto tail118;
                                                                }
                                                            } else {
                                                                u64 v906 = At<u64>(frame, 0x60);
                                                                Fn_InsertHeapU32s(v906, m1126, t459, m1099);
                                                                u64 v907 = At<u64>(frame, 0x150);
                                                                At<u64>(frame, 0x158) = v907;
                                                            }
                                                        } else {
                                                            if (!(m1098 == 0)) {
                                                                goto tail118;
                                                            }
                                                        }
                                                        goto tail119;
                                                        tail118:;
                                                        {
                                                            u64 v908 = At<u64>(frame, 0x68);
                                                            u64 t475 = (u64)(t459 << 2);
                                                            u64 l178 = m1099;
                                                            u64 l179 = t475;
                                                            u64 l180 = v908;
                                                            for (;;) {
                                                                u32 v909 = At<u32>((void*)l178, 0x0);
                                                                u64 t476 = (u64)(l179 - 0x4ull);
                                                                At<u32>((void*)l180, 0x0) = v909;
                                                                if (l179 != 0x4ull) {
                                                                    u64 nl178 = (u64)((u64)l178 + 0x4);
                                                                    u64 nl179 = t476;
                                                                    u64 nl180 = (u64)((u64)l180 + 0x4);
                                                                    l178 = nl178;
                                                                    l179 = nl179;
                                                                    l180 = nl180;
                                                                    continue;
                                                                } else {
                                                                    break;
                                                                }
                                                            }
                                                            u32 v910 = At<u32>(frame, 0x120);
                                                            u32 t477 = (u32)(v910 + m1098);
                                                            At<u32>(frame, 0x120) = t477;
                                                        }
                                                        tail119:;
                                                        u32 v911 = self->mUnk18;
                                                        u32 v912 = (u32)At<u8>(frame, 0xF8);
                                                        u64 v913 = self->mUnk20;
                                                        At<u8>(frame, 0x160) = (u8)v912;
                                                        u64 m1165;
                                                        u64 m1166;
                                                        if ((s32)v911 >= (s32)0x1u) {
                                                            u32 v914 = At<u32>(frame, 0x100);
                                                            u64 v915 = At<u64>(frame, 0x70);
                                                            u64 m1163;
                                                            u64 l181 = v913;
                                                            u64 l182 = (u64)v911;
                                                            for (;;) {
                                                                u64 t478 = (u64)(l182 >> 1);
                                                                u64 t479 = (u64)(l181 + t478 * 0x68ull);
                                                                u64 t480 = (u64)(~t478);
                                                                u64 t481 = (u64)(l182 + t480);
                                                                u32 v916 = At<u32>((void*)t479, 0x0);
                                                                u64 t482 = (u64)(((s32)v916 > (s32)v914) ? t481 : t478);
                                                                u64 t483 = (u64)(((s32)v916 > (s32)v914) ? (u64)((u64)t479 + 0x68) : l181);
                                                                if ((s64)t482 <= (s64)0x0ull) {
                                                                    m1163 = t483;
                                                                    break;
                                                                } else {
                                                                    u64 nl181 = t483;
                                                                    u64 nl182 = t482;
                                                                    l181 = nl181;
                                                                    l182 = nl182;
                                                                    continue;
                                                                }
                                                            }
                                                            m1165 = m1163;
                                                            m1166 = v915;
                                                        } else {
                                                            u64 v917 = At<u64>(frame, 0x70);
                                                            m1165 = v913;
                                                            m1166 = v917;
                                                        }
                                                        u32 v918 = self->mUnk1C;
                                                        u32 t484 = (u32)(v911 + 0x1u);
                                                        if (t484 > v918) {
                                                            u64 v919 = At<u64>(frame, 0x90);
                                                            Fn_71000033F0(v919);
                                                        }
                                                        u64 t485 = (u64)(m1165 - v913);
                                                        u64 t486 = (u64)((s64)t485 >> 3);
                                                        u64 t487 = (u64)(t486 * 0x4EC4EC4EC4EC4EC5ull);
                                                        u64 t488 = (u64)(s32)v911;
                                                        u64 t489 = (u64)(~t487);
                                                        u64 t490 = (u64)(t489 + t488);
                                                        if ((s64)(u64)(t489 + t488) >= 0) {
                                                            u64 l183 = t490;
                                                            for (;;) {
                                                                u64 v920 = self->mUnk20;
                                                                u64 t491 = (u64)(l183 + t487);
                                                                u64 t492 = (u64)(v920 + t491 * 0x68ull);
                                                                u32 v921 = At<u32>((void*)t492, 0x0);
                                                                u32 v922 = At<u32>((void*)t492, 0x18);
                                                                u32 v923 = (u32)At<u8>((void*)t492, 0x1C);
                                                                u64 v924 = At<u64>((void*)t492, 0x8);
                                                                u64 v925 = At<u64>((void*)t492, 0x10);
                                                                At<u32>((void*)t492, 0x18) = 0x0;
                                                                At<u8>((void*)t492, 0x1C) = 0x0;
                                                                At<u32>((void*)t492, 0x68) = v921;
                                                                u64 v926 = (u64)(s32)At<u32>((void*)t492, 0x20);
                                                                At<u32>((void*)t492, 0x80) = v922;
                                                                At<u64>((void*)t492, 0x70) = v924;
                                                                At<u64>((void*)t492, 0x78) = v925;
                                                                At<u8>((void*)t492, 0x84) = (u8)v923;
                                                                At<u32>((void*)t492, 0x88) = (u32)v926;
                                                                u64 t493 = (u64)(t491 + 0x1ull);
                                                                u32 m1175;
                                                                if ((s32)(u32)v926 >= (s32)0x1u) {
                                                                    u64 t494 = (u64)(v920 + t493 * 0x68ull);
                                                                    u64 t495 = (u64)(t494 + 0x24ull);
                                                                    u64 l184 = t495;
                                                                    u64 l185 = v926;
                                                                    for (;;) {
                                                                        u32 v927 = At<u32>((void*)l184, -0x68);
                                                                        u64 t496 = (u64)(l185 - 0x1ull);
                                                                        At<u32>((void*)l184, 0x0) = v927;
                                                                        if (l185 != 0x1ull) {
                                                                            u64 nl184 = (u64)((u64)l184 + 0x4);
                                                                            u64 nl185 = t496;
                                                                            l184 = nl184;
                                                                            l185 = nl185;
                                                                            continue;
                                                                        } else {
                                                                            break;
                                                                        }
                                                                    }
                                                                    u32 v928 = (u32)At<u8>((void*)t492, 0x84);
                                                                    m1175 = v928;
                                                                } else {
                                                                    m1175 = v923;
                                                                }
                                                                u64 t497 = (u64)(v920 + t491 * 0x68ull);
                                                                At<u32>((void*)t492, 0x20) = 0x0;
                                                                u64 t498 = (u64)(v920 + t493 * 0x68ull);
                                                                u32 v929 = At<u32>((void*)t497, 0x48);
                                                                u32 v930 = At<u32>((void*)t497, 0x4C);
                                                                u64 t499 = (u64)(t491 * 0x68ull);
                                                                u64 t500 = (u64)(v920 + t493 * 0x68ull);
                                                                u64 t501 = (u64)(v920 + t499);
                                                                u32 v931 = (u32)At<u8>((void*)t501, 0x60);
                                                                At<u32>((void*)t498, 0x48) = v929;
                                                                At<u32>((void*)t498, 0x4C) = v930;
                                                                u64 v932 = At<u64>((void*)t497, 0x50);
                                                                At<u64>((void*)t497, 0x48) = 0x0;
                                                                At<u64>((void*)t497, 0x50) = 0x0;
                                                                At<u8>((void*)t500, 0x60) = (u8)v931;
                                                                At<u64>((void*)t498, 0x50) = v932;
                                                                u64 t502 = (u64)(t498 + 0x24ull);
                                                                u64 t503 = (u64)((m1175 == 0x0u) ? t502 : v932);
                                                                At<u64>((void*)t500, 0x58) = t503;
                                                                u64 v933 = self->mUnk20;
                                                                u64 t504 = (u64)(v933 + t499);
                                                                u64 v934 = At<u64>((void*)t504, 0x50);
                                                                if (v934 != 0) {
                                                                    u64 v935 = At<u64>(G_710182C348, 0x10);
                                                                    u64 v936 = At<u64>(G_710182C348, 0);
                                                                    u64 t505 = (u64)(v934 - v936);
                                                                    u64 t506 = (u64)(t505 >> 17);
                                                                    u64 t507 = (u64)(t506 & 0x7FFFFFFFFFF8ull);
                                                                    u64 t508 = (u64)((u8*)v935) + t507;
                                                                    u64 v937 = At<u64>((void*)t508, 0x0);
                                                                    u64 v938 = At<u64>(G_710182C348, 0x20);
                                                                    u64 t509 = (u64)((v937 == 0x0ull) ? v938 : v937);
                                                                    if (!(t509 == 0)) {
                                                                        u64 v939 = At<u64>((void*)t509, 0x0);
                                                                        u64 v940 = At<u64>((void*)v939, 0x30);
                                                                        ((void (*)(u64, u64))v940)(t509, v934);
                                                                    }
                                                                }
                                                                if ((s64)l183 <= (s64)0x0ull) {
                                                                    break;
                                                                } else {
                                                                    l183 = (u64)((u64)l183 - 0x1);
                                                                    continue;
                                                                }
                                                            }
                                                        }
                                                        u64 v941 = self->mUnk20;
                                                        u64 t510 = (u64)(v941 + t487 * 0x68ull);
                                                        u32 v942 = At<u32>(frame, 0x100);
                                                        u64 v943 = At<u64>(frame, 0x50);
                                                        At<u32>((void*)t510, 0x0) = v942;
                                                        u64 v944 = At<u64>((void*)v943, 0x0);
                                                        u64 v945 = At<u64>((void*)v943, 0x8);
                                                        At<u64>((void*)t510, 0x8) = v944;
                                                        At<u64>((void*)t510, 0x10) = v945;
                                                        u32 v946 = At<u32>(frame, 0x118);
                                                        At<u32>((void*)t510, 0x18) = v946;
                                                        u32 v947 = (u32)At<u8>(frame, 0x11C);
                                                        At<u8>((void*)t510, 0x1C) = (u8)v947;
                                                        At<u32>(frame, 0x118) = 0x0;
                                                        At<u8>(frame, 0x11C) = 0x0;
                                                        u64 v948 = (u64)(s32)At<u32>(frame, 0x120);
                                                        At<u32>((void*)t510, 0x20) = (u32)v948;
                                                        if ((s32)(u32)v948 >= (s32)0x1u) {
                                                            u64 t511 = (u64)(v941 + t487 * 0x68ull);
                                                            u64 v949 = At<u64>(frame, 0x68);
                                                            u64 t512 = (u64)(t511 + 0x24ull);
                                                            u64 l186 = v948;
                                                            u64 l187 = t512;
                                                            u64 l188 = v949;
                                                            for (;;) {
                                                                u32 v950 = At<u32>((void*)l188, 0x0);
                                                                u64 t513 = (u64)(l186 - 0x1ull);
                                                                At<u32>((void*)l187, 0x0) = v950;
                                                                if (l186 == 0x1ull) {
                                                                    break;
                                                                } else {
                                                                    u64 nl186 = t513;
                                                                    u64 nl187 = (u64)((u64)l187 + 0x4);
                                                                    u64 nl188 = (u64)((u64)l188 + 0x4);
                                                                    l186 = nl186;
                                                                    l187 = nl187;
                                                                    l188 = nl188;
                                                                    continue;
                                                                }
                                                            }
                                                        }
                                                        u64 t514 = (u64)(t487 * 0x68ull);
                                                        u32 v951 = At<u32>(frame, 0x148);
                                                        At<u32>(frame, 0x120) = 0x0;
                                                        u64 t515 = (u64)(v941 + t514);
                                                        At<u32>((void*)t515, 0x48) = v951;
                                                        u32 v952 = At<u32>(frame, 0x14C);
                                                        At<u32>((void*)t515, 0x4C) = v952;
                                                        u64 v953 = At<u64>(frame, 0x150);
                                                        At<u64>((void*)t515, 0x50) = v953;
                                                        u64 v954 = At<u64>(frame, 0x60);
                                                        At<u64>((void*)v954, 0x0) = 0x0;
                                                        At<u64>((void*)v954, 0x8) = 0x0;
                                                        u32 v955 = (u32)At<u8>((void*)t510, 0x1C);
                                                        u64 m1188;
                                                        if (v955 != 0) {
                                                            u64 v956 = At<u64>((void*)t515, 0x50);
                                                            m1188 = v956;
                                                        } else {
                                                            u64 t516 = (u64)(t487 * 0x68ull);
                                                            u64 t517 = (u64)(v941 + t516);
                                                            u64 t518 = (u64)(t517 + 0x24ull);
                                                            m1188 = t518;
                                                        }
                                                        u64 t519 = (u64)(t487 * 0x68ull);
                                                        u64 t520 = (u64)(v941 + t519);
                                                        At<u64>((void*)t520, 0x58) = m1188;
                                                        u32 v957 = (u32)At<u8>(frame, 0x160);
                                                        At<u8>((void*)t520, 0x60) = (u8)v957;
                                                        u64 v958 = At<u64>(frame, 0x90);
                                                        u64 v959 = At<u64>(frame, 0x150);
                                                        u32 v960 = At<u32>((void*)v958, 0x0);
                                                        u32 t521 = (u32)(v960 + 0x1u);
                                                        At<u32>((void*)v958, 0x0) = t521;
                                                        if (v959 != 0) {
                                                            u64 v961 = At<u64>(G_710182C348, 0x10);
                                                            u64 v962 = At<u64>(G_710182C348, 0);
                                                            u64 t522 = (u64)(v959 - v962);
                                                            u64 t523 = (u64)(t522 >> 17);
                                                            u64 t524 = (u64)(t523 & 0x7FFFFFFFFFF8ull);
                                                            u64 t525 = (u64)((u8*)v961) + t524;
                                                            u64 v963 = At<u64>((void*)t525, 0x0);
                                                            u64 v964 = At<u64>(G_710182C348, 0x20);
                                                            u64 t526 = (u64)((v963 == 0x0ull) ? v964 : v963);
                                                            if (!(t526 == 0)) {
                                                                u64 v965 = At<u64>((void*)t526, 0x0);
                                                                u64 v966 = At<u64>((void*)v965, 0x30);
                                                                ((void (*)(u64, u64))v966)(t526, v959);
                                                            }
                                                        }
                                                        u64 v967 = self->mUnk00;
                                                        u64 v968 = At<u64>((void*)v967, 0x38);
                                                        ((void (*)(void*, u64, u64))v968)(self, v51, m1166);
                                                        u64 v969 = At<u64>(frame, 0xE8);
                                                        u64 m1203;
                                                        if (v969 == 0) {
                                                            m1203 = v969;
                                                        } else {
                                                            u64 v970 = At<u64>(G_710182C348, 0x10);
                                                            u64 v971 = At<u64>(G_710182C348, 0);
                                                            u64 t527 = (u64)(v969 - v971);
                                                            u64 t528 = (u64)(t527 >> 17);
                                                            u64 t529 = (u64)(t528 & 0x7FFFFFFFFFF8ull);
                                                            u64 t530 = (u64)((u8*)v970) + t529;
                                                            u64 v972 = At<u64>((void*)t530, 0x0);
                                                            u64 v973 = At<u64>(G_710182C348, 0x20);
                                                            u64 t531 = (u64)((v972 == 0x0ull) ? v973 : v972);
                                                            u64 m1197;
                                                            if (t531 == 0) {
                                                                m1197 = v969;
                                                            } else {
                                                                u64 v974 = At<u64>((void*)t531, 0x0);
                                                                u64 v975 = At<u64>((void*)v974, 0x30);
                                                                Pair2 p96 = ((Pair2 (*)(u64, u64))v975)(t531, v969);
                                                                u64 r96 = p96.x;
                                                                u64 y96 = p96.y;
                                                                m1197 = y96;
                                                            }
                                                            m1203 = m1197;
                                                        }
                                                        At<u32>(frame, 0x8C) = 0x1;
                                                        m1205 = m1203;
                                                        break;
                                                    }
                                                }
                                            }
                                        } else {
                                            if (t35 != (u64)((u64)l27 + 0x8)) {
                                                u64 nl27 = (u64)((u64)l27 + 0x8);
                                                u64 nl28 = (u64)((u64)l28 + 0x8);
                                                l27 = nl27;
                                                l28 = nl28;
                                                continue;
                                            } else {
                                                goto tail5;
                                            }
                                        }
                                    }
                                    m1663 = m1205;
                                    goto tail120;
                                }
                                tail5:;
                                {
                                    u64 v976 = (u64)(s32)self->mUnk18;
                                    u64 m1658;
                                    if ((u32)v976 == 0) {
                                        goto tail121;
                                    }
                                    {
                                        u64 v977 = self->mUnk20;
                                        u64 t532 = (u64)((u64)(s64)(s32)(u32)v976 * (u64)(s64)(s32)0x68u);
                                        u64 m1414;
                                        u64 l189 = v977;
                                        u64 l190 = 0x0;
                                        for (;;) {
                                            u64 t533 = (u64)(v977 + l190);
                                            u32 v978 = At<u32>((void*)t533, 0x8);
                                            if (v978 == v49) {
                                                u32 v979 = At<u32>((void*)t533, 0x14);
                                                u32 v980 = At<u32>((void*)t533, 0x18);
                                                u32 m1211;
                                                u32 m1332;
                                                u64 m1330;
                                                u64 m1329;
                                                if (!(v979 != 0x1u)) {
                                                    u32 v981 = At<u32>((void*)l26, 0x4);
                                                    m1211 = v981;
                                                    goto tail122;
                                                }
                                                {
                                                    if (v979 == 0) {
                                                        m1211 = v49;
                                                        goto tail122;
                                                    }
                                                    m1332 = v980;
                                                    m1330 = 0xFFFFFFFF;
                                                    m1329 = r4;
                                                    goto tail123;
                                                }
                                                tail122:;
                                                {
                                                    At<u32>(frame, 0x100) = m1211;
                                                    u64 t534 = (u64)(s32)v980;
                                                    u64 v982 = At<u64>((void*)t533, 0x58);
                                                    u64 m1268;
                                                    u32 m1328;
                                                    u64 m1326;
                                                    u64 m1325;
                                                    if (!(v980 != 0)) {
                                                        m1268 = v982;
                                                        goto tail124;
                                                    }
                                                    {
                                                        u64 t535 = (u64)(t534 << 2);
                                                        u32 m1267;
                                                        u64 m1265;
                                                        u64 m1264;
                                                        u64 l191 = v982;
                                                        u64 l192 = t535;
                                                        for (;;) {
                                                            u32 v983 = At<u32>((void*)l191, 0x0);
                                                            if (v983 == m1211) {
                                                                m1268 = l191;
                                                                goto tail124;
                                                            } else {
                                                                u64 t536 = (u64)(l192 - 0x4ull);
                                                                if (l192 == 0x4ull) {
                                                                    u32 v984 = (u32)At<u8>((void*)t533, 0x1C);
                                                                    u64 m1223;
                                                                    u64 m1222;
                                                                    if (v984 != 0) {
                                                                        u64 t537 = (u64)(t533 + 0x48ull);
                                                                        At<u64>(frame, 0x20) = 0xFFFFFFFF;
                                                                        u64 r97 = Fn_U32GrowVector_Grow(t537, 0x1);
                                                                        u64 v985 = At<u64>((void*)t533, 0x50);
                                                                        At<u64>((void*)t533, 0x58) = v985;
                                                                        u64 v986 = At<u64>(frame, 0x20);
                                                                        m1223 = v986;
                                                                        m1222 = r97;
                                                                    } else {
                                                                        u64 m1217;
                                                                        u64 m1216;
                                                                        if (v980 == 0x8u) {
                                                                            At<u64>(frame, 0x20) = 0xFFFFFFFF;
                                                                            u64 r98 = Fn_7100004790((u8*)t533 + 0x18, 0x10);
                                                                            u64 v987 = At<u64>(frame, 0x20);
                                                                            m1217 = v987;
                                                                            m1216 = r98;
                                                                        } else {
                                                                            m1217 = 0xFFFFFFFF;
                                                                            m1216 = r4;
                                                                        }
                                                                        m1223 = m1217;
                                                                        m1222 = m1216;
                                                                    }
                                                                    u64 v988 = (u64)(s32)At<u32>((void*)t533, 0x18);
                                                                    u32 v989 = (u32)At<u8>((void*)t533, 0x1C);
                                                                    u32 m1259;
                                                                    u64 m1258;
                                                                    u64 m1257;
                                                                    if ((u32)(u64)((u64)v988 + 0x1) < 0x9u) {
                                                                        m1259 = v989;
                                                                        m1258 = m1223;
                                                                        m1257 = m1222;
                                                                    } else {
                                                                        u32 m1256;
                                                                        u64 m1255;
                                                                        u64 m1254;
                                                                        if (v989 == 0) {
                                                                            u64 t538 = (u64)(t533 + 0x48ull);
                                                                            At<u8>((void*)t533, 0x1C) = 0x1;
                                                                            u32 v990 = At<u32>((void*)t533, 0x4C);
                                                                            u64 m1232;
                                                                            u64 m1233;
                                                                            u64 m1234;
                                                                            if (v990 < (u32)(u64)((u64)v988 + 0x1)) {
                                                                                At<u64>(frame, 0x18) = t538;
                                                                                At<u64>(frame, 0x20) = m1223;
                                                                                u64 t539 = (u64)((u64)((u64)v988 + 0x1) << 2);
                                                                                At<void*>(frame, 0x8) = (u8*)v988 + 0x1;
                                                                                u64 r99 = Fn__ZnamPKcPv(t539, G_71013B3A56, 0x0);
                                                                                u64 v991 = At<u64>(frame, 0x18);
                                                                                At<u64>(frame, 0x10) = r99;
                                                                                u64 v992 = At<u64>((void*)t533, 0x50);
                                                                                u64 v993 = (u64)(s32)At<u32>((void*)v991, 0x0);
                                                                                u64 m1226;
                                                                                if ((u32)v993 == 0) {
                                                                                    m1226 = v992;
                                                                                } else {
                                                                                    u64 v994 = At<u64>(frame, 0x10);
                                                                                    u64 t540 = (u64)(v993 << 2);
                                                                                    u64 l193 = v992;
                                                                                    u64 l194 = t540;
                                                                                    u64 l195 = v994;
                                                                                    for (;;) {
                                                                                        u32 v995 = At<u32>((void*)l193, 0x0);
                                                                                        u64 t541 = (u64)(l194 - 0x4ull);
                                                                                        At<u32>((void*)l195, 0x0) = v995;
                                                                                        if (l194 != 0x4ull) {
                                                                                            u64 nl193 = (u64)((u64)l193 + 0x4);
                                                                                            u64 nl194 = t541;
                                                                                            u64 nl195 = (u64)((u64)l195 + 0x4);
                                                                                            l193 = nl193;
                                                                                            l194 = nl194;
                                                                                            l195 = nl195;
                                                                                            continue;
                                                                                        } else {
                                                                                            break;
                                                                                        }
                                                                                    }
                                                                                    u64 v996 = At<u64>((void*)t533, 0x50);
                                                                                    m1226 = v996;
                                                                                }
                                                                                u64 m1230;
                                                                                if (m1226 != 0) {
                                                                                    u64 v997 = At<u64>(G_710182C348, 0x10);
                                                                                    u64 v998 = At<u64>(G_710182C348, 0);
                                                                                    u64 t542 = (u64)(m1226 - v998);
                                                                                    u64 t543 = (u64)(t542 >> 17);
                                                                                    u64 t544 = (u64)(t543 & 0x7FFFFFFFFFF8ull);
                                                                                    u64 t545 = (u64)((u8*)v997) + t544;
                                                                                    u64 v999 = At<u64>((void*)t545, 0x0);
                                                                                    u64 v1000 = At<u64>(G_710182C348, 0x20);
                                                                                    u64 t546 = (u64)((v999 == 0x0ull) ? v1000 : v999);
                                                                                    u64 m1228;
                                                                                    if (t546 == 0) {
                                                                                        m1228 = t546;
                                                                                    } else {
                                                                                        u64 v1001 = At<u64>((void*)t546, 0x0);
                                                                                        u64 v1002 = At<u64>((void*)v1001, 0x30);
                                                                                        u64 r100 = ((u64 (*)(u64, u64))v1002)(t546, m1226);
                                                                                        m1228 = r100;
                                                                                    }
                                                                                    m1230 = m1228;
                                                                                } else {
                                                                                    m1230 = r99;
                                                                                }
                                                                                u64 v1003 = At<u64>(frame, 0x10);
                                                                                u64 v1004 = At<u64>(frame, 0x18);
                                                                                At<u64>((void*)t533, 0x50) = v1003;
                                                                                u64 v1005 = At<u64>(frame, 0x8);
                                                                                u64 v1006 = At<u64>(frame, 0x20);
                                                                                At<u32>((void*)t533, 0x4C) = (u32)v1005;
                                                                                m1232 = m1230;
                                                                                m1233 = v1006;
                                                                                m1234 = v1004;
                                                                            } else {
                                                                                m1232 = m1222;
                                                                                m1233 = m1223;
                                                                                m1234 = t538;
                                                                            }
                                                                            u64 v1007 = (u64)(s32)At<u32>((void*)t533, 0x20);
                                                                            u64 m1251;
                                                                            u64 m1250;
                                                                            if ((u32)v1007 == 0) {
                                                                                m1251 = m1233;
                                                                                m1250 = m1232;
                                                                            } else {
                                                                                u64 t547 = (u64)(t533 + 0x24ull);
                                                                                u64 t548 = (u64)(v1007 << 2);
                                                                                u64 m1243;
                                                                                u64 m1242;
                                                                                u64 l196 = m1232;
                                                                                u64 l197 = m1233;
                                                                                u64 l198 = m1234;
                                                                                u64 l199 = t547;
                                                                                u64 l200 = t548;
                                                                                for (;;) {
                                                                                    u32 v1008 = At<u32>((void*)t533, 0x48);
                                                                                    u32 v1009 = At<u32>((void*)t533, 0x4C);
                                                                                    u32 m1241;
                                                                                    u64 m1240;
                                                                                    u64 m1238;
                                                                                    u64 m1239;
                                                                                    u64 m1236;
                                                                                    u64 m1237;
                                                                                    if ((s32)v1008 >= (s32)v1009) {
                                                                                        u32 t549 = (u32)(v1009 << 1);
                                                                                        u32 t550 = (u32)((v1009 == 0x0u) ? 0x4u : t549);
                                                                                        At<u64>(frame, 0x18) = l198;
                                                                                        At<u64>(frame, 0x20) = l197;
                                                                                        u64 t551 = (u64)(s32)t550;
                                                                                        At<u64>(frame, 0x8) = l200;
                                                                                        At<u64>(frame, 0x10) = l199;
                                                                                        u64 r101 = ((u64 (*)(u64, u64))Fn_7100611E00)(l198, t551);
                                                                                        u64 v1010 = At<u64>(frame, 0x18);
                                                                                        u64 v1011 = At<u64>(frame, 0x20);
                                                                                        u32 v1012 = At<u32>((void*)v1010, 0x0);
                                                                                        u64 v1013 = At<u64>(frame, 0x8);
                                                                                        u64 v1014 = At<u64>(frame, 0x10);
                                                                                        m1241 = v1012;
                                                                                        m1240 = v1013;
                                                                                        m1238 = v1010;
                                                                                        m1239 = v1014;
                                                                                        m1236 = r101;
                                                                                        m1237 = v1011;
                                                                                    } else {
                                                                                        m1241 = v1008;
                                                                                        m1240 = l200;
                                                                                        m1238 = l198;
                                                                                        m1239 = l199;
                                                                                        m1236 = l196;
                                                                                        m1237 = l197;
                                                                                    }
                                                                                    u32 t552 = (u32)(m1241 + 0x1u);
                                                                                    u64 v1015 = At<u64>((void*)t533, 0x50);
                                                                                    u64 t553 = (u64)(m1240 - 0x4ull);
                                                                                    At<u32>((void*)m1238, 0x0) = t552;
                                                                                    u32 v1016 = At<u32>((void*)m1239, 0x0);
                                                                                    u64 t554 = (u64)((u8*)v1015) + ((u64)(s32)m1241 << 2);
                                                                                    At<u32>((void*)t554, 0x0) = v1016;
                                                                                    if (m1240 != 0x4ull) {
                                                                                        u64 nl196 = m1236;
                                                                                        u64 nl197 = m1237;
                                                                                        u64 nl198 = m1238;
                                                                                        u64 nl199 = (u64)((u64)m1239 + 0x4);
                                                                                        u64 nl200 = t553;
                                                                                        l196 = nl196;
                                                                                        l197 = nl197;
                                                                                        l198 = nl198;
                                                                                        l199 = nl199;
                                                                                        l200 = nl200;
                                                                                        continue;
                                                                                    } else {
                                                                                        m1243 = m1237;
                                                                                        m1242 = m1236;
                                                                                        break;
                                                                                    }
                                                                                }
                                                                                m1251 = m1243;
                                                                                m1250 = m1242;
                                                                            }
                                                                            u64 v1017 = At<u64>((void*)t533, 0x50);
                                                                            At<u64>((void*)t533, 0x58) = v1017;
                                                                            u32 v1018 = (u32)At<u8>((void*)t533, 0x1C);
                                                                            m1256 = v1018;
                                                                            m1255 = m1251;
                                                                            m1254 = m1250;
                                                                        } else {
                                                                            m1256 = v989;
                                                                            m1255 = m1223;
                                                                            m1254 = m1222;
                                                                        }
                                                                        m1259 = m1256;
                                                                        m1258 = m1255;
                                                                        m1257 = m1254;
                                                                    }
                                                                    u64 m1261;
                                                                    u64 m1260;
                                                                    if (m1259 != 0) {
                                                                        u64 t555 = (u64)(t533 + 0x48ull);
                                                                        u64 r102 = Fn_7100003D98(t555, (frame + 0x100));
                                                                        u64 v1019 = At<u64>((void*)t533, 0x50);
                                                                        At<u64>((void*)t533, 0x58) = v1019;
                                                                        m1261 = m1258;
                                                                        m1260 = r102;
                                                                    } else {
                                                                        u64 v1020 = (u64)(s32)At<u32>((void*)t533, 0x20);
                                                                        u64 t556 = (u64)(t533 + (v1020 << 2));
                                                                        At<u32>((void*)t556, 0x24) = m1211;
                                                                        u32 v1021 = At<u32>((void*)t533, 0x20);
                                                                        u32 t557 = (u32)(v1021 + 0x1u);
                                                                        At<u32>((void*)t533, 0x20) = t557;
                                                                        m1261 = m1258;
                                                                        m1260 = m1257;
                                                                    }
                                                                    u32 v1022 = At<u32>((void*)t533, 0x18);
                                                                    u32 t558 = (u32)(v1022 + 0x1u);
                                                                    At<u32>((void*)t533, 0x18) = t558;
                                                                    m1267 = t558;
                                                                    m1265 = m1261;
                                                                    m1264 = m1260;
                                                                    break;
                                                                } else {
                                                                    u64 nl191 = (u64)((u64)l191 + 0x4);
                                                                    u64 nl192 = t536;
                                                                    l191 = nl191;
                                                                    l192 = nl192;
                                                                    continue;
                                                                }
                                                            }
                                                        }
                                                        m1328 = m1267;
                                                        m1326 = m1265;
                                                        m1325 = m1264;
                                                        goto tail125;
                                                    }
                                                    tail124:;
                                                    {
                                                        u64 t559 = (u64)(v982 + (t534 << 2));
                                                        u32 m1324;
                                                        u64 m1322;
                                                        u64 m1321;
                                                        if (m1268 != t559) {
                                                            m1324 = v980;
                                                            m1322 = 0xFFFFFFFF;
                                                            m1321 = r4;
                                                        } else {
                                                            u32 v1023 = (u32)At<u8>((void*)t533, 0x1C);
                                                            u64 m1280;
                                                            u64 m1279;
                                                            if (v1023 != 0) {
                                                                u64 t560 = (u64)(t533 + 0x48ull);
                                                                At<u64>(frame, 0x20) = 0xFFFFFFFF;
                                                                u64 r103 = Fn_U32GrowVector_Grow(t560, 0x1);
                                                                u64 v1024 = At<u64>((void*)t533, 0x50);
                                                                At<u64>((void*)t533, 0x58) = v1024;
                                                                u64 v1025 = At<u64>(frame, 0x20);
                                                                m1280 = v1025;
                                                                m1279 = r103;
                                                            } else {
                                                                u64 m1274;
                                                                u64 m1273;
                                                                if (v980 == 0x8u) {
                                                                    At<u64>(frame, 0x20) = 0xFFFFFFFF;
                                                                    u64 r104 = Fn_7100004790((u8*)t533 + 0x18, 0x10);
                                                                    u64 v1026 = At<u64>(frame, 0x20);
                                                                    m1274 = v1026;
                                                                    m1273 = r104;
                                                                } else {
                                                                    m1274 = 0xFFFFFFFF;
                                                                    m1273 = r4;
                                                                }
                                                                m1280 = m1274;
                                                                m1279 = m1273;
                                                            }
                                                            u64 v1027 = (u64)(s32)At<u32>((void*)t533, 0x18);
                                                            u32 v1028 = (u32)At<u8>((void*)t533, 0x1C);
                                                            u32 m1316;
                                                            u64 m1315;
                                                            u64 m1314;
                                                            if ((u32)(u64)((u64)v1027 + 0x1) < 0x9u) {
                                                                m1316 = v1028;
                                                                m1315 = m1280;
                                                                m1314 = m1279;
                                                            } else {
                                                                u32 m1313;
                                                                u64 m1312;
                                                                u64 m1311;
                                                                if (v1028 == 0) {
                                                                    u64 t561 = (u64)(t533 + 0x48ull);
                                                                    At<u8>((void*)t533, 0x1C) = 0x1;
                                                                    u32 v1029 = At<u32>((void*)t533, 0x4C);
                                                                    u64 m1289;
                                                                    u64 m1290;
                                                                    u64 m1291;
                                                                    if (v1029 < (u32)(u64)((u64)v1027 + 0x1)) {
                                                                        At<u64>(frame, 0x18) = t561;
                                                                        At<u64>(frame, 0x20) = m1280;
                                                                        u64 t562 = (u64)((u64)((u64)v1027 + 0x1) << 2);
                                                                        At<void*>(frame, 0x8) = (u8*)v1027 + 0x1;
                                                                        u64 r105 = Fn__ZnamPKcPv(t562, G_71013B3A56, 0x0);
                                                                        u64 v1030 = At<u64>(frame, 0x18);
                                                                        At<u64>(frame, 0x10) = r105;
                                                                        u64 v1031 = At<u64>((void*)t533, 0x50);
                                                                        u64 v1032 = (u64)(s32)At<u32>((void*)v1030, 0x0);
                                                                        u64 m1283;
                                                                        if ((u32)v1032 == 0) {
                                                                            m1283 = v1031;
                                                                        } else {
                                                                            u64 v1033 = At<u64>(frame, 0x10);
                                                                            u64 t563 = (u64)(v1032 << 2);
                                                                            u64 l201 = v1031;
                                                                            u64 l202 = t563;
                                                                            u64 l203 = v1033;
                                                                            for (;;) {
                                                                                u32 v1034 = At<u32>((void*)l201, 0x0);
                                                                                u64 t564 = (u64)(l202 - 0x4ull);
                                                                                At<u32>((void*)l203, 0x0) = v1034;
                                                                                if (l202 != 0x4ull) {
                                                                                    u64 nl201 = (u64)((u64)l201 + 0x4);
                                                                                    u64 nl202 = t564;
                                                                                    u64 nl203 = (u64)((u64)l203 + 0x4);
                                                                                    l201 = nl201;
                                                                                    l202 = nl202;
                                                                                    l203 = nl203;
                                                                                    continue;
                                                                                } else {
                                                                                    break;
                                                                                }
                                                                            }
                                                                            u64 v1035 = At<u64>((void*)t533, 0x50);
                                                                            m1283 = v1035;
                                                                        }
                                                                        u64 m1287;
                                                                        if (m1283 != 0) {
                                                                            u64 v1036 = At<u64>(G_710182C348, 0x10);
                                                                            u64 v1037 = At<u64>(G_710182C348, 0);
                                                                            u64 t565 = (u64)(m1283 - v1037);
                                                                            u64 t566 = (u64)(t565 >> 17);
                                                                            u64 t567 = (u64)(t566 & 0x7FFFFFFFFFF8ull);
                                                                            u64 t568 = (u64)((u8*)v1036) + t567;
                                                                            u64 v1038 = At<u64>((void*)t568, 0x0);
                                                                            u64 v1039 = At<u64>(G_710182C348, 0x20);
                                                                            u64 t569 = (u64)((v1038 == 0x0ull) ? v1039 : v1038);
                                                                            u64 m1285;
                                                                            if (t569 == 0) {
                                                                                m1285 = t569;
                                                                            } else {
                                                                                u64 v1040 = At<u64>((void*)t569, 0x0);
                                                                                u64 v1041 = At<u64>((void*)v1040, 0x30);
                                                                                u64 r106 = ((u64 (*)(u64, u64))v1041)(t569, m1283);
                                                                                m1285 = r106;
                                                                            }
                                                                            m1287 = m1285;
                                                                        } else {
                                                                            m1287 = r105;
                                                                        }
                                                                        u64 v1042 = At<u64>(frame, 0x10);
                                                                        u64 v1043 = At<u64>(frame, 0x18);
                                                                        At<u64>((void*)t533, 0x50) = v1042;
                                                                        u64 v1044 = At<u64>(frame, 0x8);
                                                                        u64 v1045 = At<u64>(frame, 0x20);
                                                                        At<u32>((void*)t533, 0x4C) = (u32)v1044;
                                                                        m1289 = m1287;
                                                                        m1290 = v1045;
                                                                        m1291 = v1043;
                                                                    } else {
                                                                        m1289 = m1279;
                                                                        m1290 = m1280;
                                                                        m1291 = t561;
                                                                    }
                                                                    u64 v1046 = (u64)(s32)At<u32>((void*)t533, 0x20);
                                                                    u64 m1308;
                                                                    u64 m1307;
                                                                    if ((u32)v1046 == 0) {
                                                                        m1308 = m1290;
                                                                        m1307 = m1289;
                                                                    } else {
                                                                        u64 t570 = (u64)(t533 + 0x24ull);
                                                                        u64 t571 = (u64)(v1046 << 2);
                                                                        u64 m1300;
                                                                        u64 m1299;
                                                                        u64 l204 = m1289;
                                                                        u64 l205 = m1290;
                                                                        u64 l206 = m1291;
                                                                        u64 l207 = t570;
                                                                        u64 l208 = t571;
                                                                        for (;;) {
                                                                            u32 v1047 = At<u32>((void*)t533, 0x48);
                                                                            u32 v1048 = At<u32>((void*)t533, 0x4C);
                                                                            u32 m1298;
                                                                            u64 m1297;
                                                                            u64 m1295;
                                                                            u64 m1296;
                                                                            u64 m1293;
                                                                            u64 m1294;
                                                                            if ((s32)v1047 >= (s32)v1048) {
                                                                                u32 t572 = (u32)(v1048 << 1);
                                                                                u32 t573 = (u32)((v1048 == 0x0u) ? 0x4u : t572);
                                                                                At<u64>(frame, 0x18) = l206;
                                                                                At<u64>(frame, 0x20) = l205;
                                                                                u64 t574 = (u64)(s32)t573;
                                                                                At<u64>(frame, 0x8) = l208;
                                                                                At<u64>(frame, 0x10) = l207;
                                                                                u64 r107 = ((u64 (*)(u64, u64))Fn_7100611E00)(l206, t574);
                                                                                u64 v1049 = At<u64>(frame, 0x18);
                                                                                u64 v1050 = At<u64>(frame, 0x20);
                                                                                u32 v1051 = At<u32>((void*)v1049, 0x0);
                                                                                u64 v1052 = At<u64>(frame, 0x8);
                                                                                u64 v1053 = At<u64>(frame, 0x10);
                                                                                m1298 = v1051;
                                                                                m1297 = v1052;
                                                                                m1295 = v1049;
                                                                                m1296 = v1053;
                                                                                m1293 = r107;
                                                                                m1294 = v1050;
                                                                            } else {
                                                                                m1298 = v1047;
                                                                                m1297 = l208;
                                                                                m1295 = l206;
                                                                                m1296 = l207;
                                                                                m1293 = l204;
                                                                                m1294 = l205;
                                                                            }
                                                                            u32 t575 = (u32)(m1298 + 0x1u);
                                                                            u64 v1054 = At<u64>((void*)t533, 0x50);
                                                                            u64 t576 = (u64)(m1297 - 0x4ull);
                                                                            At<u32>((void*)m1295, 0x0) = t575;
                                                                            u32 v1055 = At<u32>((void*)m1296, 0x0);
                                                                            u64 t577 = (u64)((u8*)v1054) + ((u64)(s32)m1298 << 2);
                                                                            At<u32>((void*)t577, 0x0) = v1055;
                                                                            if (m1297 != 0x4ull) {
                                                                                u64 nl204 = m1293;
                                                                                u64 nl205 = m1294;
                                                                                u64 nl206 = m1295;
                                                                                u64 nl207 = (u64)((u64)m1296 + 0x4);
                                                                                u64 nl208 = t576;
                                                                                l204 = nl204;
                                                                                l205 = nl205;
                                                                                l206 = nl206;
                                                                                l207 = nl207;
                                                                                l208 = nl208;
                                                                                continue;
                                                                            } else {
                                                                                m1300 = m1294;
                                                                                m1299 = m1293;
                                                                                break;
                                                                            }
                                                                        }
                                                                        m1308 = m1300;
                                                                        m1307 = m1299;
                                                                    }
                                                                    u64 v1056 = At<u64>((void*)t533, 0x50);
                                                                    At<u64>((void*)t533, 0x58) = v1056;
                                                                    u32 v1057 = (u32)At<u8>((void*)t533, 0x1C);
                                                                    m1313 = v1057;
                                                                    m1312 = m1308;
                                                                    m1311 = m1307;
                                                                } else {
                                                                    m1313 = v1028;
                                                                    m1312 = m1280;
                                                                    m1311 = m1279;
                                                                }
                                                                m1316 = m1313;
                                                                m1315 = m1312;
                                                                m1314 = m1311;
                                                            }
                                                            u64 m1318;
                                                            u64 m1317;
                                                            if (m1316 != 0) {
                                                                u64 t578 = (u64)(t533 + 0x48ull);
                                                                u64 r108 = Fn_7100003D98(t578, (frame + 0x100));
                                                                u64 v1058 = At<u64>((void*)t533, 0x50);
                                                                At<u64>((void*)t533, 0x58) = v1058;
                                                                m1318 = m1315;
                                                                m1317 = r108;
                                                            } else {
                                                                u64 v1059 = (u64)(s32)At<u32>((void*)t533, 0x20);
                                                                u64 t579 = (u64)(t533 + (v1059 << 2));
                                                                At<u32>((void*)t579, 0x24) = m1211;
                                                                u32 v1060 = At<u32>((void*)t533, 0x20);
                                                                u32 t580 = (u32)(v1060 + 0x1u);
                                                                At<u32>((void*)t533, 0x20) = t580;
                                                                m1318 = m1315;
                                                                m1317 = m1314;
                                                            }
                                                            u32 v1061 = At<u32>((void*)t533, 0x18);
                                                            u32 t581 = (u32)(v1061 + 0x1u);
                                                            At<u32>((void*)t533, 0x18) = t581;
                                                            m1324 = t581;
                                                            m1322 = m1318;
                                                            m1321 = m1317;
                                                        }
                                                        m1328 = m1324;
                                                        m1326 = m1322;
                                                        m1325 = m1321;
                                                    }
                                                    tail125:;
                                                    m1332 = m1328;
                                                    m1330 = m1326;
                                                    m1329 = m1325;
                                                }
                                                tail123:;
                                                u32 v1062 = self->mUnk08;
                                                u64 t582 = (u64)(t533 + 0x8ull);
                                                u32 t583 = (u32)((v980 >= m1332) ? 0x0u : 0x0u);
                                                At<u8>((void*)t533, 0x60) = 0x0;
                                                At<u32>((void*)t533, 0x10) = v1062;
                                                u64 m1336;
                                                u64 m1337;
                                                if (t583 != 0x1u) {
                                                    m1336 = m1329;
                                                    m1337 = m1330;
                                                } else {
                                                    u32 v1063 = At<u32>((void*)t533, 0x14);
                                                    u64 m1333;
                                                    u64 m1334;
                                                    u64 m1335;
                                                    if (!(v1063 != 0x1u)) {
                                                        m1333 = m1330;
                                                        goto tail126;
                                                    }
                                                    {
                                                        if (!(v1063 != 0)) {
                                                            u32 v1064 = At<u32>((void*)t582, 0x0);
                                                            m1333 = (u64)v1064;
                                                            goto tail126;
                                                        }
                                                        m1334 = m1329;
                                                        m1335 = m1330;
                                                        goto tail127;
                                                    }
                                                    tail126:;
                                                    {
                                                        Pair2 p109 = Fn_Init268C(t582, (u32)m1333);
                                                        u64 r109 = p109.x;
                                                        u64 y109 = p109.y;
                                                        m1334 = r109;
                                                        m1335 = y109;
                                                    }
                                                    tail127:;
                                                    m1336 = m1334;
                                                    m1337 = m1335;
                                                }
                                                u64 v1065 = self->mUnk20;
                                                if (t533 == v1065) {
                                                    m1414 = m1337;
                                                    break;
                                                } else {
                                                    u64 t584 = (u64)((u8*)v977) + l190;
                                                    u32 v1066 = At<u32>((void*)t584, 0x0);
                                                    u32 v1067 = At<u32>((void*)t533, -0x68);
                                                    u64 v1068 = At<u64>(frame, 0x38);
                                                    if (v1067 != v1066) {
                                                        m1414 = m1337;
                                                        break;
                                                    } else {
                                                        u64 v1069 = At<u64>((void*)t582, 0x0);
                                                        u64 v1070 = At<u64>((void*)t582, 0x8);
                                                        At<u64>(frame, 0x100) = v1069;
                                                        At<u64>(frame, 0x108) = v1070;
                                                        u32 v1071 = At<u32>((void*)t533, 0x18);
                                                        At<u32>(frame, 0x110) = v1071;
                                                        u32 v1072 = (u32)At<u8>((void*)t533, 0x1C);
                                                        At<u8>(frame, 0x114) = (u8)v1072;
                                                        At<u32>((void*)t533, 0x18) = 0x0;
                                                        At<u8>((void*)t533, 0x1C) = 0x0;
                                                        u64 v1073 = (u64)(s32)At<u32>((void*)t533, 0x20);
                                                        At<u32>(frame, 0x118) = (u32)v1073;
                                                        u32 m1341;
                                                        if ((s32)(u32)v1073 >= (s32)0x1u) {
                                                            u64 t585 = (u64)(t533 + 0x24ull);
                                                            u64 l209 = v1068;
                                                            u64 l210 = v1073;
                                                            u64 l211 = t585;
                                                            for (;;) {
                                                                u32 v1074 = At<u32>((void*)l211, 0x0);
                                                                u64 t586 = (u64)(l210 - 0x1ull);
                                                                At<u32>((void*)l209, 0x0) = v1074;
                                                                if (l210 != 0x1ull) {
                                                                    u64 nl209 = (u64)((u64)l209 + 0x4);
                                                                    u64 nl210 = t586;
                                                                    u64 nl211 = (u64)((u64)l211 + 0x4);
                                                                    l209 = nl209;
                                                                    l210 = nl210;
                                                                    l211 = nl211;
                                                                    continue;
                                                                } else {
                                                                    break;
                                                                }
                                                            }
                                                            u32 v1075 = (u32)At<u8>(frame, 0x114);
                                                            m1341 = v1075;
                                                        } else {
                                                            m1341 = v1072;
                                                        }
                                                        At<u32>((void*)t533, 0x20) = 0x0;
                                                        u32 v1076 = At<u32>((void*)t533, 0x48);
                                                        At<u32>(frame, 0x140) = v1076;
                                                        u32 v1077 = At<u32>((void*)t533, 0x4C);
                                                        At<u32>(frame, 0x144) = v1077;
                                                        u64 v1078 = At<u64>((void*)t533, 0x50);
                                                        At<u64>(frame, 0x148) = v1078;
                                                        At<u64>((void*)t533, 0x50) = 0x0;
                                                        At<u64>((void*)t533, 0x48) = 0x0;
                                                        u64 m1342;
                                                        if (m1341 != 0) {
                                                            u64 v1079 = At<u64>(frame, 0x148);
                                                            m1342 = v1079;
                                                        } else {
                                                            m1342 = v1068;
                                                        }
                                                        At<u64>(frame, 0x150) = m1342;
                                                        u64 t587 = (u64)(t533 - 0x60ull);
                                                        u32 v1080 = (u32)At<u8>((void*)t533, 0x60);
                                                        At<u8>(frame, 0x158) = (u8)v1080;
                                                        u64 v1081 = At<u64>((void*)t587, 0x0);
                                                        u64 v1082 = At<u64>((void*)t587, 0x8);
                                                        u32 v1083 = At<u32>((void*)t533, -0x50);
                                                        At<u32>((void*)t533, -0x50) = 0x0;
                                                        At<u64>((void*)t582, 0x0) = v1081;
                                                        At<u64>((void*)t582, 0x8) = v1082;
                                                        u32 v1084 = (u32)At<u8>((void*)t533, -0x4C);
                                                        At<u32>((void*)t533, 0x18) = v1083;
                                                        u64 t588 = (u64)(t533 - 0x44ull);
                                                        At<u8>((void*)t533, -0x4C) = 0x0;
                                                        At<u8>((void*)t533, 0x1C) = (u8)v1084;
                                                        u64 v1085 = (u64)(s32)At<u32>((void*)t533, -0x48);
                                                        At<u32>((void*)t533, 0x20) = (u32)v1085;
                                                        if ((u32)v1085 != 0) {
                                                            u64 t589 = (u64)(t588 + (v1085 << 2));
                                                            u64 l212 = t588;
                                                            for (;;) {
                                                                u32 v1086 = At<u32>((void*)l212, 0x0);
                                                                At<u32>((void*)l212, 0x68) = v1086;
                                                                if (t589 == (u64)((u64)l212 + 0x4)) {
                                                                    break;
                                                                } else {
                                                                    l212 = (u64)((u64)l212 + 0x4);
                                                                    continue;
                                                                }
                                                            }
                                                        }
                                                        u64 v1087 = At<u64>((void*)t533, 0x50);
                                                        At<u32>((void*)t533, -0x48) = 0x0;
                                                        At<u32>((void*)t533, 0x48) = 0x0;
                                                        u64 m1349;
                                                        if (v1087 != 0) {
                                                            u64 v1088 = At<u64>(G_710182C348, 0x10);
                                                            u64 v1089 = At<u64>(G_710182C348, 0);
                                                            u64 t590 = (u64)(v1087 - v1089);
                                                            u64 t591 = (u64)(t590 >> 17);
                                                            u64 t592 = (u64)(t591 & 0x7FFFFFFFFFF8ull);
                                                            u64 t593 = (u64)((u8*)v1088) + t592;
                                                            u64 v1090 = At<u64>((void*)t593, 0x0);
                                                            u64 v1091 = At<u64>(G_710182C348, 0x20);
                                                            u64 t594 = (u64)((v1090 == 0x0ull) ? v1091 : v1090);
                                                            u64 m1347;
                                                            if (t594 == 0) {
                                                                m1347 = t594;
                                                            } else {
                                                                u64 v1092 = At<u64>((void*)t594, 0x0);
                                                                u64 v1093 = At<u64>((void*)v1092, 0x30);
                                                                u64 r110 = ((u64 (*)(u64, u64))v1093)(t594, v1087);
                                                                m1347 = r110;
                                                            }
                                                            m1349 = m1347;
                                                        } else {
                                                            m1349 = m1336;
                                                        }
                                                        u64 t595 = (u64)(t533 - 0x20ull);
                                                        u32 v1094 = At<u32>((void*)t533, -0x1C);
                                                        u64 t596 = (u64)(t533 + 0x24ull);
                                                        u32 v1095 = At<u32>((void*)t595, 0x0);
                                                        At<u64>((void*)t533, -0x10) = t588;
                                                        At<u8>((void*)t533, -0x4C) = 0x0;
                                                        u64 v1096 = At<u64>(frame, 0x38);
                                                        At<u32>((void*)t533, 0x48) = v1095;
                                                        At<u32>((void*)t533, 0x4C) = v1094;
                                                        u32 v1097 = (u32)At<u8>((void*)t533, 0x1C);
                                                        u64 v1098 = At<u64>((void*)t533, -0x18);
                                                        At<u64>((void*)t595, 0x0) = 0x0;
                                                        At<u64>((void*)t595, 0x8) = 0x0;
                                                        u64 t597 = (u64)((v1097 == 0x0u) ? t596 : v1098);
                                                        At<u64>((void*)t533, 0x50) = v1098;
                                                        At<u64>((void*)t533, 0x58) = t597;
                                                        u32 v1099 = (u32)At<u8>((void*)t533, -0x8);
                                                        At<u8>((void*)t533, 0x60) = (u8)v1099;
                                                        u64 v1100 = At<u64>(frame, 0x100);
                                                        u64 v1101 = At<u64>(frame, 0x108);
                                                        At<u64>((void*)t587, 0x0) = v1100;
                                                        At<u64>((void*)t587, 0x8) = v1101;
                                                        u64 v1102 = At<u64>(frame, 0x80);
                                                        u64 m1363;
                                                        if ((u64)((u64)t533 - 0x50) == v1102) {
                                                            m1363 = m1349;
                                                        } else {
                                                            u32 v1103 = At<u32>(frame, 0x110);
                                                            At<u32>((void*)t533, -0x50) = v1103;
                                                            u32 v1104 = (u32)At<u8>(frame, 0x114);
                                                            At<u8>((void*)t533, -0x4C) = (u8)v1104;
                                                            At<u32>(frame, 0x110) = 0x0;
                                                            At<u8>(frame, 0x114) = 0x0;
                                                            u64 v1105 = (u64)(s32)At<u32>(frame, 0x118);
                                                            At<u32>((void*)t533, -0x48) = (u32)v1105;
                                                            if ((u32)v1105 != 0) {
                                                                u64 t598 = (u64)(v1105 << 2);
                                                                u64 l213 = t588;
                                                                u64 l214 = t598;
                                                                u64 l215 = v1096;
                                                                for (;;) {
                                                                    u32 v1106 = At<u32>((void*)l215, 0x0);
                                                                    u64 t599 = (u64)(l214 - 0x4ull);
                                                                    At<u32>((void*)l213, 0x0) = v1106;
                                                                    if (l214 == 0x4ull) {
                                                                        break;
                                                                    } else {
                                                                        u64 nl213 = (u64)((u64)l213 + 0x4);
                                                                        u64 nl214 = t599;
                                                                        u64 nl215 = (u64)((u64)l215 + 0x4);
                                                                        l213 = nl213;
                                                                        l214 = nl214;
                                                                        l215 = nl215;
                                                                        continue;
                                                                    }
                                                                }
                                                            }
                                                            u64 v1107 = At<u64>(frame, 0x98);
                                                            At<u32>(frame, 0x118) = 0x0;
                                                            u64 m1360;
                                                            if (t595 == v1107) {
                                                                m1360 = m1349;
                                                            } else {
                                                                u64 v1108 = At<u64>((void*)t533, -0x18);
                                                                At<u32>((void*)t595, 0x0) = 0x0;
                                                                u64 m1358;
                                                                if (v1108 != 0) {
                                                                    u64 v1109 = At<u64>(G_710182C348, 0x10);
                                                                    u64 v1110 = At<u64>(G_710182C348, 0);
                                                                    u64 t600 = (u64)(v1108 - v1110);
                                                                    u64 t601 = (u64)(t600 >> 17);
                                                                    u64 t602 = (u64)(t601 & 0x7FFFFFFFFFF8ull);
                                                                    u64 t603 = (u64)((u8*)v1109) + t602;
                                                                    u64 v1111 = At<u64>((void*)t603, 0x0);
                                                                    u64 v1112 = At<u64>(G_710182C348, 0x20);
                                                                    u64 t604 = (u64)((v1111 == 0x0ull) ? v1112 : v1111);
                                                                    u64 m1356;
                                                                    if (t604 == 0) {
                                                                        m1356 = t604;
                                                                    } else {
                                                                        u64 v1113 = At<u64>((void*)t604, 0x0);
                                                                        u64 v1114 = At<u64>((void*)v1113, 0x30);
                                                                        u64 r111 = ((u64 (*)(u64, u64))v1114)(t604, v1108);
                                                                        m1356 = r111;
                                                                    }
                                                                    m1358 = m1356;
                                                                } else {
                                                                    m1358 = m1349;
                                                                }
                                                                u32 v1115 = At<u32>(frame, 0x140);
                                                                At<u32>((void*)t595, 0x0) = v1115;
                                                                u32 v1116 = At<u32>(frame, 0x144);
                                                                At<u32>((void*)t533, -0x1C) = v1116;
                                                                u64 v1117 = At<u64>(frame, 0x148);
                                                                At<u64>((void*)t533, -0x18) = v1117;
                                                                u64 v1118 = At<u64>(frame, 0x98);
                                                                At<u64>((void*)v1118, 0x0) = 0x0;
                                                                At<u64>((void*)v1118, 0x8) = 0x0;
                                                                m1360 = m1358;
                                                            }
                                                            u32 v1119 = (u32)At<u8>((void*)t533, -0x4C);
                                                            u64 v1120 = At<u64>((void*)t533, -0x18);
                                                            u64 t605 = (u64)((v1119 == 0x0u) ? t588 : v1120);
                                                            At<u64>((void*)t533, -0x10) = t605;
                                                            At<u64>(frame, 0x150) = v1096;
                                                            At<u8>(frame, 0x114) = 0x0;
                                                            m1363 = m1360;
                                                        }
                                                        u32 v1121 = (u32)At<u8>(frame, 0x158);
                                                        At<u8>((void*)t533, -0x8) = (u8)v1121;
                                                        u64 v1122 = At<u64>(frame, 0x148);
                                                        u64 m1369;
                                                        u64 m1370;
                                                        if (v1122 != 0) {
                                                            u64 v1123 = At<u64>(G_710182C348, 0x10);
                                                            u64 v1124 = At<u64>(G_710182C348, 0);
                                                            u64 t606 = (u64)(v1122 - v1124);
                                                            u64 t607 = (u64)(t606 >> 17);
                                                            u64 t608 = (u64)(t607 & 0x7FFFFFFFFFF8ull);
                                                            u64 t609 = (u64)((u8*)v1123) + t608;
                                                            u64 v1125 = At<u64>((void*)t609, 0x0);
                                                            u64 v1126 = At<u64>(G_710182C348, 0x20);
                                                            u64 t610 = (u64)((v1125 == 0x0ull) ? v1126 : v1125);
                                                            u64 m1367;
                                                            u64 m1368;
                                                            if (t610 == 0) {
                                                                m1367 = t610;
                                                                m1368 = v1122;
                                                            } else {
                                                                u64 v1127 = At<u64>((void*)t610, 0x0);
                                                                u64 v1128 = At<u64>((void*)v1127, 0x30);
                                                                Pair2 p112 = ((Pair2 (*)(u64, u64))v1128)(t610, v1122);
                                                                u64 r112 = p112.x;
                                                                u64 y112 = p112.y;
                                                                m1367 = r112;
                                                                m1368 = y112;
                                                            }
                                                            m1369 = m1367;
                                                            m1370 = m1368;
                                                        } else {
                                                            m1369 = m1363;
                                                            m1370 = v1122;
                                                        }
                                                        u64 v1129 = self->mUnk20;
                                                        u64 m1409;
                                                        if ((u64)((u64)t533 - 0x68) != v1129) {
                                                            u64 m1406;
                                                            u64 l216 = m1369;
                                                            u64 l217 = m1370;
                                                            u64 l218 = l189;
                                                            u64 l219 = (u64)((u64)t533 - 0x68);
                                                            for (;;) {
                                                                u32 v1130 = At<u32>((void*)l218, -0xD0);
                                                                u32 v1131 = At<u32>((void*)l219, 0x0);
                                                                if (v1130 != v1131) {
                                                                    m1409 = l217;
                                                                    goto tail128;
                                                                } else {
                                                                    u64 v1132 = At<u64>((void*)l218, -0x60);
                                                                    u64 v1133 = At<u64>((void*)l218, -0x58);
                                                                    At<u64>(frame, 0x100) = v1132;
                                                                    At<u64>(frame, 0x108) = v1133;
                                                                    u32 v1134 = At<u32>((void*)l218, -0x50);
                                                                    At<u32>(frame, 0x110) = v1134;
                                                                    u32 v1135 = (u32)At<u8>((void*)l218, -0x4C);
                                                                    At<u8>(frame, 0x114) = (u8)v1135;
                                                                    At<u32>((void*)l218, -0x50) = 0x0;
                                                                    At<u8>((void*)l218, -0x4C) = 0x0;
                                                                    u64 v1136 = (u64)(s32)At<u32>((void*)l218, -0x48);
                                                                    At<u32>(frame, 0x118) = (u32)v1136;
                                                                    if ((s32)(u32)v1136 >= (s32)0x1u) {
                                                                        u64 l220 = 0x0;
                                                                        for (;;) {
                                                                            u64 t611 = (u64)(l220 << 2);
                                                                            u64 t612 = (u64)(l218 + t611);
                                                                            u32 v1137 = At<u32>((void*)t612, -0x44);
                                                                            u64 t613 = (u64)((u8*)v1096) + t611;
                                                                            At<u32>((void*)t613, 0x0) = v1137;
                                                                            if (v1136 == (u64)((u64)l220 + 0x1)) {
                                                                                break;
                                                                            } else {
                                                                                l220 = (u64)((u64)l220 + 0x1);
                                                                                continue;
                                                                            }
                                                                        }
                                                                    }
                                                                    u32 v1138 = At<u32>((void*)l218, -0x20);
                                                                    At<u32>((void*)l218, -0x48) = 0x0;
                                                                    At<u32>(frame, 0x140) = v1138;
                                                                    u32 v1139 = At<u32>((void*)l218, -0x1C);
                                                                    At<u32>(frame, 0x144) = v1139;
                                                                    u64 v1140 = At<u64>((void*)l218, -0x18);
                                                                    At<u64>(frame, 0x148) = v1140;
                                                                    At<u64>((void*)l218, -0x20) = 0x0;
                                                                    At<u64>((void*)l218, -0x18) = 0x0;
                                                                    u32 v1141 = (u32)At<u8>(frame, 0x114);
                                                                    u64 m1374;
                                                                    if (v1141 != 0) {
                                                                        u64 v1142 = At<u64>(frame, 0x148);
                                                                        m1374 = v1142;
                                                                    } else {
                                                                        m1374 = v1096;
                                                                    }
                                                                    At<u64>(frame, 0x150) = m1374;
                                                                    u32 v1143 = (u32)At<u8>((void*)l218, -0x8);
                                                                    At<u8>(frame, 0x158) = (u8)v1143;
                                                                    u64 v1144 = At<u64>((void*)l218, -0xC8);
                                                                    u64 v1145 = At<u64>((void*)l218, -0xC0);
                                                                    u32 v1146 = At<u32>((void*)l218, -0xB8);
                                                                    At<u32>((void*)l218, -0xB8) = 0x0;
                                                                    At<u64>((void*)l218, -0x60) = v1144;
                                                                    At<u64>((void*)l218, -0x58) = v1145;
                                                                    u32 v1147 = (u32)At<u8>((void*)l218, -0xB4);
                                                                    At<u8>((void*)l218, -0xB4) = 0x0;
                                                                    At<u32>((void*)l218, -0x50) = v1146;
                                                                    At<u8>((void*)l218, -0x4C) = (u8)v1147;
                                                                    u64 v1148 = (u64)(s32)At<u32>((void*)l218, -0xB0);
                                                                    At<u32>((void*)l218, -0x48) = (u32)v1148;
                                                                    if ((u32)v1148 != 0) {
                                                                        u64 t614 = (u64)((u64)((u64)l218 - 0xAC) + (v1148 << 2));
                                                                        u64 l221 = 0xFFFFFFFFFFFFFF54;
                                                                        for (;;) {
                                                                            u64 t615 = (u64)(l218 + l221);
                                                                            u32 v1149 = At<u32>((void*)t615, 0x0);
                                                                            At<u32>((void*)t615, 0x68) = v1149;
                                                                            u64 t616 = (u64)(t615 + 0x4ull);
                                                                            if (t616 == t614) {
                                                                                break;
                                                                            } else {
                                                                                l221 = (u64)((u64)l221 + 0x4);
                                                                                continue;
                                                                            }
                                                                        }
                                                                    }
                                                                    u64 v1150 = At<u64>((void*)l218, -0x18);
                                                                    At<u32>((void*)l218, -0xB0) = 0x0;
                                                                    At<u32>((void*)l218, -0x20) = 0x0;
                                                                    u64 m1383;
                                                                    if (v1150 != 0) {
                                                                        u64 v1151 = At<u64>(G_710182C348, 0x10);
                                                                        u64 v1152 = At<u64>(G_710182C348, 0);
                                                                        u64 t617 = (u64)(v1150 - v1152);
                                                                        u64 t618 = (u64)(t617 >> 17);
                                                                        u64 t619 = (u64)(t618 & 0x7FFFFFFFFFF8ull);
                                                                        u64 t620 = (u64)((u8*)v1151) + t619;
                                                                        u64 v1153 = At<u64>((void*)t620, 0x0);
                                                                        u64 v1154 = At<u64>(G_710182C348, 0x20);
                                                                        u64 t621 = (u64)((v1153 == 0x0ull) ? v1154 : v1153);
                                                                        u64 m1381;
                                                                        if (t621 == 0) {
                                                                            m1381 = t621;
                                                                        } else {
                                                                            u64 v1155 = At<u64>((void*)t621, 0x0);
                                                                            u64 v1156 = At<u64>((void*)v1155, 0x30);
                                                                            u64 r113 = ((u64 (*)(u64, u64))v1156)(t621, v1150);
                                                                            m1381 = r113;
                                                                        }
                                                                        m1383 = m1381;
                                                                    } else {
                                                                        m1383 = l216;
                                                                    }
                                                                    u32 v1157 = At<u32>((void*)l218, -0x88);
                                                                    u32 v1158 = At<u32>((void*)l218, -0x84);
                                                                    At<void*>((void*)l218, -0x78) = (u8*)l218 - 0xAC;
                                                                    At<u8>((void*)l218, -0xB4) = 0x0;
                                                                    At<u32>((void*)l218, -0x20) = v1157;
                                                                    At<u32>((void*)l218, -0x1C) = v1158;
                                                                    u32 v1159 = (u32)At<u8>((void*)l218, -0x4C);
                                                                    u64 v1160 = At<u64>((void*)l218, -0x80);
                                                                    At<u64>((void*)l218, -0x88) = 0x0;
                                                                    At<u64>((void*)l218, -0x80) = 0x0;
                                                                    u64 t622 = (u64)((v1159 == 0x0u) ? (u64)((u64)l218 - 0x44) : v1160);
                                                                    At<u64>((void*)l218, -0x18) = v1160;
                                                                    At<u64>((void*)l218, -0x10) = t622;
                                                                    u32 v1161 = (u32)At<u8>((void*)l218, -0x70);
                                                                    At<u8>((void*)l218, -0x8) = (u8)v1161;
                                                                    u64 v1162 = At<u64>(frame, 0x100);
                                                                    u64 v1163 = At<u64>(frame, 0x108);
                                                                    At<u64>((void*)l218, -0xC8) = v1162;
                                                                    At<u64>((void*)l218, -0xC0) = v1163;
                                                                    u64 v1164 = At<u64>(frame, 0x80);
                                                                    u64 m1397;
                                                                    if ((u64)((u64)l218 - 0xB8) == v1164) {
                                                                        m1397 = m1383;
                                                                    } else {
                                                                        u32 v1165 = At<u32>(frame, 0x110);
                                                                        At<u32>((void*)l218, -0xB8) = v1165;
                                                                        u32 v1166 = (u32)At<u8>(frame, 0x114);
                                                                        At<u8>((void*)l218, -0xB4) = (u8)v1166;
                                                                        At<u32>(frame, 0x110) = 0x0;
                                                                        At<u8>(frame, 0x114) = 0x0;
                                                                        u64 v1167 = (u64)(s32)At<u32>(frame, 0x118);
                                                                        At<u32>((void*)l218, -0xB0) = (u32)v1167;
                                                                        if ((u32)v1167 != 0) {
                                                                            u64 t623 = (u64)(v1167 << 2);
                                                                            u64 l222 = 0x0;
                                                                            for (;;) {
                                                                                u64 t624 = (u64)((u8*)v1096) + l222;
                                                                                u32 v1168 = At<u32>((void*)t624, 0x0);
                                                                                u64 t625 = (u64)(l218 + l222);
                                                                                At<u32>((void*)t625, -0xAC) = v1168;
                                                                                if (t623 == (u64)((u64)l222 + 0x4)) {
                                                                                    break;
                                                                                } else {
                                                                                    l222 = (u64)((u64)l222 + 0x4);
                                                                                    continue;
                                                                                }
                                                                            }
                                                                        }
                                                                        u64 v1169 = At<u64>(frame, 0x98);
                                                                        At<u32>(frame, 0x118) = 0x0;
                                                                        u64 m1394;
                                                                        if ((u64)((u64)l218 - 0x88) == v1169) {
                                                                            m1394 = m1383;
                                                                        } else {
                                                                            u64 v1170 = At<u64>((void*)l218, -0x80);
                                                                            At<u32>((void*)l218, -0x88) = 0x0;
                                                                            u64 m1392;
                                                                            if (v1170 != 0) {
                                                                                u64 v1171 = At<u64>(G_710182C348, 0x10);
                                                                                u64 v1172 = At<u64>(G_710182C348, 0);
                                                                                u64 t626 = (u64)(v1170 - v1172);
                                                                                u64 t627 = (u64)(t626 >> 17);
                                                                                u64 t628 = (u64)(t627 & 0x7FFFFFFFFFF8ull);
                                                                                u64 t629 = (u64)((u8*)v1171) + t628;
                                                                                u64 v1173 = At<u64>((void*)t629, 0x0);
                                                                                u64 v1174 = At<u64>(G_710182C348, 0x20);
                                                                                u64 t630 = (u64)((v1173 == 0x0ull) ? v1174 : v1173);
                                                                                u64 m1390;
                                                                                if (t630 == 0) {
                                                                                    m1390 = t630;
                                                                                } else {
                                                                                    u64 v1175 = At<u64>((void*)t630, 0x0);
                                                                                    u64 v1176 = At<u64>((void*)v1175, 0x30);
                                                                                    u64 r114 = ((u64 (*)(u64, u64))v1176)(t630, v1170);
                                                                                    m1390 = r114;
                                                                                }
                                                                                m1392 = m1390;
                                                                            } else {
                                                                                m1392 = m1383;
                                                                            }
                                                                            u32 v1177 = At<u32>(frame, 0x140);
                                                                            At<u32>((void*)l218, -0x88) = v1177;
                                                                            u32 v1178 = At<u32>(frame, 0x144);
                                                                            At<u32>((void*)l218, -0x84) = v1178;
                                                                            u64 v1179 = At<u64>(frame, 0x148);
                                                                            At<u64>((void*)l218, -0x80) = v1179;
                                                                            u64 v1180 = At<u64>(frame, 0x98);
                                                                            At<u64>((void*)v1180, 0x0) = 0x0;
                                                                            At<u64>((void*)v1180, 0x8) = 0x0;
                                                                            m1394 = m1392;
                                                                        }
                                                                        u32 v1181 = (u32)At<u8>((void*)l218, -0xB4);
                                                                        u64 v1182 = At<u64>((void*)l218, -0x80);
                                                                        u64 t631 = (u64)((v1181 == 0x0u) ? (u64)((u64)l218 - 0xAC) : v1182);
                                                                        At<u64>((void*)l218, -0x78) = t631;
                                                                        At<u64>(frame, 0x150) = v1096;
                                                                        At<u8>(frame, 0x114) = 0x0;
                                                                        m1397 = m1394;
                                                                    }
                                                                    u32 v1183 = (u32)At<u8>(frame, 0x158);
                                                                    At<u8>((void*)l218, -0x70) = (u8)v1183;
                                                                    u64 v1184 = At<u64>(frame, 0x148);
                                                                    u64 m1403;
                                                                    u64 m1404;
                                                                    if (v1184 == 0) {
                                                                        m1403 = m1397;
                                                                        m1404 = v1184;
                                                                    } else {
                                                                        u64 v1185 = At<u64>(G_710182C348, 0x10);
                                                                        u64 v1186 = At<u64>(G_710182C348, 0);
                                                                        u64 t632 = (u64)(v1184 - v1186);
                                                                        u64 t633 = (u64)(t632 >> 17);
                                                                        u64 t634 = (u64)(t633 & 0x7FFFFFFFFFF8ull);
                                                                        u64 t635 = (u64)((u8*)v1185) + t634;
                                                                        u64 v1187 = At<u64>((void*)t635, 0x0);
                                                                        u64 v1188 = At<u64>(G_710182C348, 0x20);
                                                                        u64 t636 = (u64)((v1187 == 0x0ull) ? v1188 : v1187);
                                                                        u64 m1401;
                                                                        u64 m1402;
                                                                        if (t636 == 0) {
                                                                            m1401 = t636;
                                                                            m1402 = v1184;
                                                                        } else {
                                                                            u64 v1189 = At<u64>((void*)t636, 0x0);
                                                                            u64 v1190 = At<u64>((void*)v1189, 0x30);
                                                                            Pair2 p115 = ((Pair2 (*)(u64, u64))v1190)(t636, v1184);
                                                                            u64 r115 = p115.x;
                                                                            u64 y115 = p115.y;
                                                                            m1401 = r115;
                                                                            m1402 = y115;
                                                                        }
                                                                        m1403 = m1401;
                                                                        m1404 = m1402;
                                                                    }
                                                                    u64 v1191 = self->mUnk20;
                                                                    At<u32>(frame, 0x8C) = 0x1;
                                                                    if ((u64)((u64)l219 - 0x68) == v1191) {
                                                                        m1406 = m1404;
                                                                        break;
                                                                    } else {
                                                                        u64 nl216 = m1403;
                                                                        u64 nl217 = m1404;
                                                                        u64 nl218 = (u64)((u64)l218 - 0x68);
                                                                        u64 nl219 = (u64)((u64)l219 - 0x68);
                                                                        l216 = nl216;
                                                                        l217 = nl217;
                                                                        l218 = nl218;
                                                                        l219 = nl219;
                                                                        continue;
                                                                    }
                                                                }
                                                            }
                                                            m1414 = m1406;
                                                            break;
                                                        } else {
                                                            m1409 = m1370;
                                                            goto tail128;
                                                        }
                                                        tail128:;
                                                        {
                                                            At<u32>(frame, 0x8C) = 0x1;
                                                            m1414 = m1409;
                                                            break;
                                                        }
                                                    }
                                                }
                                            } else {
                                                if (t532 != (u64)((u64)l190 + 0x68)) {
                                                    u64 nl189 = (u64)((u64)l189 + 0x68);
                                                    u64 nl190 = (u64)((u64)l190 + 0x68);
                                                    l189 = nl189;
                                                    l190 = nl190;
                                                    continue;
                                                } else {
                                                    goto tail121;
                                                }
                                            }
                                        }
                                        m1658 = m1414;
                                        goto tail130;
                                    }
                                    tail121:;
                                    {
                                        u64 m1653;
                                        if (((0x0u >> 0) & 1) != 0) {
                                            m1653 = 0xFFFFFFFF;
                                        } else {
                                            u64 v1192 = At<u64>((void*)v51, 0x0);
                                            u64 v1193 = At<u64>((void*)v1192, 0x68);
                                            u64 r116 = ((u64 (*)(u64, u32))v1193)(v51, 0xFFFFFFFF);
                                            u32 v1194 = self->mUnk08;
                                            u32 v1195 = At<u32>((void*)r116, 0x0);
                                            u32 v1196 = At<u32>((void*)r116, 0x4);
                                            At<u8>(frame, 0xB4) = 0x0;
                                            At<u32>(frame, 0xB8) = 0x0;
                                            At<u8>(frame, 0xF8) = 0x0;
                                            At<u32>(frame, 0xA8) = v1194;
                                            u64 v1197 = At<u64>(frame, 0x48);
                                            At<u32>(frame, 0xAC) = v1196;
                                            At<u32>(frame, 0xB0) = 0x0;
                                            At<u32>(frame, 0xA0) = v49;
                                            At<u32>(frame, 0xA4) = v1195;
                                            At<u64>((void*)v1197, 0x0) = 0x0;
                                            At<u64>((void*)v1197, 0x8) = 0x0;
                                            u64 v1198 = At<u64>(frame, 0x58);
                                            At<u64>(frame, 0xF0) = v1198;
                                            u32 m1423;
                                            u32 m1424;
                                            if (!(v1196 != 0x1u)) {
                                                u32 v1199 = At<u32>((void*)l26, 0x4);
                                                m1423 = v1199;
                                                goto tail131;
                                            }
                                            {
                                                if (v1196 == 0) {
                                                    m1423 = v49;
                                                    goto tail131;
                                                }
                                                m1424 = 0x0;
                                                goto tail132;
                                            }
                                            tail131:;
                                            {
                                                At<u32>(frame, 0xB8) = 0x1;
                                                At<u32>(frame, 0xBC) = m1423;
                                                At<u32>(frame, 0xB0) = 0x1;
                                                m1424 = 0x1;
                                            }
                                            tail132:;
                                            u32 v1200 = self->mUnk18;
                                            u32 v1201 = self->mUnk1C;
                                            u64 t637 = (u64)(s32)v1201;
                                            u32 t638 = (u32)(v1200 + 0x1u);
                                            u32 m1542;
                                            u32 m1545;
                                            u64 m1543;
                                            if (t638 > (u32)t637) {
                                                u64 v1202 = At<u64>(frame, 0x58);
                                                u32 m1532;
                                                u32 m1535;
                                                u64 m1533;
                                                if ((((u32)((u32)t637 + 0x9u) < (u32)t637) && (u32)((u32)t637 + 0x9u) != 0)) {
                                                    m1532 = m1424;
                                                    m1535 = v1195;
                                                    m1533 = v1202;
                                                } else {
                                                    u64 t639 = (u64)(t637 + 0x8ull);
                                                    u32 m1483;
                                                    u64 m1480;
                                                    u64 m1478;
                                                    if (t639 == 0) {
                                                        m1483 = v1200;
                                                        m1480 = 0x0;
                                                        m1478 = r116;
                                                    } else {
                                                        u64 v1203 = At<u64>(G_710182C348, 0x20);
                                                        u64 r117 = Fn_nn_os();
                                                        u64 v1204 = At<u64>(G_710182C3A0, 0);
                                                        u64 m1440;
                                                        u64 m1472;
                                                        u64 m1470;
                                                        if (v1204 == r117) {
                                                            m1440 = 0x0;
                                                            goto tail133;
                                                        }
                                                        {
                                                            u64 v1205 = At<u64>(G_710182C3A8, 0);
                                                            if (v1205 == r117) {
                                                                m1440 = 0x1;
                                                                goto tail133;
                                                            }
                                                            u64 v1206 = At<u64>(G_710182C3B0, 0);
                                                            if (v1206 == r117) {
                                                                m1440 = 0x2;
                                                                goto tail133;
                                                            }
                                                            u64 v1207 = At<u64>(G_710182C3B8, 0);
                                                            if (v1207 == r117) {
                                                                m1440 = 0x3;
                                                                goto tail133;
                                                            }
                                                            u64 v1208 = At<u64>(G_710182C3C0, 0);
                                                            if (v1208 == r117) {
                                                                m1440 = 0x4;
                                                                goto tail133;
                                                            }
                                                            u64 v1209 = At<u64>(G_710182C3C8, 0);
                                                            if (v1209 == r117) {
                                                                m1440 = 0x5;
                                                                goto tail133;
                                                            }
                                                            u64 v1210 = At<u64>(G_710182C3D0, 0);
                                                            if (v1210 == r117) {
                                                                m1440 = 0x6;
                                                                goto tail133;
                                                            }
                                                            u64 v1211 = At<u64>(G_710182C3D8, 0);
                                                            if (v1211 == r117) {
                                                                m1440 = 0x7;
                                                                goto tail133;
                                                            }
                                                            u64 v1212 = At<u64>(G_710182C3E0, 0);
                                                            if (v1212 == r117) {
                                                                m1440 = 0x8;
                                                                goto tail133;
                                                            }
                                                            u64 v1213 = At<u64>(G_710182C3E8, 0);
                                                            if (v1213 == r117) {
                                                                m1440 = 0x9;
                                                                goto tail133;
                                                            }
                                                            u64 v1214 = At<u64>(G_710182C3F0, 0);
                                                            if (v1214 == r117) {
                                                                m1440 = 0xA;
                                                                goto tail133;
                                                            }
                                                            u64 v1215 = At<u64>(G_710182C3F8, 0);
                                                            if (v1215 == r117) {
                                                                m1440 = 0xB;
                                                                goto tail133;
                                                            }
                                                            u64 v1216 = At<u64>(G_710182C400, 0);
                                                            if (v1216 == r117) {
                                                                m1440 = 0xC;
                                                                goto tail133;
                                                            }
                                                            u64 v1217 = At<u64>(G_710182C408, 0);
                                                            if (v1217 == r117) {
                                                                m1440 = 0xD;
                                                                goto tail133;
                                                            }
                                                            u64 v1218 = At<u64>(G_710182C410, 0);
                                                            if (v1218 == r117) {
                                                                m1440 = 0xE;
                                                                goto tail133;
                                                            }
                                                            u64 v1219 = At<u64>(G_710182C418, 0);
                                                            u64 m1439;
                                                            u64 m1437;
                                                            if (v1219 == r117) {
                                                                m1440 = 0xF;
                                                                goto tail133;
                                                            } else {
                                                                goto tail148;
                                                            }
                                                            tail148:;
                                                            {
                                                                u64 m1432;
                                                                u64 m1430;
                                                                if (v1203 == 0) {
                                                                    m1432 = v1203;
                                                                    m1430 = r117;
                                                                } else {
                                                                    u64 t640 = (u64)(t639 * 0x68ull);
                                                                    u64 v1220 = At<u64>((void*)v1203, 0x0);
                                                                    u64 v1221 = At<u64>((void*)v1220, 0x28);
                                                                    u64 r118 = ((u64 (*)(u64, u64, u32, u32, u32, u32))v1221)(v1203, t640, 0x8, 0x0, 0x1, 0x0);
                                                                    m1432 = r118;
                                                                    m1430 = r118;
                                                                }
                                                                m1439 = m1432;
                                                                m1437 = m1430;
                                                            }
                                                            m1472 = m1439;
                                                            m1470 = m1437;
                                                            goto tail150;
                                                        }
                                                        tail133:;
                                                        {
                                                            u64 t641 = (u64)((u64)(u64)G_710182C3A0 + (m1440 << 1));
                                                            u32 v1222 = (u32)At<u16>((void*)t641, 0x80);
                                                            u64 m1457;
                                                            u64 m1465;
                                                            u64 m1463;
                                                            u64 m1449;
                                                            u64 m1447;
                                                            if (((v1222 >> 10) & 1) == 0) {
                                                                if (!(v1203 == 0)) {
                                                                    m1457 = v1203;
                                                                    goto tail151;
                                                                }
                                                                m1449 = v1203;
                                                                m1447 = r117;
                                                            } else {
                                                                u64 r119 = Fn_nn_os();
                                                                u64 v1223 = At<u64>(G_710182C440, 0);
                                                                u64 m1441;
                                                                u64 m1442;
                                                                if (v1223 == r119) {
                                                                    m1441 = 0x0;
                                                                    goto tail152;
                                                                }
                                                                {
                                                                    u64 v1224 = At<u64>(G_710182C448, 0);
                                                                    if (v1224 == r119) {
                                                                        m1441 = 0x1;
                                                                        goto tail152;
                                                                    }
                                                                    u64 v1225 = At<u64>(G_710182C450, 0);
                                                                    if (v1225 == r119) {
                                                                        m1441 = 0x2;
                                                                        goto tail152;
                                                                    }
                                                                    u64 v1226 = At<u64>(G_710182C458, 0);
                                                                    if (v1226 == r119) {
                                                                        m1441 = 0x3;
                                                                        goto tail152;
                                                                    }
                                                                    u64 v1227 = At<u64>(G_710182C460, 0);
                                                                    if (v1227 == r119) {
                                                                        m1441 = 0x4;
                                                                        goto tail152;
                                                                    }
                                                                    u64 v1228 = At<u64>(G_710182C460, 0x8);
                                                                    if (!(v1228 != r119)) {
                                                                        m1441 = 0x5;
                                                                        goto tail152;
                                                                    }
                                                                    u64 v1229 = At<u64>(G_710182C470, 0);
                                                                    if (v1229 == r119) {
                                                                        m1441 = 0x6;
                                                                        goto tail152;
                                                                    }
                                                                    u64 v1230 = At<u64>(G_710182C478, 0);
                                                                    if (v1230 == r119) {
                                                                        m1441 = 0x7;
                                                                        goto tail152;
                                                                    }
                                                                    u64 v1231 = At<u64>(G_710182C480, 0);
                                                                    if (v1231 == r119) {
                                                                        m1441 = 0x8;
                                                                        goto tail152;
                                                                    }
                                                                    u64 v1232 = At<u64>(G_710182C488, 0);
                                                                    if (v1232 == r119) {
                                                                        m1441 = 0x9;
                                                                        goto tail152;
                                                                    }
                                                                    u64 v1233 = At<u64>(G_710182C490, 0);
                                                                    if (v1233 == r119) {
                                                                        m1441 = 0xA;
                                                                        goto tail152;
                                                                    }
                                                                    u64 v1234 = At<u64>(G_710182C498, 0);
                                                                    if (v1234 == r119) {
                                                                        m1441 = 0xB;
                                                                        goto tail152;
                                                                    }
                                                                    u64 v1235 = At<u64>(G_710182C4A0, 0);
                                                                    if (v1235 == r119) {
                                                                        m1441 = 0xC;
                                                                        goto tail152;
                                                                    }
                                                                    u64 v1236 = At<u64>(G_710182C4A8, 0);
                                                                    if (v1236 == r119) {
                                                                        m1441 = 0xD;
                                                                        goto tail152;
                                                                    }
                                                                    u64 v1237 = At<u64>(G_710182C4B0, 0);
                                                                    if (v1237 == r119) {
                                                                        m1441 = 0xE;
                                                                        goto tail152;
                                                                    }
                                                                    u64 v1238 = At<u64>(G_710182C4B8, 0);
                                                                    if (!(v1238 != r119)) {
                                                                        m1441 = 0xF;
                                                                        goto tail152;
                                                                    }
                                                                    m1442 = (u64)(u64)G_71013C1A10;
                                                                    goto tail157;
                                                                }
                                                                tail152:;
                                                                {
                                                                    u64 t642 = (u64)((u64)(u64)G_710182C440 + (u64)(u64)(u32)(u32)m1441 * (u64)(u64)(u32)0x30u);
                                                                    u64 t643 = (u64)(t642 + 0x80ull);
                                                                    m1442 = t643;
                                                                }
                                                                tail157:;
                                                                u64 v1239 = At<u64>((void*)m1442, 0x28);
                                                                u64 t644 = (u64)((v1239 == 0x0ull) ? v1203 : v1239);
                                                                if (t644 != 0) {
                                                                    m1457 = t644;
                                                                    goto tail151;
                                                                }
                                                                m1449 = t644;
                                                                m1447 = r119;
                                                            }
                                                            m1465 = m1449;
                                                            m1463 = m1447;
                                                            goto tail158;
                                                            tail151:;
                                                            {
                                                                u64 t645 = (u64)(t639 * 0x68ull);
                                                                u64 v1240 = At<u64>((void*)m1457, 0x0);
                                                                u64 v1241 = At<u64>((void*)v1240, 0x28);
                                                                u64 r120 = ((u64 (*)(u64, u64, u32, u32, u32, u32))v1241)(m1457, t645, 0x8, (u64)v1222, 0x1, 0x0);
                                                                m1465 = r120;
                                                                m1463 = r120;
                                                            }
                                                            tail158:;
                                                            m1472 = m1465;
                                                            m1470 = m1463;
                                                        }
                                                        tail150:;
                                                        u64 v1242 = At<u64>(frame, 0x90);
                                                        u32 v1243 = At<u32>((void*)v1242, 0x0);
                                                        m1483 = v1243;
                                                        m1480 = m1472;
                                                        m1478 = m1470;
                                                    }
                                                    u64 v1244 = self->mUnk20;
                                                    u64 m1513;
                                                    if (m1483 != 0) {
                                                        u64 t646 = (u64)(s32)m1483;
                                                        u64 t647 = (u64)((u64)(s64)(s32)(u32)t646 * (u64)(s64)(s32)0x68u);
                                                        u64 m1488;
                                                        u64 l223 = m1478;
                                                        u64 l224 = t647;
                                                        u64 l225 = m1480;
                                                        u64 l226 = v1244;
                                                        for (;;) {
                                                            u64 r121 = Fn_HybridU32List3E00_C2EOS_(l225, l226);
                                                            u64 t648 = (u64)(l224 - 0x68ull);
                                                            if (l224 != 0x68ull) {
                                                                u64 nl223 = r121;
                                                                u64 nl224 = t648;
                                                                u64 nl225 = (u64)((u64)l225 + 0x68);
                                                                u64 nl226 = (u64)((u64)l226 + 0x68);
                                                                l223 = nl223;
                                                                l224 = nl224;
                                                                l225 = nl225;
                                                                l226 = nl226;
                                                                continue;
                                                            } else {
                                                                m1488 = r121;
                                                                break;
                                                            }
                                                        }
                                                        u64 v1245 = self->mUnk20;
                                                        u64 v1246 = (u64)(s32)self->mUnk18;
                                                        u64 m1506;
                                                        if ((u32)v1246 == 0) {
                                                            m1506 = v1245;
                                                        } else {
                                                            u64 t649 = (u64)((u64)(s64)(s32)(u32)v1246 * (u64)(s64)(s32)0x68u);
                                                            u64 l227 = m1488;
                                                            u64 l228 = t649;
                                                            u64 l229 = (u64)((u64)v1245 + 0x50);
                                                            for (;;) {
                                                                u64 v1247 = At<u64>((void*)l229, 0x0);
                                                                u64 r122 = Fn_Free(v1247, 0x0);
                                                                u64 t650 = (u64)(l228 - 0x68ull);
                                                                if (l228 != 0x68ull) {
                                                                    u64 nl227 = r122;
                                                                    u64 nl228 = t650;
                                                                    u64 nl229 = (u64)((u64)l229 + 0x68);
                                                                    l227 = nl227;
                                                                    l228 = nl228;
                                                                    l229 = nl229;
                                                                    continue;
                                                                } else {
                                                                    break;
                                                                }
                                                            }
                                                            u64 v1248 = self->mUnk20;
                                                            m1506 = v1248;
                                                        }
                                                        m1513 = m1506;
                                                    } else {
                                                        m1513 = v1244;
                                                    }
                                                    if (m1513 != 0) {
                                                        u64 v1249 = At<u64>(G_710182C348, 0x10);
                                                        u64 v1250 = At<u64>(G_710182C348, 0);
                                                        u64 t651 = (u64)(m1513 - v1250);
                                                        u64 t652 = (u64)(t651 >> 17);
                                                        u64 t653 = (u64)(t652 & 0x7FFFFFFFFFF8ull);
                                                        u64 t654 = (u64)((u8*)v1249) + t653;
                                                        u64 v1251 = At<u64>((void*)t654, 0x0);
                                                        u64 v1252 = At<u64>(G_710182C348, 0x20);
                                                        u64 t655 = (u64)((v1251 == 0x0ull) ? v1252 : v1251);
                                                        if (!(t655 == 0)) {
                                                            u64 v1253 = At<u64>((void*)t655, 0x0);
                                                            u64 v1254 = At<u64>((void*)v1253, 0x30);
                                                            ((void (*)(u64, u64))v1254)(t655, m1513);
                                                        }
                                                    }
                                                    self->mUnk20 = m1480;
                                                    u64 v1255 = At<u64>(frame, 0xF0);
                                                    u32 v1256 = At<u32>(frame, 0xA4);
                                                    self->mUnk1C = (u32)t639;
                                                    u32 v1257 = At<u32>(frame, 0xB0);
                                                    m1532 = v1257;
                                                    m1535 = v1256;
                                                    m1533 = v1255;
                                                }
                                                m1542 = m1532;
                                                m1545 = m1535;
                                                m1543 = m1533;
                                            } else {
                                                u64 v1258 = At<u64>(frame, 0x58);
                                                m1542 = m1424;
                                                m1545 = v1195;
                                                m1543 = v1258;
                                            }
                                            u64 v1259 = At<u64>(frame, 0xA0);
                                            u64 v1260 = At<u64>(frame, 0xA8);
                                            u64 t656 = (u64)(s32)m1542;
                                            u64 v1261 = At<u64>(frame, 0x50);
                                            At<u8>(frame, 0x11C) = 0x0;
                                            At<u32>(frame, 0x120) = 0x0;
                                            At<u32>(frame, 0x100) = m1545;
                                            At<u32>(frame, 0x118) = m1542;
                                            At<u64>((void*)v1261, 0x0) = v1259;
                                            At<u64>((void*)v1261, 0x8) = v1260;
                                            u64 v1262 = At<u64>(frame, 0x60);
                                            At<u64>((void*)v1262, 0x0) = 0x0;
                                            At<u64>((void*)v1262, 0x8) = 0x0;
                                            u64 v1263 = At<u64>(frame, 0x68);
                                            At<u64>(frame, 0x158) = v1263;
                                            if (m1542 >= 0x9u) {
                                                u64 t657 = (u64)(t656 << 2);
                                                At<u8>(frame, 0x11C) = 0x1;
                                                u64 r124 = Fn__ZnamPKcPv(t657, G_71013B3A56, 0x0);
                                                u64 v1264 = At<u64>(frame, 0x150);
                                                u64 v1265 = (u64)(s32)At<u32>(frame, 0x148);
                                                u64 m1548;
                                                if ((u32)v1265 == 0) {
                                                    m1548 = v1264;
                                                } else {
                                                    u64 t658 = (u64)(v1265 << 2);
                                                    u64 l230 = v1264;
                                                    u64 l231 = t658;
                                                    u64 l232 = r124;
                                                    for (;;) {
                                                        u32 v1266 = At<u32>((void*)l230, 0x0);
                                                        u64 t659 = (u64)(l231 - 0x4ull);
                                                        At<u32>((void*)l232, 0x0) = v1266;
                                                        if (l231 != 0x4ull) {
                                                            u64 nl230 = (u64)((u64)l230 + 0x4);
                                                            u64 nl231 = t659;
                                                            u64 nl232 = (u64)((u64)l232 + 0x4);
                                                            l230 = nl230;
                                                            l231 = nl231;
                                                            l232 = nl232;
                                                            continue;
                                                        } else {
                                                            break;
                                                        }
                                                    }
                                                    u64 v1267 = At<u64>(frame, 0x150);
                                                    m1548 = v1267;
                                                }
                                                Floats4f r125 = ((Floats4f (*)(u64, u32))Fn_Free)(m1548, 0x0);
                                                u64 xj125_1 = JUNK_X(1);
                                                u64 v1268 = (u64)(s32)At<u32>(frame, 0x120);
                                                At<u64>(frame, 0x150) = r124;
                                                At<u32>(frame, 0x14C) = m1542;
                                                u64 m1570;
                                                if ((u32)v1268 == 0) {
                                                    m1570 = r124;
                                                } else {
                                                    u64 v1269 = At<u64>(frame, 0x68);
                                                    u64 t660 = (u64)(v1268 << 2);
                                                    f32 l233 = r125.f0;
                                                    f32 l234 = r125.f1;
                                                    f32 l235 = r125.f2;
                                                    f32 l236 = r125.f3;
                                                    u64 l237 = xj125_1;
                                                    u64 l238 = t660;
                                                    u64 l239 = v1269;
                                                    for (;;) {
                                                        u32 v1270 = At<u32>(frame, 0x148);
                                                        u32 v1271 = At<u32>(frame, 0x14C);
                                                        u32 m1555;
                                                        u64 m1554;
                                                        if ((s32)v1270 >= (s32)v1271) {
                                                            u64 v1272 = At<u64>(frame, 0x60);
                                                            u32 t661 = (u32)(v1271 << 1);
                                                            u32 t662 = (u32)((v1271 == 0x0u) ? 0x4u : t661);
                                                            u64 t663 = (u64)(s32)t662;
                                                            Pair2 p126 = Fn_7100611E00(v1272, t663);
                                                            u64 r126 = p126.x;
                                                            u64 y126 = p126.y;
                                                            u32 v1273 = At<u32>(frame, 0x148);
                                                            m1555 = v1273;
                                                            m1554 = y126;
                                                        } else {
                                                            m1555 = v1270;
                                                            m1554 = l237;
                                                        }
                                                        u32 t664 = (u32)(m1555 + 0x1u);
                                                        u64 v1274 = At<u64>(frame, 0x150);
                                                        u64 t665 = (u64)(l238 - 0x4ull);
                                                        At<u32>(frame, 0x148) = t664;
                                                        u32 v1275 = At<u32>((void*)l239, 0x0);
                                                        u64 t666 = (u64)((u8*)v1274) + ((u64)(s32)m1555 << 2);
                                                        At<u32>((void*)t666, 0x0) = v1275;
                                                        if (l238 != 0x4ull) {
                                                            u64 nl237 = m1554;
                                                            u64 nl238 = t665;
                                                            u64 nl239 = (u64)((u64)l239 + 0x4);
                                                            l237 = nl237;
                                                            l238 = nl238;
                                                            l239 = nl239;
                                                            continue;
                                                        } else {
                                                            break;
                                                        }
                                                    }
                                                    u64 v1276 = At<u64>(frame, 0x150);
                                                    m1570 = v1276;
                                                }
                                                u32 v1277 = (u32)At<u8>(frame, 0x11C);
                                                At<u64>(frame, 0x158) = m1570;
                                                if (v1277 == 0) {
                                                    u32 v1278 = At<u32>(frame, 0x120);
                                                    if (!(((v1278 >> 31) & 1) != 0)) {
                                                        if (!(v1278 == 0)) {
                                                            u64 t667 = (u64)((u64)v1278 << 2);
                                                            u64 t668 = (u64)((u64)(u64)((frame + 0x100)) + (t656 << 2));
                                                            u64 l240 = t667;
                                                            for (;;) {
                                                                u64 t669 = (u64)((u64)(u64)((frame + 0x100)) + l240);
                                                                u64 t670 = (u64)(t668 + l240);
                                                                u32 v1279 = At<u32>((void*)t669, 0x20);
                                                                u64 t671 = (u64)(l240 - 0x4ull);
                                                                At<u32>((void*)t670, 0x20) = v1279;
                                                                if (l240 == 0x4ull) {
                                                                    break;
                                                                } else {
                                                                    l240 = t671;
                                                                    continue;
                                                                }
                                                            }
                                                        }
                                                        goto tail159;
                                                    }
                                                } else {
                                                    u64 v1280 = At<u64>(frame, 0x60);
                                                    Fn_InsertHeapU32s(v1280, m1570, t656, m1543);
                                                    u64 v1281 = At<u64>(frame, 0x150);
                                                    At<u64>(frame, 0x158) = v1281;
                                                }
                                            } else {
                                                if (!(m1542 == 0)) {
                                                    goto tail159;
                                                }
                                            }
                                            goto tail160;
                                            tail159:;
                                            {
                                                u64 v1282 = At<u64>(frame, 0x68);
                                                u64 t672 = (u64)(t656 << 2);
                                                u64 l241 = m1543;
                                                u64 l242 = t672;
                                                u64 l243 = v1282;
                                                for (;;) {
                                                    u32 v1283 = At<u32>((void*)l241, 0x0);
                                                    u64 t673 = (u64)(l242 - 0x4ull);
                                                    At<u32>((void*)l243, 0x0) = v1283;
                                                    if (l242 != 0x4ull) {
                                                        u64 nl241 = (u64)((u64)l241 + 0x4);
                                                        u64 nl242 = t673;
                                                        u64 nl243 = (u64)((u64)l243 + 0x4);
                                                        l241 = nl241;
                                                        l242 = nl242;
                                                        l243 = nl243;
                                                        continue;
                                                    } else {
                                                        break;
                                                    }
                                                }
                                                u32 v1284 = At<u32>(frame, 0x120);
                                                u32 t674 = (u32)(v1284 + m1542);
                                                At<u32>(frame, 0x120) = t674;
                                            }
                                            tail160:;
                                            u32 v1285 = self->mUnk18;
                                            u32 v1286 = (u32)At<u8>(frame, 0xF8);
                                            u64 v1287 = self->mUnk20;
                                            At<u8>(frame, 0x160) = (u8)v1286;
                                            u64 m1609;
                                            u64 m1610;
                                            if ((s32)v1285 >= (s32)0x1u) {
                                                u32 v1288 = At<u32>(frame, 0x100);
                                                u64 v1289 = At<u64>(frame, 0x70);
                                                u64 m1607;
                                                u64 l244 = v1287;
                                                u64 l245 = (u64)v1285;
                                                for (;;) {
                                                    u64 t675 = (u64)(l245 >> 1);
                                                    u64 t676 = (u64)(l244 + t675 * 0x68ull);
                                                    u64 t677 = (u64)(~t675);
                                                    u64 t678 = (u64)(l245 + t677);
                                                    u32 v1290 = At<u32>((void*)t676, 0x0);
                                                    u64 t679 = (u64)(((s32)v1290 > (s32)v1288) ? t678 : t675);
                                                    u64 t680 = (u64)(((s32)v1290 > (s32)v1288) ? (u64)((u64)t676 + 0x68) : l244);
                                                    if ((s64)t679 <= (s64)0x0ull) {
                                                        m1607 = t680;
                                                        break;
                                                    } else {
                                                        u64 nl244 = t680;
                                                        u64 nl245 = t679;
                                                        l244 = nl244;
                                                        l245 = nl245;
                                                        continue;
                                                    }
                                                }
                                                m1609 = m1607;
                                                m1610 = v1289;
                                            } else {
                                                u64 v1291 = At<u64>(frame, 0x70);
                                                m1609 = v1287;
                                                m1610 = v1291;
                                            }
                                            u32 v1292 = self->mUnk1C;
                                            u32 t681 = (u32)(v1285 + 0x1u);
                                            if (t681 > v1292) {
                                                u64 v1293 = At<u64>(frame, 0x90);
                                                Fn_71000033F0(v1293);
                                            }
                                            u64 t682 = (u64)(m1609 - v1287);
                                            u64 t683 = (u64)((s64)t682 >> 3);
                                            u64 t684 = (u64)(t683 * 0x4EC4EC4EC4EC4EC5ull);
                                            u64 t685 = (u64)(s32)v1285;
                                            u64 t686 = (u64)(~t684);
                                            u64 t687 = (u64)(t686 + t685);
                                            if ((s64)(u64)(t686 + t685) >= 0) {
                                                u64 l246 = t687;
                                                for (;;) {
                                                    u64 v1294 = self->mUnk20;
                                                    u64 t688 = (u64)(l246 + t684);
                                                    u64 t689 = (u64)(v1294 + t688 * 0x68ull);
                                                    u32 v1295 = At<u32>((void*)t689, 0x0);
                                                    u32 v1296 = At<u32>((void*)t689, 0x18);
                                                    u32 v1297 = (u32)At<u8>((void*)t689, 0x1C);
                                                    u64 v1298 = At<u64>((void*)t689, 0x8);
                                                    u64 v1299 = At<u64>((void*)t689, 0x10);
                                                    At<u32>((void*)t689, 0x18) = 0x0;
                                                    At<u8>((void*)t689, 0x1C) = 0x0;
                                                    At<u32>((void*)t689, 0x68) = v1295;
                                                    u64 v1300 = (u64)(s32)At<u32>((void*)t689, 0x20);
                                                    At<u32>((void*)t689, 0x80) = v1296;
                                                    At<u64>((void*)t689, 0x70) = v1298;
                                                    At<u64>((void*)t689, 0x78) = v1299;
                                                    At<u8>((void*)t689, 0x84) = (u8)v1297;
                                                    At<u32>((void*)t689, 0x88) = (u32)v1300;
                                                    u64 t690 = (u64)(t688 + 0x1ull);
                                                    u32 m1619;
                                                    if ((s32)(u32)v1300 >= (s32)0x1u) {
                                                        u64 t691 = (u64)(v1294 + t690 * 0x68ull);
                                                        u64 t692 = (u64)(t691 + 0x24ull);
                                                        u64 l247 = t692;
                                                        u64 l248 = v1300;
                                                        for (;;) {
                                                            u32 v1301 = At<u32>((void*)l247, -0x68);
                                                            u64 t693 = (u64)(l248 - 0x1ull);
                                                            At<u32>((void*)l247, 0x0) = v1301;
                                                            if (l248 != 0x1ull) {
                                                                u64 nl247 = (u64)((u64)l247 + 0x4);
                                                                u64 nl248 = t693;
                                                                l247 = nl247;
                                                                l248 = nl248;
                                                                continue;
                                                            } else {
                                                                break;
                                                            }
                                                        }
                                                        u32 v1302 = (u32)At<u8>((void*)t689, 0x84);
                                                        m1619 = v1302;
                                                    } else {
                                                        m1619 = v1297;
                                                    }
                                                    u64 t694 = (u64)(v1294 + t688 * 0x68ull);
                                                    At<u32>((void*)t689, 0x20) = 0x0;
                                                    u64 t695 = (u64)(v1294 + t690 * 0x68ull);
                                                    u32 v1303 = At<u32>((void*)t694, 0x48);
                                                    u32 v1304 = At<u32>((void*)t694, 0x4C);
                                                    u64 t696 = (u64)(t688 * 0x68ull);
                                                    u64 t697 = (u64)(v1294 + t690 * 0x68ull);
                                                    u64 t698 = (u64)(v1294 + t696);
                                                    u32 v1305 = (u32)At<u8>((void*)t698, 0x60);
                                                    At<u32>((void*)t695, 0x48) = v1303;
                                                    At<u32>((void*)t695, 0x4C) = v1304;
                                                    u64 v1306 = At<u64>((void*)t694, 0x50);
                                                    At<u64>((void*)t694, 0x48) = 0x0;
                                                    At<u64>((void*)t694, 0x50) = 0x0;
                                                    At<u8>((void*)t697, 0x60) = (u8)v1305;
                                                    At<u64>((void*)t695, 0x50) = v1306;
                                                    u64 t699 = (u64)(t695 + 0x24ull);
                                                    u64 t700 = (u64)((m1619 == 0x0u) ? t699 : v1306);
                                                    At<u64>((void*)t697, 0x58) = t700;
                                                    u64 v1307 = self->mUnk20;
                                                    u64 t701 = (u64)(v1307 + t696);
                                                    u64 v1308 = At<u64>((void*)t701, 0x50);
                                                    if (v1308 != 0) {
                                                        u64 v1309 = At<u64>(G_710182C348, 0x10);
                                                        u64 v1310 = At<u64>(G_710182C348, 0);
                                                        u64 t702 = (u64)(v1308 - v1310);
                                                        u64 t703 = (u64)(t702 >> 17);
                                                        u64 t704 = (u64)(t703 & 0x7FFFFFFFFFF8ull);
                                                        u64 t705 = (u64)((u8*)v1309) + t704;
                                                        u64 v1311 = At<u64>((void*)t705, 0x0);
                                                        u64 v1312 = At<u64>(G_710182C348, 0x20);
                                                        u64 t706 = (u64)((v1311 == 0x0ull) ? v1312 : v1311);
                                                        if (!(t706 == 0)) {
                                                            u64 v1313 = At<u64>((void*)t706, 0x0);
                                                            u64 v1314 = At<u64>((void*)v1313, 0x30);
                                                            ((void (*)(u64, u64))v1314)(t706, v1308);
                                                        }
                                                    }
                                                    if ((s64)l246 <= (s64)0x0ull) {
                                                        break;
                                                    } else {
                                                        l246 = (u64)((u64)l246 - 0x1);
                                                        continue;
                                                    }
                                                }
                                            }
                                            u64 v1315 = self->mUnk20;
                                            u64 t707 = (u64)(v1315 + t684 * 0x68ull);
                                            u32 v1316 = At<u32>(frame, 0x100);
                                            u64 v1317 = At<u64>(frame, 0x50);
                                            At<u32>((void*)t707, 0x0) = v1316;
                                            u64 v1318 = At<u64>((void*)v1317, 0x0);
                                            u64 v1319 = At<u64>((void*)v1317, 0x8);
                                            At<u64>((void*)t707, 0x8) = v1318;
                                            At<u64>((void*)t707, 0x10) = v1319;
                                            u32 v1320 = At<u32>(frame, 0x118);
                                            At<u32>((void*)t707, 0x18) = v1320;
                                            u32 v1321 = (u32)At<u8>(frame, 0x11C);
                                            At<u8>((void*)t707, 0x1C) = (u8)v1321;
                                            At<u32>(frame, 0x118) = 0x0;
                                            At<u8>(frame, 0x11C) = 0x0;
                                            u64 v1322 = (u64)(s32)At<u32>(frame, 0x120);
                                            At<u32>((void*)t707, 0x20) = (u32)v1322;
                                            if ((s32)(u32)v1322 >= (s32)0x1u) {
                                                u64 t708 = (u64)(v1315 + t684 * 0x68ull);
                                                u64 v1323 = At<u64>(frame, 0x68);
                                                u64 t709 = (u64)(t708 + 0x24ull);
                                                u64 l249 = v1322;
                                                u64 l250 = t709;
                                                u64 l251 = v1323;
                                                for (;;) {
                                                    u32 v1324 = At<u32>((void*)l251, 0x0);
                                                    u64 t710 = (u64)(l249 - 0x1ull);
                                                    At<u32>((void*)l250, 0x0) = v1324;
                                                    if (l249 == 0x1ull) {
                                                        break;
                                                    } else {
                                                        u64 nl249 = t710;
                                                        u64 nl250 = (u64)((u64)l250 + 0x4);
                                                        u64 nl251 = (u64)((u64)l251 + 0x4);
                                                        l249 = nl249;
                                                        l250 = nl250;
                                                        l251 = nl251;
                                                        continue;
                                                    }
                                                }
                                            }
                                            u64 t711 = (u64)(t684 * 0x68ull);
                                            u32 v1325 = At<u32>(frame, 0x148);
                                            At<u32>(frame, 0x120) = 0x0;
                                            u64 t712 = (u64)(v1315 + t711);
                                            At<u32>((void*)t712, 0x48) = v1325;
                                            u32 v1326 = At<u32>(frame, 0x14C);
                                            At<u32>((void*)t712, 0x4C) = v1326;
                                            u64 v1327 = At<u64>(frame, 0x150);
                                            At<u64>((void*)t712, 0x50) = v1327;
                                            u64 v1328 = At<u64>(frame, 0x60);
                                            At<u64>((void*)v1328, 0x0) = 0x0;
                                            At<u64>((void*)v1328, 0x8) = 0x0;
                                            u32 v1329 = (u32)At<u8>((void*)t707, 0x1C);
                                            u64 m1632;
                                            if (v1329 != 0) {
                                                u64 v1330 = At<u64>((void*)t712, 0x50);
                                                m1632 = v1330;
                                            } else {
                                                u64 t713 = (u64)(t684 * 0x68ull);
                                                u64 t714 = (u64)(v1315 + t713);
                                                u64 t715 = (u64)(t714 + 0x24ull);
                                                m1632 = t715;
                                            }
                                            u64 t716 = (u64)(t684 * 0x68ull);
                                            u64 t717 = (u64)(v1315 + t716);
                                            At<u64>((void*)t717, 0x58) = m1632;
                                            u32 v1331 = (u32)At<u8>(frame, 0x160);
                                            At<u8>((void*)t717, 0x60) = (u8)v1331;
                                            u64 v1332 = At<u64>(frame, 0x90);
                                            u64 v1333 = At<u64>(frame, 0x150);
                                            u32 v1334 = At<u32>((void*)v1332, 0x0);
                                            u32 t718 = (u32)(v1334 + 0x1u);
                                            At<u32>((void*)v1332, 0x0) = t718;
                                            if (v1333 != 0) {
                                                u64 v1335 = At<u64>(G_710182C348, 0x10);
                                                u64 v1336 = At<u64>(G_710182C348, 0);
                                                u64 t719 = (u64)(v1333 - v1336);
                                                u64 t720 = (u64)(t719 >> 17);
                                                u64 t721 = (u64)(t720 & 0x7FFFFFFFFFF8ull);
                                                u64 t722 = (u64)((u8*)v1335) + t721;
                                                u64 v1337 = At<u64>((void*)t722, 0x0);
                                                u64 v1338 = At<u64>(G_710182C348, 0x20);
                                                u64 t723 = (u64)((v1337 == 0x0ull) ? v1338 : v1337);
                                                if (!(t723 == 0)) {
                                                    u64 v1339 = At<u64>((void*)t723, 0x0);
                                                    u64 v1340 = At<u64>((void*)v1339, 0x30);
                                                    ((void (*)(u64, u64))v1340)(t723, v1333);
                                                }
                                            }
                                            u64 v1341 = self->mUnk00;
                                            u64 v1342 = At<u64>((void*)v1341, 0x38);
                                            ((void (*)(void*, u64, u64))v1342)(self, v51, m1610);
                                            u64 v1343 = At<u64>(frame, 0xE8);
                                            u64 m1647;
                                            if (v1343 == 0) {
                                                m1647 = v1343;
                                            } else {
                                                u64 v1344 = At<u64>(G_710182C348, 0x10);
                                                u64 v1345 = At<u64>(G_710182C348, 0);
                                                u64 t724 = (u64)(v1343 - v1345);
                                                u64 t725 = (u64)(t724 >> 17);
                                                u64 t726 = (u64)(t725 & 0x7FFFFFFFFFF8ull);
                                                u64 t727 = (u64)((u8*)v1344) + t726;
                                                u64 v1346 = At<u64>((void*)t727, 0x0);
                                                u64 v1347 = At<u64>(G_710182C348, 0x20);
                                                u64 t728 = (u64)((v1346 == 0x0ull) ? v1347 : v1346);
                                                u64 m1641;
                                                if (t728 == 0) {
                                                    m1641 = v1343;
                                                } else {
                                                    u64 v1348 = At<u64>((void*)t728, 0x0);
                                                    u64 v1349 = At<u64>((void*)v1348, 0x30);
                                                    Pair2 p132 = ((Pair2 (*)(u64, u64))v1349)(t728, v1343);
                                                    u64 r132 = p132.x;
                                                    u64 y132 = p132.y;
                                                    m1641 = y132;
                                                }
                                                m1647 = m1641;
                                            }
                                            At<u32>(frame, 0x8C) = 0x1;
                                            m1653 = m1647;
                                        }
                                        m1658 = m1653;
                                    }
                                    tail130:;
                                    m1663 = m1658;
                                }
                                tail120:;
                                m1668 = m1663;
                            }
                            m1672 = m1668;
                        }
                        m1676 = m1672;
                    }
                    m1680 = m1676;
                }
                m1684 = m1680;
            }
            u64 v1350 = self->mUnk40;
            u64 v1351 = (u64)(s32)self->mUnk38;
            u64 t729 = (u64)(v1350 + (v1351 << 3));
            if ((u64)((u64)l26 + 0x8) == t729) {
                m1686 = v1350;
                m1687 = m1684;
                break;
            } else {
                u64 nl24 = v1350;
                u64 nl25 = m1684;
                u64 nl26 = (u64)((u64)l26 + 0x8);
                l24 = nl24;
                l25 = nl25;
                l26 = nl26;
                continue;
            }
        }
        u32 v1352 = self->mUnk3C;
        self->mUnk38 = 0x0;
        u64 m1694;
        u64 m1695;
        if (v1352 >= 0x9u) {
            Fn_Free(m1686, m1687);
            u64 v1353 = At<u64>(frame, 0x28);
            At<u64>((void*)v1353, 0x0) = 0x0;
            At<u64>((void*)v1353, 0x8) = 0x0;
            u64 r134 = Fn__ZnamPKcPv(0x40, G_71013B3A56, 0x0);
            u64 v1354 = self->mUnk40;
            u64 v1355 = (u64)(s32)self->mUnk38;
            u64 m1692;
            if ((u32)v1355 != 0) {
                u64 t730 = (u64)(v1355 << 3);
                u64 l252 = v1354;
                u64 l253 = t730;
                u64 l254 = r134;
                for (;;) {
                    u64 v1356 = At<u64>((void*)l252, 0x0);
                    u64 t731 = (u64)(l253 - 0x8ull);
                    At<u64>((void*)l254, 0x0) = v1356;
                    if (l253 != 0x8ull) {
                        u64 nl252 = (u64)((u64)l252 + 0x8);
                        u64 nl253 = t731;
                        u64 nl254 = (u64)((u64)l254 + 0x8);
                        l252 = nl252;
                        l253 = nl253;
                        l254 = nl254;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v1357 = self->mUnk40;
                m1692 = v1357;
            } else {
                m1692 = v1354;
            }
            Pair2 p135 = ((Pair2 (*)(u64, u32))Fn_Free)(m1692, 0x0);
            u64 r135 = p135.x;
            u64 y135 = p135.y;
            self->mUnk40 = r134;
            self->mUnk3C = 0x8;
            m1694 = r135;
            m1695 = y135;
        } else {
            m1694 = m1686;
            m1695 = m1687;
        }
        u64 v1358 = At<u64>(frame, 0x70);
        m1699 = v1358;
        m1697 = m1694;
        m1698 = m1695;
    }
    u32 v1359 = self->mUnk28;
    u64 m1787;
    u32 m1789;
    u64 m1785;
    u64 m1784;
    if (v1359 == 0) {
        u32 v1360 = At<u32>(frame, 0x34);
        m1787 = 0x0;
        m1789 = v1360;
        m1785 = m1698;
        m1784 = m1697;
    } else {
        u64 v1361 = self->mUnk30;
        At<void*>(frame, 0x80) = (u8*)self + 0x28;
        At<void*>(frame, 0x98) = (u8*)m1699 + 0x570160;
        u64 m1768;
        u64 m1769;
        u64 m1773;
        u64 l255 = m1697;
        u64 l256 = m1698;
        u64 l257 = v1361;
        u64 l258 = (u64)((u64)m1699 + 0x570160);
        u64 l259 = 0x0;
        for (;;) {
            u32 v1362 = At<u32>((void*)l257, 0x0);
            u64 m1701;
            u64 m1703;
            u64 m1702;
            u64 m1704;
            u64 m1705;
            if ((u32)(v1362 + 0x1u) == 0) {
                m1701 = l255;  // cold
                m1702 = l256;  // cold
                goto tail161;  // cold
            }
            {
                u64 t732 = (u64)((u64)v1362 & 0x1FFFFull);
                u64 t734 = (u64)&((Elem10*)((u8*)l258))[t732];
                u64 v1363 = At<u64>((void*)t734, 0x0);
                if (v1363 == 0) {
                    m1701 = l255;  // cold
                    m1702 = l256;  // cold
                    goto tail161;  // cold
                }
                u32 v1364 = At<u32>((void*)v1363, 0x18);
                if ((u64)v1364 != (u64)v1362) {
                    m1701 = l255;  // cold
                    m1702 = l256;  // cold
                    goto tail161;  // cold
                }
                u32 v1365 = (u32)At<u8>((void*)v1363, 0x1C);
                u32 t735 = (u32)(v1365 & 0x6u);
                if (t735 != 0x2u) {
                    m1701 = l255;  // cold
                    m1702 = l256;  // cold
                    goto tail161;  // cold
                }
                u64 v1366 = At<u64>((void*)v1363, 0x0);
                u64 v1367 = At<u64>((void*)v1366, 0x18);
                Pair2 p136 = ((Pair2 (*)(u64, u64))v1367)(v1363, l256);
                u64 r136 = p136.x;
                u64 y136 = p136.y;
                if ((u32)r136 != 0x79E2181u) {
                    m1701 = r136;  // cold
                    m1702 = y136;  // cold
                    goto tail161;  // cold
                }
                m1703 = r136;
                m1704 = y136;
                m1705 = v1363;
                goto tail163;
            }
            tail161:;
            {
                m1703 = m1701;
                m1704 = m1702;
                m1705 = 0x0;
            }
            tail163:;
            u64 v1368 = At<u64>(frame, 0x90);
            u32 v1369 = At<u32>((void*)v1368, 0x0);
            u64 m1765;
            u64 m1766;
            u64 m1767;
            if (v1369 == 0) {
                m1765 = m1704;
                m1766 = l258;
                m1767 = l259;
            } else {
                u64 v1370 = self->mUnk20;
                u64 m1758;
                u64 m1761;
                u64 m1763;
                u64 l260 = m1703;
                u64 l261 = m1704;
                u64 l262 = v1370;
                u64 l263 = 0x0;
                u64 l264 = (u64)v1369;
                u64 l265 = 0x0;
                for (;;) {
                    u64 t736 = (u64)(v1370 + l263);
                    u32 v1371 = At<u32>((void*)t736, 0x8);
                    u64 m1709;
                    u64 m1710;
                    if ((u64)v1371 != (u64)v1362) {
                        if ((((u32)l265 >> 0) & 1) != 0) {  // cold
                            m1709 = (u64)((u64)t736 + 0x8);  // cold
                            m1710 = l261;  // cold
                            goto tail164;  // cold
                        } else {
                            goto tail165;  // cold
                        }
                        tail165:;
                        {
                            u64 t737 = (u64)(l262 + (u64)(s64)(s32)(u32)l264 * (u64)(s64)(s32)0x68u);  // cold
                            u64 t738 = (u64)(v1370 + (u64)((u64)l263 + 0x68));  // cold
                            if (t738 == t737) {  // cold
                                m1758 = l261;  // cold
                                m1761 = l258;  // cold
                                m1763 = l259;  // cold
                                break;
                            } else {
                                u64 nl260 = (u64)((u64)t736 + 0x8);  // cold
                                u64 nl263 = (u64)((u64)l263 + 0x68);  // cold
                                u64 nl265 = 0x0;  // cold
                                l260 = nl260;  // cold
                                l263 = nl263;  // cold
                                l265 = nl265;  // cold
                                continue;
                            }
                        }
                    } else {
                        u32 v1372 = At<u32>((void*)t736, 0x14);
                        u32 m1706;
                        u64 m1707;
                        u64 m1708;
                        if (!(v1372 != 0x1u)) {
                            u32 v1373 = At<u32>((void*)l257, 0x4);
                            m1706 = v1373;
                            goto tail167;
                        }
                        {
                            if (!(v1372 != 0)) {
                                m1706 = v1362;
                                goto tail167;
                            }
                            m1707 = (u64)((u64)t736 + 0x8);
                            m1708 = l261;
                            goto tail168;
                        }
                        tail167:;
                        {
                            Pair2 p137 = Fn_Init268C((u64)((u64)t736 + 0x8), (u32)((u64)m1706));
                            u64 r137 = p137.x;
                            u64 y137 = p137.y;
                            m1707 = r137;
                            m1708 = y137;
                        }
                        tail168:;
                        m1709 = m1707;
                        m1710 = m1708;
                        goto tail164;
                    }
                    tail164:;
                    {
                        u32 v1374 = At<u32>((void*)t736, 0x18);
                        if (v1374 == 0) {
                            u64 v1375 = At<u64>((void*)t736, 0x50);  // cold
                            u64 m1713;  // cold
                            if (v1375 != 0) {  // cold
                                u64 v1376 = At<u64>(G_710182C348, 0x10);  // cold
                                u64 v1377 = At<u64>(G_710182C348, 0);  // cold
                                u64 t739 = (u64)(v1375 - v1377);  // cold
                                u64 t740 = (u64)(t739 >> 17);  // cold
                                u64 t741 = (u64)(t740 & 0x7FFFFFFFFFF8ull);  // cold
                                u64 t742 = (u64)((u8*)v1376) + t741;  // cold
                                u64 v1378 = At<u64>((void*)t742, 0x0);  // cold
                                u64 v1379 = At<u64>(G_710182C348, 0x20);  // cold
                                u64 t743 = (u64)((v1378 == 0x0ull) ? v1379 : v1378);  // cold
                                u64 m1711;  // cold
                                if (t743 == 0) {  // cold
                                    m1711 = t743;  // cold
                                } else {
                                    u64 v1380 = At<u64>((void*)t743, 0x0);  // cold
                                    u64 v1381 = At<u64>((void*)v1380, 0x30);  // cold
                                    u64 r138 = ((u64 (*)(u64, u64))v1381)(t743, v1375);  // cold
                                    m1711 = r138;  // cold
                                }
                                m1713 = m1711;  // cold
                            } else {
                                m1713 = m1709;  // cold
                            }
                            u64 v1382 = self->mUnk20;  // cold
                            u64 t744 = (u64)(t736 + 0x68ull);  // cold
                            u64 t745 = (u64)(t736 - v1382);  // cold
                            u64 t746 = (u64)(((__int128)(s64)t745 * (__int128)(s64)0x4EC4EC4EC4EC4EC5ull) >> 64);  // cold
                            u64 t747 = (u64)((s64)t746 >> 5);  // cold
                            u64 t748 = (u64)(t747 + (t746 >> 63));  // cold
                            u64 v1383 = (u64)(s32)self->mUnk18;  // cold
                            u64 t749 = (u64)(v1382 + (u64)(s64)(s32)(u32)v1383 * (u64)(s64)(s32)0x68u);  // cold
                            u64 m1730;  // cold
                            if (t744 == t749) {  // cold
                                m1730 = t748;  // cold
                            } else {
                                u64 l266 = m1713;  // cold
                                u64 l267 = t748;  // cold
                                u64 l268 = t744;  // cold
                                for (;;) {  // cold
                                    u64 t750 = (u64)(v1382 + l267 * 0x68ull);  // cold
                                    u32 v1384 = At<u32>((void*)l268, 0x0);  // cold
                                    At<u32>((void*)t750, 0x0) = v1384;  // cold
                                    u64 v1385 = At<u64>((void*)l268, 0x8);  // cold
                                    u64 v1386 = At<u64>((void*)l268, 0x10);  // cold
                                    At<u64>((void*)t750, 0x8) = v1385;  // cold
                                    At<u64>((void*)t750, 0x10) = v1386;  // cold
                                    u32 v1387 = At<u32>((void*)l268, 0x18);  // cold
                                    At<u32>((void*)t750, 0x18) = v1387;  // cold
                                    u32 v1388 = (u32)At<u8>((void*)l268, 0x1C);  // cold
                                    At<u8>((void*)t750, 0x1C) = (u8)v1388;  // cold
                                    At<u32>((void*)l268, 0x18) = 0x0;  // cold
                                    At<u8>((void*)l268, 0x1C) = 0x0;  // cold
                                    u64 v1389 = (u64)(s32)At<u32>((void*)l268, 0x20);  // cold
                                    At<u32>((void*)t750, 0x20) = (u32)v1389;  // cold
                                    if ((s32)(u32)v1389 >= (s32)0x1u) {  // cold
                                        u64 t751 = (u64)(v1382 + l267 * 0x68ull);  // cold
                                        u64 t752 = (u64)(t751 + 0x24ull);  // cold
                                        u64 l269 = t752;  // cold
                                        u64 l270 = (u64)((u64)l268 + 0x24);  // cold
                                        u64 l271 = v1389;  // cold
                                        for (;;) {  // cold
                                            u32 v1390 = At<u32>((void*)l270, 0x0);  // cold
                                            u64 t753 = (u64)(l271 - 0x1ull);  // cold
                                            At<u32>((void*)l269, 0x0) = v1390;  // cold
                                            if (l271 == 0x1ull) {  // cold
                                                break;
                                            } else {
                                                u64 nl269 = (u64)((u64)l269 + 0x4);  // cold
                                                u64 nl270 = (u64)((u64)l270 + 0x4);  // cold
                                                u64 nl271 = t753;  // cold
                                                l269 = nl269;  // cold
                                                l270 = nl270;  // cold
                                                l271 = nl271;  // cold
                                                continue;
                                            }
                                        }
                                    }
                                    u64 t754 = (u64)(v1382 + l267 * 0x68ull);  // cold
                                    u32 v1391 = At<u32>((void*)l268, 0x48);  // cold
                                    At<u32>((void*)l268, 0x20) = 0x0;  // cold
                                    At<u32>((void*)t754, 0x48) = v1391;  // cold
                                    u32 v1392 = At<u32>((void*)l268, 0x4C);  // cold
                                    At<u32>((void*)t754, 0x4C) = v1392;  // cold
                                    u64 v1393 = At<u64>((void*)l268, 0x50);  // cold
                                    At<u64>((void*)t754, 0x50) = v1393;  // cold
                                    At<u64>((void*)l268, 0x48) = 0x0;  // cold
                                    At<u64>((void*)l268, 0x50) = 0x0;  // cold
                                    u32 v1394 = (u32)At<u8>((void*)t750, 0x1C);  // cold
                                    u64 m1719;  // cold
                                    if (v1394 != 0) {  // cold
                                        u64 v1395 = At<u64>((void*)t754, 0x50);  // cold
                                        m1719 = v1395;  // cold
                                    } else {
                                        u64 t755 = (u64)(v1382 + l267 * 0x68ull);  // cold
                                        u64 t756 = (u64)(t755 + 0x24ull);  // cold
                                        m1719 = t756;  // cold
                                    }
                                    u64 t757 = (u64)(v1382 + l267 * 0x68ull);  // cold
                                    At<u64>((void*)t757, 0x58) = m1719;  // cold
                                    u32 v1396 = (u32)At<u8>((void*)l268, 0x60);  // cold
                                    At<u8>((void*)t757, 0x60) = (u8)v1396;  // cold
                                    u64 v1397 = At<u64>((void*)l268, 0x50);  // cold
                                    u64 m1722;  // cold
                                    if (v1397 != 0) {  // cold
                                        u64 v1398 = At<u64>(G_710182C348, 0x10);  // cold
                                        u64 v1399 = At<u64>(G_710182C348, 0);  // cold
                                        u64 t758 = (u64)(v1397 - v1399);  // cold
                                        u64 t759 = (u64)(t758 >> 17);  // cold
                                        u64 t760 = (u64)(t759 & 0x7FFFFFFFFFF8ull);  // cold
                                        u64 t761 = (u64)((u8*)v1398) + t760;  // cold
                                        u64 v1400 = At<u64>((void*)t761, 0x0);  // cold
                                        u64 v1401 = At<u64>(G_710182C348, 0x20);  // cold
                                        u64 t762 = (u64)((v1400 == 0x0ull) ? v1401 : v1400);  // cold
                                        u64 m1720;  // cold
                                        if (t762 == 0) {  // cold
                                            m1720 = t762;  // cold
                                        } else {
                                            u64 v1402 = At<u64>((void*)t762, 0x0);  // cold
                                            u64 v1403 = At<u64>((void*)v1402, 0x30);  // cold
                                            u64 r139 = ((u64 (*)(u64, u64))v1403)(t762, v1397);  // cold
                                            m1720 = r139;  // cold
                                        }
                                        m1722 = m1720;  // cold
                                    } else {
                                        m1722 = l266;  // cold
                                    }
                                    u64 v1404 = self->mUnk20;  // cold
                                    u64 v1405 = (u64)(s32)self->mUnk18;  // cold
                                    u64 t763 = (u64)(v1404 + (u64)(s64)(s32)(u32)v1405 * (u64)(s64)(s32)0x68u);  // cold
                                    if ((u64)((u64)l268 + 0x68) != t763) {  // cold
                                        u64 nl266 = m1722;  // cold
                                        u64 nl267 = (u64)((u64)l267 + 0x1);  // cold
                                        u64 nl268 = (u64)((u64)l268 + 0x68);  // cold
                                        l266 = nl266;  // cold
                                        l267 = nl267;  // cold
                                        l268 = nl268;  // cold
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                m1730 = (u64)((u64)l267 + 0x1);  // cold
                            }
                            u32 v1406 = At<u32>(self, 0xC);  // cold
                            u64 v1407 = self->mUnk00;  // cold
                            self->mUnk18 = (u32)m1730;  // cold
                            u64 v1408 = At<u64>(frame, 0x70);  // cold
                            u32 t764 = (u32)(((u64)v1362 == (u64)v1406) ? 1 : 0);  // cold
                            u64 t765 = (u64)(((u64)v1362 == (u64)v1406) ? 0x30ull : 0x40ull);  // cold
                            u32 t766 = (u32)(t764 | (u32)l259);  // cold
                            u64 t767 = (u64)((u8*)v1407) + t765;  // cold
                            u64 v1409 = At<u64>((void*)t767, 0x0);  // cold
                            Pair2 p140 = ((Pair2 (*)(void*, u64, u64))v1409)(self, m1705, v1408);  // cold
                            u64 r140 = p140.x;  // cold
                            u64 y140 = p140.y;  // cold
                            u64 v1410 = At<u64>(frame, 0x98);  // cold
                            m1758 = y140;  // cold
                            m1761 = v1410;  // cold
                            m1763 = (u64)t766;  // cold
                            break;
                        } else {
                            u32 v1411 = (u32)At<u8>((void*)t736, 0x60);
                            if (v1411 != 0) {
                                u64 v1412 = At<u64>((void*)t736, 0x50);  // cold
                                u64 m1736;  // cold
                                if (v1412 != 0) {  // cold
                                    u64 v1413 = At<u64>(G_710182C348, 0x10);  // cold
                                    u64 v1414 = At<u64>(G_710182C348, 0);  // cold
                                    u64 t768 = (u64)(v1412 - v1414);  // cold
                                    u64 t769 = (u64)(t768 >> 17);  // cold
                                    u64 t770 = (u64)(t769 & 0x7FFFFFFFFFF8ull);  // cold
                                    u64 t771 = (u64)((u8*)v1413) + t770;  // cold
                                    u64 v1415 = At<u64>((void*)t771, 0x0);  // cold
                                    u64 v1416 = At<u64>(G_710182C348, 0x20);  // cold
                                    u64 t772 = (u64)((v1415 == 0x0ull) ? v1416 : v1415);  // cold
                                    u64 m1734;  // cold
                                    if (t772 == 0) {  // cold
                                        m1734 = t772;  // cold
                                    } else {
                                        u64 v1417 = At<u64>((void*)t772, 0x0);  // cold
                                        u64 v1418 = At<u64>((void*)v1417, 0x30);  // cold
                                        u64 r141 = ((u64 (*)(u64, u64))v1418)(t772, v1412);  // cold
                                        m1734 = r141;  // cold
                                    }
                                    m1736 = m1734;  // cold
                                } else {
                                    m1736 = m1709;  // cold
                                }
                                u64 v1419 = self->mUnk20;  // cold
                                u64 t773 = (u64)(t736 + 0x68ull);  // cold
                                u64 t774 = (u64)(t736 - v1419);  // cold
                                u64 t775 = (u64)(((__int128)(s64)t774 * (__int128)(s64)0x4EC4EC4EC4EC4EC5ull) >> 64);  // cold
                                u64 t776 = (u64)((s64)t775 >> 5);  // cold
                                u64 t777 = (u64)(t776 + (t775 >> 63));  // cold
                                u64 v1420 = (u64)(s32)self->mUnk18;  // cold
                                u64 t778 = (u64)(v1419 + (u64)(s64)(s32)(u32)v1420 * (u64)(s64)(s32)0x68u);  // cold
                                u64 m1753;  // cold
                                if (t773 == t778) {  // cold
                                    m1753 = t777;  // cold
                                } else {
                                    u64 l272 = m1736;  // cold
                                    u64 l273 = t777;  // cold
                                    u64 l274 = t773;  // cold
                                    for (;;) {  // cold
                                        u64 t779 = (u64)(v1419 + l273 * 0x68ull);  // cold
                                        u32 v1421 = At<u32>((void*)l274, 0x0);  // cold
                                        At<u32>((void*)t779, 0x0) = v1421;  // cold
                                        u64 v1422 = At<u64>((void*)l274, 0x8);  // cold
                                        u64 v1423 = At<u64>((void*)l274, 0x10);  // cold
                                        At<u64>((void*)t779, 0x8) = v1422;  // cold
                                        At<u64>((void*)t779, 0x10) = v1423;  // cold
                                        u32 v1424 = At<u32>((void*)l274, 0x18);  // cold
                                        At<u32>((void*)t779, 0x18) = v1424;  // cold
                                        u32 v1425 = (u32)At<u8>((void*)l274, 0x1C);  // cold
                                        At<u8>((void*)t779, 0x1C) = (u8)v1425;  // cold
                                        At<u32>((void*)l274, 0x18) = 0x0;  // cold
                                        At<u8>((void*)l274, 0x1C) = 0x0;  // cold
                                        u64 v1426 = (u64)(s32)At<u32>((void*)l274, 0x20);  // cold
                                        At<u32>((void*)t779, 0x20) = (u32)v1426;  // cold
                                        if ((s32)(u32)v1426 >= (s32)0x1u) {  // cold
                                            u64 t780 = (u64)(v1419 + l273 * 0x68ull);  // cold
                                            u64 t781 = (u64)(t780 + 0x24ull);  // cold
                                            u64 l275 = t781;  // cold
                                            u64 l276 = (u64)((u64)l274 + 0x24);  // cold
                                            u64 l277 = v1426;  // cold
                                            for (;;) {  // cold
                                                u32 v1427 = At<u32>((void*)l276, 0x0);  // cold
                                                u64 t782 = (u64)(l277 - 0x1ull);  // cold
                                                At<u32>((void*)l275, 0x0) = v1427;  // cold
                                                if (l277 == 0x1ull) {  // cold
                                                    break;
                                                } else {
                                                    u64 nl275 = (u64)((u64)l275 + 0x4);  // cold
                                                    u64 nl276 = (u64)((u64)l276 + 0x4);  // cold
                                                    u64 nl277 = t782;  // cold
                                                    l275 = nl275;  // cold
                                                    l276 = nl276;  // cold
                                                    l277 = nl277;  // cold
                                                    continue;
                                                }
                                            }
                                        }
                                        u64 t783 = (u64)(v1419 + l273 * 0x68ull);  // cold
                                        u32 v1428 = At<u32>((void*)l274, 0x48);  // cold
                                        At<u32>((void*)l274, 0x20) = 0x0;  // cold
                                        At<u32>((void*)t783, 0x48) = v1428;  // cold
                                        u32 v1429 = At<u32>((void*)l274, 0x4C);  // cold
                                        At<u32>((void*)t783, 0x4C) = v1429;  // cold
                                        u64 v1430 = At<u64>((void*)l274, 0x50);  // cold
                                        At<u64>((void*)t783, 0x50) = v1430;  // cold
                                        At<u64>((void*)l274, 0x48) = 0x0;  // cold
                                        At<u64>((void*)l274, 0x50) = 0x0;  // cold
                                        u32 v1431 = (u32)At<u8>((void*)t779, 0x1C);  // cold
                                        u64 m1742;  // cold
                                        if (v1431 != 0) {  // cold
                                            u64 v1432 = At<u64>((void*)t783, 0x50);  // cold
                                            m1742 = v1432;  // cold
                                        } else {
                                            u64 t784 = (u64)(v1419 + l273 * 0x68ull);  // cold
                                            u64 t785 = (u64)(t784 + 0x24ull);  // cold
                                            m1742 = t785;  // cold
                                        }
                                        u64 t786 = (u64)(v1419 + l273 * 0x68ull);  // cold
                                        At<u64>((void*)t786, 0x58) = m1742;  // cold
                                        u32 v1433 = (u32)At<u8>((void*)l274, 0x60);  // cold
                                        At<u8>((void*)t786, 0x60) = (u8)v1433;  // cold
                                        u64 v1434 = At<u64>((void*)l274, 0x50);  // cold
                                        u64 m1745;  // cold
                                        if (v1434 != 0) {  // cold
                                            u64 v1435 = At<u64>(G_710182C348, 0x10);  // cold
                                            u64 v1436 = At<u64>(G_710182C348, 0);  // cold
                                            u64 t787 = (u64)(v1434 - v1436);  // cold
                                            u64 t788 = (u64)(t787 >> 17);  // cold
                                            u64 t789 = (u64)(t788 & 0x7FFFFFFFFFF8ull);  // cold
                                            u64 t790 = (u64)((u8*)v1435) + t789;  // cold
                                            u64 v1437 = At<u64>((void*)t790, 0x0);  // cold
                                            u64 v1438 = At<u64>(G_710182C348, 0x20);  // cold
                                            u64 t791 = (u64)((v1437 == 0x0ull) ? v1438 : v1437);  // cold
                                            u64 m1743;  // cold
                                            if (t791 == 0) {  // cold
                                                m1743 = t791;  // cold
                                            } else {
                                                u64 v1439 = At<u64>((void*)t791, 0x0);  // cold
                                                u64 v1440 = At<u64>((void*)v1439, 0x30);  // cold
                                                u64 r142 = ((u64 (*)(u64, u64))v1440)(t791, v1434);  // cold
                                                m1743 = r142;  // cold
                                            }
                                            m1745 = m1743;  // cold
                                        } else {
                                            m1745 = l272;  // cold
                                        }
                                        u64 v1441 = self->mUnk20;  // cold
                                        u64 v1442 = (u64)(s32)self->mUnk18;  // cold
                                        u64 t792 = (u64)(v1441 + (u64)(s64)(s32)(u32)v1442 * (u64)(s64)(s32)0x68u);  // cold
                                        if ((u64)((u64)l274 + 0x68) != t792) {  // cold
                                            u64 nl272 = m1745;  // cold
                                            u64 nl273 = (u64)((u64)l273 + 0x1);  // cold
                                            u64 nl274 = (u64)((u64)l274 + 0x68);  // cold
                                            l272 = nl272;  // cold
                                            l273 = nl273;  // cold
                                            l274 = nl274;  // cold
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    m1753 = (u64)((u64)l273 + 0x1);  // cold
                                }
                                u32 v1443 = At<u32>(self, 0xC);  // cold
                                u64 v1444 = self->mUnk00;  // cold
                                self->mUnk18 = (u32)m1753;  // cold
                                u64 v1445 = At<u64>(frame, 0x70);  // cold
                                u32 t793 = (u32)(((u64)v1362 == (u64)v1443) ? 1 : 0);  // cold
                                u64 t794 = (u64)(((u64)v1362 == (u64)v1443) ? 0x30ull : 0x40ull);  // cold
                                u32 t795 = (u32)(t793 | (u32)l259);  // cold
                                u64 t796 = (u64)((u8*)v1444) + t794;  // cold
                                u64 v1446 = At<u64>((void*)t796, 0x0);  // cold
                                Pair2 p143 = ((Pair2 (*)(void*, u64, u64))v1446)(self, m1705, v1445);  // cold
                                u64 r143 = p143.x;  // cold
                                u64 y143 = p143.y;  // cold
                                u64 v1447 = At<u64>(frame, 0x98);  // cold
                                m1758 = y143;  // cold
                                m1761 = v1447;  // cold
                                m1763 = (u64)t795;  // cold
                                break;
                            } else {
                                u64 v1448 = self->mUnk20;
                                u32 v1449 = self->mUnk18;
                                u64 t797 = (u64)(v1448 + (u64)(s64)(s32)v1449 * (u64)(s64)(s32)0x68u);
                                u64 t798 = (u64)(v1370 + (u64)((u64)l263 + 0x68));
                                if (t798 == t797) {
                                    m1758 = m1710;
                                    m1761 = l258;
                                    m1763 = l259;
                                    break;
                                } else {
                                    u64 nl260 = m1709;
                                    u64 nl261 = m1710;
                                    u64 nl262 = v1448;
                                    u64 nl263 = (u64)((u64)l263 + 0x68);
                                    u64 nl264 = (u64)v1449;
                                    u64 nl265 = 0x1;
                                    l260 = nl260;
                                    l261 = nl261;
                                    l262 = nl262;
                                    l263 = nl263;
                                    l264 = nl264;
                                    l265 = nl265;
                                    continue;
                                }
                            }
                        }
                    }
                }
                m1765 = m1758;
                m1766 = m1761;
                m1767 = m1763;
            }
            u64 v1450 = self->mUnk30;
            u64 v1451 = (u64)(s32)self->mUnk28;
            u64 t799 = (u64)(v1450 + (v1451 << 3));
            if ((u64)((u64)l257 + 0x8) == t799) {
                m1768 = v1450;
                m1769 = m1765;
                m1773 = m1767;
                break;
            } else {
                u64 nl255 = v1450;
                u64 nl256 = m1765;
                u64 nl257 = (u64)((u64)l257 + 0x8);
                u64 nl258 = m1766;
                u64 nl259 = m1767;
                l255 = nl255;
                l256 = nl256;
                l257 = nl257;
                l258 = nl258;
                l259 = nl259;
                continue;
            }
        }
        u32 v1452 = self->mUnk2C;
        self->mUnk28 = 0x0;
        u32 v1453 = At<u32>(frame, 0x34);
        u32 m1783;
        u64 m1780;
        u64 m1779;
        if (v1452 >= 0x9u) {
            Fn_Free(m1768, m1769);
            u64 v1454 = At<u64>(frame, 0x80);
            At<u64>((void*)v1454, 0x0) = 0x0;
            At<u64>((void*)v1454, 0x8) = 0x0;
            u64 r145 = Fn__ZnamPKcPv(0x40, G_71013B3A56, 0x0);
            u64 v1455 = self->mUnk30;
            u64 v1456 = (u64)(s32)self->mUnk28;
            u64 m1777;
            if ((u32)v1456 != 0) {
                u64 t800 = (u64)(v1456 << 3);
                u64 l278 = v1455;
                u64 l279 = t800;
                u64 l280 = r145;
                for (;;) {
                    u64 v1457 = At<u64>((void*)l278, 0x0);
                    u64 t801 = (u64)(l279 - 0x8ull);
                    At<u64>((void*)l280, 0x0) = v1457;
                    if (l279 != 0x8ull) {
                        u64 nl278 = (u64)((u64)l278 + 0x8);
                        u64 nl279 = t801;
                        u64 nl280 = (u64)((u64)l280 + 0x8);
                        l278 = nl278;
                        l279 = nl279;
                        l280 = nl280;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v1458 = self->mUnk30;
                m1777 = v1458;
            } else {
                m1777 = v1455;
            }
            Pair2 p146 = ((Pair2 (*)(u64, u32))Fn_Free)(m1777, 0x0);
            u64 r146 = p146.x;
            u64 y146 = p146.y;
            u32 v1459 = At<u32>(frame, 0x34);
            self->mUnk30 = r145;
            self->mUnk2C = 0x8;
            m1783 = v1459;
            m1780 = y146;
            m1779 = r146;
        } else {
            m1783 = v1453;
            m1780 = m1769;
            m1779 = m1768;
        }
        m1787 = m1773;
        m1789 = m1783;
        m1785 = m1780;
        m1784 = m1779;
    }
    u32 v1460 = At<u32>(frame, 0x8C);
    u32 t802 = (u32)(v1460 | (u32)m1787);
    u32 t803 = (u32)(m1789 | t802);
    u64 m1816;
    if (((t803 >> 0) & 1) != 0) {
        u32 t804 = (u32)(m1789 | (u32)m1787);
        u64 m1813;
        if (((t804 >> 0) & 1) == 0) {
            goto tail170;
        }
        {
            u64 v1461 = At<u64>(frame, 0x90);
            u32 v1462 = At<u32>((void*)v1461, 0x0);
            if (!(v1462 == 0)) {
                goto tail170;
            }
            u32 v1463 = At<u32>(self, 0xC);
            u64 m1795;
            if ((u32)(v1463 + 0x1u) == 0) {
                goto tail171;
            }
            {
                u64 v1464 = At<u64>(frame, 0x70);
                u64 t805 = (u64)((u64)v1463 & 0x1FFFFull);
                u64 t806 = (u64)(v1464 + (t805 << 4));
                u64 t807 = (u64)((u8*)t806) + 0x570160ull;
                u64 v1465 = At<u64>((void*)t807, 0x0);
                if (v1465 == 0) {
                    goto tail171;
                }
                u32 v1466 = At<u32>((void*)v1465, 0x18);
                if (v1466 != v1463) {
                    goto tail171;
                }
                u32 v1467 = (u32)At<u8>((void*)v1465, 0x1C);
                u32 t808 = (u32)(v1467 & 0x6u);
                if (t808 != 0x2u) {
                    goto tail171;
                }
                u64 v1468 = At<u64>((void*)v1465, 0x0);
                u64 v1469 = At<u64>((void*)v1468, 0x18);
                u64 r147 = ((u64 (*)(u64, u64))v1469)(v1465, m1785);
                if ((u32)r147 != 0x79E2181u) {
                    goto tail171;
                }
                m1795 = v1465;
                goto tail173;
            }
            tail171:;
            {
                m1795 = 0x0;
            }
            tail173:;
            u64 v1470 = At<u64>(frame, 0x70);
            At<u64>(self, 0xC) = 0xFFFFFFFFFFFFFFFF;
            u64 v1471 = self->mUnk00;
            u64 v1472 = At<u64>((void*)v1471, 0x20);
            ((void (*)(void*, u64, u64))v1472)(self, v1470, m1795);
            u64 r149 = Fn_Init57D2A8(self);
            m1813 = r149;
            goto tail174;
        }
        tail170:;
        {
            u64 v1473 = self->mUnk20;
            u64 v1474 = At<u64>(frame, 0x70);
            u32 v1475 = At<u32>((void*)v1473, 0x8);
            u64 m1811;
            if ((u32)(v1475 + 0x1u) == 0) {
                m1811 = m1784;
            } else {
                u64 t809 = (u64)((u64)v1475 & 0x1FFFFull);
                u64 t810 = (u64)(v1474 + (t809 << 4));
                u64 t811 = (u64)((u8*)t810) + 0x570160ull;
                u64 v1476 = At<u64>((void*)t811, 0x0);
                u64 m1809;
                if (v1476 == 0) {
                    m1809 = v1476;
                } else {
                    u32 v1477 = At<u32>((void*)v1476, 0x18);
                    u64 m1807;
                    if (v1477 != v1475) {
                        m1807 = v1476;
                    } else {
                        u32 v1478 = (u32)At<u8>((void*)v1476, 0x1C);
                        u32 t812 = (u32)(v1478 & 0x6u);
                        u64 m1805;
                        if (t812 != 0x2u) {
                            m1805 = v1476;
                        } else {
                            u64 v1479 = At<u64>((void*)v1476, 0x0);
                            u64 v1480 = At<u64>((void*)v1479, 0x18);
                            u64 r150 = ((u64 (*)(u64, u64))v1480)(v1476, m1785);
                            u64 m1803;
                            if ((u32)r150 != 0x79E2181u) {
                                m1803 = r150;
                            } else {
                                u32 v1481 = self->mUnk18;
                                u64 v1482 = self->mUnk00;
                                u64 m1798;
                                if (v1481 != 0x1u) {
                                    u64 v1483 = At<u64>((void*)v1482, 0x28);
                                    m1798 = v1483;
                                } else {
                                    u64 v1484 = At<u64>((void*)v1482, 0x18);
                                    m1798 = v1484;
                                }
                                u64 v1485 = At<u64>(frame, 0x70);
                                u64 r151 = ((u64 (*)(void*, void*, u64))m1798)(self, (u8*)v1473 + 0x8, v1485);
                                m1803 = r151;
                            }
                            m1805 = m1803;
                        }
                        m1807 = m1805;
                    }
                    m1809 = m1807;
                }
                m1811 = m1809;
            }
            m1813 = m1811;
        }
        tail174:;
        m1816 = m1813;
    } else {
        m1816 = m1784;
    }
    return m1816;
}

