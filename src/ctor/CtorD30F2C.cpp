// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const u64 G_71013C2D30 __asm__("g_71013C2D30");
extern const u64 G_71013C2D38 __asm__("g_71013C2D38");
extern u64 G_71018238A0 __asm__("g_71018238A0");
extern u32 G_7101825398 __asm__("g_7101825398");
extern u32 G_710182EFB0 __asm__("g_710182EFB0");
extern u8 G_7101831E84 __asm__("g_7101831E84");
extern u8 G_71018F970C __asm__("g_71018F970C");
void Fn_710004A314(u64, void*) __asm__("Fn_710004A314");
void Fn_710004A820(u64, void*, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_710004A820");
void Fn_710008E060(void*, f32) __asm__("Fn_710008E060");
f32 Fn_710008E598(void*, void*) __asm__("Fn_710008E598");
void Fn_710011C840(void*, void*) __asm__("Fn_710011C840");
void Fn_710013003C(void*, u64) __asm__("Fn_710013003C");
u64 Fn_RenderDrawContext_ApplyStates(void*, void*, u64, u64, u64) __asm__("_ZN17RenderDrawContext11ApplyStatesEPK16RenderStateBlock");
void Fn_RenderDrawContext_SetStates(void*, void*) __asm__("_ZN17RenderDrawContext9SetStatesEPK16RenderStateBlock");
Floats4f Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct ObjD30F2C {
    u8 mData[1];
};

u64 InitD30F2C(ObjD30F2C* self, u8* a1, u8* a2, u8* a3, u8* a4, u64 a5);

// 0x7100D30F2C
u64 InitD30F2C(ObjD30F2C* self, u8* a1, u8* a2, u8* a3, u8* a4, u64 a5) {
    alignas(16) u8 loc0[0x14];
    alignas(4) u8 loc14[0x1DC];
    u64 v0 = (u64)(s32)At<u32>(a2, 0x30);
    u64 m67;
    if ((u32)v0 == 0) {
        m67 = (u64)(u64)self;
    } else {
        u64 v1 = At<u64>(a2, 0x38);
        u64 t0 = (u64)(v0 << 4);
        u64 m56;
        u64 l0 = (u64)((u64)v1 + 0x8);
        u64 l1 = t0;
        for (;;) {
            u32 v2 = (u32)At<u16>((void*)l0, -0x8);
            if (v2 == 0xFu) {
                u64 v3 = At<u64>((void*)l0, 0x0);
                u64 v4 = At<u64>((void*)v3, 0x0);
                if (v4 == 0) {
                    m56 = (u64)(u64)self;
                    break;
                } else {
                    u64 v5 = (u64)(s32)At<u32>(a1, 0x0);
                    u64 v6 = At<u64>(a1, 0xA0);
                    u64 t1 = (u64)(v6 + (v5 << 4));
                    u64 v7 = At<u64>((void*)t1, -0x10);
                    Fn_710013003C(a3, v7);
                    u64 v8 = (u64)(s8)At<u8>(a3, 0xC);
                    u64 t2 = (u64)((u64)(u64)a3 + (u64)(s64)(s32)(u32)v8 * (u64)(s64)(s32)0x2CCu);
                    u64 v9 = At<u64>(a2, 0x108);
                    u64 t3 = (u64)(t2 + 0x10ull);
                    Fn_710004A820(t3, (u8*)v9 + 0x48, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
                    Fn_710004A314(t3, (u8*)v9 + 0x18);
                    u32 v10 = (u32)G_7101831E84;
                    if (v10 == 0) {
                        At<u32>(a3, 0x2D4) = 0x0;
                        At<u64>(a3, 0x230) = 0x0;
                        At<u64>(a3, 0x2CC) = 0x0;
                        At<u32>(a3, 0x238) = 0x0;
                        At<u8>(a3, 0x2D8) = 0x1;
                    } else {
                        f32 v11 = At<f32>((void*)v9, 0x24);
                        f32 v12 = At<f32>((void*)v9, 0x34);
                        f32 v13 = At<f32>((void*)v9, 0x44);
                        f32 t4 = -(v11);
                        f32 t5 = -(v12);
                        f32 t6 = -(v13);
                        Floats4f r3 = Fn_memcpy((loc14 + 0x0), (u8*)v9 + 0x18, 0x30);
                        f32 v14 = At<f32>(loc14, 0xC);
                        f32 v15 = At<f32>(loc14, 0x1C);
                        At<f32>(a3, 0x598) = t4;
                        f32 v16 = At<f32>(loc14, 0x2C);
                        At<f32>(a3, 0x59C) = t5;
                        At<f32>(a3, 0x5A0) = t6;
                        At<f32>(a3, 0x4FC) = t4;
                        f32 t7 = v14 - v11;
                        f32 t8 = v15 - v12;
                        f32 t9 = v16 - v13;
                        At<f32>(a3, 0x500) = t5;
                        At<f32>(a3, 0x504) = t6;
                        At<u8>(a3, 0x5A4) = 0x1;
                        At<f32>(loc14, 0xC) = t7;
                        At<f32>(loc14, 0x1C) = t8;
                        At<f32>(loc14, 0x2C) = t9;
                        Fn_710004A820((u64)((u64)a3 + 0x2DC), (u8*)v9 + 0x48, t7, t8, t9, r3.f3, JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
                        Fn_710004A314((u64)((u64)a3 + 0x2DC), (loc14 + 0x0));
                    }
                    At<u8>(loc14, 0x34) = 0x0;
                    At<u16>(loc14, 0x35) = 0xFFFF;
                    At<u16>(loc14, 0x4) = 0x2;
                    At<u64>(loc14, 0x38) = 0x1FFFFFFFF;
                    At<u64>(loc14, 0x8) = 0x400000001;
                    At<u32>(loc14, 0x10) = 0x1;
                    At<u8>(loc14, 0x37) = 0x0;
                    At<u64>(loc14, 0x40) = 0x0;
                    At<u64>(loc14, 0x48) = 0x1;
                    At<u64>(loc14, 0x50) = 0x100000000;
                    At<u64>(loc14, 0x14) = 0x0;
                    At<u64>(loc14, 0x1C) = 0x0;
                    At<u64>(loc14, 0x24) = 0x0;
                    At<u64>(loc14, 0x2C) = 0x0;
                    u64 v17 = G_71018238A0;
                    u64 v18 = At<u64>((void*)v17, 0x0);
                    u64 v19 = At<u64>((void*)v17, 0x8);
                    At<u32>(loc14, 0xE8) = 0x1;
                    At<u32>(loc14, 0x58) = 0x0;
                    At<u32>(loc14, 0xA4) = 0x0;
                    At<u64>(loc14, 0x5C) = v18;
                    At<u64>(loc14, 0x64) = v19;
                    At<u32>(loc14, 0x6C) = 0xFFFFFFFF;
                    At<u64>(loc14, 0xFC) = 0x3F800000;
                    At<u16>(loc14, 0xA0) = 0xFF0F;
                    u32 v20 = G_7101825398;
                    At<u32>(loc14, 0x104) = v20;
                    u32 v21 = G_710182EFB0;
                    At<u32>(loc14, 0x108) = v21;
                    At<u64>(loc14, 0x10C) = 0x3F80000000000000;
                    At<u32>(loc14, 0x0) = 0x40;
                    u64 v22 = At<u64>(self, 0xC24);
                    u64 v23 = At<u64>(self, 0xC2C);
                    At<u64>(loc14, 0xEC) = v22;
                    At<u64>(loc14, 0xF4) = v23;
                    Fn_RenderDrawContext_SetStates(a3, (loc14 + 0x0));
                    u64 v24 = At<u64>(a3, 0x9D0);
                    u64 v25 = At<u64>(a3, 0x9D8);
                    At<u64>(loc0, 0x0) = v24;
                    At<u64>(loc0, 0x8) = v25;
                    u32 v26 = At<u32>(a3, 0x9E0);
                    At<u32>(loc0, 0x10) = v26;
                    Fn_memcpy((loc14 + 0x0), (u8*)a3 + 0x9B0, 0x38);
                    u32 v27 = At<u32>(a3, 0x9E8);
                    u64 v28 = (u64)(s32)At<u32>(a3, 0x9EC);
                    At<u32>(loc14, 0x38) = v27;
                    At<u32>(loc14, 0x3C) = (u32)v28;
                    if (!((u32)v28 == 0)) {
                        u64 t10 = (u64)(v28 + (v28 << 1));
                        u64 t11 = (u64)(t10 << 4);
                        Fn_memcpy((loc14 + 0x40), (u8*)a3 + 0x9F0, t11);
                    }
                    u32 v29 = (u32)At<u16>(a3, 0xA50);
                    At<u16>(loc14, 0xA0) = (u16)v29;
                    u64 v30 = (u64)(s32)At<u32>(a3, 0xA54);
                    At<u32>(loc14, 0xA4) = (u32)v30;
                    if ((u32)v30 != 0) {
                        u64 t12 = (u64)(v30 << 4);
                        Fn_memcpy((loc14 + 0xA8), (u8*)a3 + 0xA58, t12);
                    }
                    Fn_memcpy((loc14 + 0xE8), (u8*)a3 + 0xA98, 0x2C);
                    At<u32>(loc14, 0x30) = 0x0;
                    At<u16>(loc14, 0x34) = 0x8080;
                    u32 v31 = At<u32>(loc14, 0x0);
                    At<u8>(loc14, 0x36) = 0x80;
                    u32 t13 = (u32)(v31 | 0x810u);
                    At<u32>(loc14, 0x0) = t13;
                    At<u64>(loc14, 0x28) = 0x2;
                    At<u64>(loc14, 0x20) = 0x100000001;
                    Fn_RenderDrawContext_ApplyStates(a3, (loc14 + 0x0), 0x0, 0x0, 0x0);
                    u64 v32 = (u64)(s32)At<u32>(a1, 0x0);
                    u64 v33 = At<u64>(a1, 0xA0);
                    u64 t14 = (u64)(v33 + (v32 << 4));
                    u64 v34 = At<u64>((void*)t14, -0x10);
                    Fn_710013003C(a3, v34);
                    u64 v35 = (u64)(s8)At<u8>(a3, 0xC);
                    u64 t15 = (u64)((u64)(u64)a3 + (u64)(s64)(s32)(u32)v35 * (u64)(s64)(s32)0x2CCu);
                    u64 v36 = At<u64>(a2, 0x108);
                    u64 t16 = (u64)(t15 + 0x10ull);
                    Fn_710004A820(t16, (u8*)v36 + 0x48, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
                    Fn_710004A314(t16, (u8*)v36 + 0x18);
                    u32 v37 = (u32)G_7101831E84;
                    if (v37 == 0) {
                        At<u32>(a3, 0x2D4) = 0x0;
                        At<u64>(a3, 0x230) = 0x0;
                        At<u64>(a3, 0x2CC) = 0x0;
                        At<u32>(a3, 0x238) = 0x0;
                        At<u8>(a3, 0x2D8) = 0x1;
                    } else {
                        f32 v38 = At<f32>((void*)v36, 0x24);
                        f32 v39 = At<f32>((void*)v36, 0x34);
                        f32 v40 = At<f32>((void*)v36, 0x44);
                        f32 t17 = -(v38);
                        f32 t18 = -(v39);
                        f32 t19 = -(v40);
                        Floats4f r15 = Fn_memcpy((loc14 + 0x114), (u8*)v36 + 0x18, 0x30);
                        f32 v41 = At<f32>(loc14, 0x120);
                        f32 v42 = At<f32>(loc14, 0x130);
                        At<f32>(a3, 0x598) = t17;
                        f32 v43 = At<f32>(loc14, 0x140);
                        At<f32>(a3, 0x59C) = t18;
                        At<f32>(a3, 0x5A0) = t19;
                        At<f32>(a3, 0x4FC) = t17;
                        f32 t20 = v41 - v38;
                        f32 t21 = v42 - v39;
                        f32 t22 = v43 - v40;
                        At<f32>(a3, 0x500) = t18;
                        At<f32>(a3, 0x504) = t19;
                        At<u8>(a3, 0x5A4) = 0x1;
                        At<f32>(loc14, 0x120) = t20;
                        At<f32>(loc14, 0x130) = t21;
                        At<f32>(loc14, 0x140) = t22;
                        Fn_710004A820((u64)((u64)a3 + 0x2DC), (u8*)v36 + 0x48, t20, t21, t22, r15.f3, JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
                        Fn_710004A314((u64)((u64)a3 + 0x2DC), (loc14 + 0x114));
                    }
                    if ((((u32)a5 >> 0) & 1) == 0) {
                        u64 v44 = At<u64>(a2, 0x180);
                        At<void*>(loc14, 0x114) = a2;
                        At<void*>(loc14, 0x11C) = a3;
                        G_71018F970C = 0x1;
                        At<u64>(loc14, 0x124) = (u64)(u64)a4;
                        At<u64>(loc14, 0x12C) = 0x400000001;
                        At<u64>(loc14, 0x134) = 0x0;
                        f32 r18 = Fn_710008E598((u8*)v44 + 0x680, (loc14 + 0x114));
                        Fn_710008E060((u8*)a4 + 0x108, r18);
                        u32 v45 = At<u32>(a4, 0x3B4);
                        u32 v46 = At<u32>(a4, 0x3B8);
                        At<u64>(a4, 0x3B4) = 0x200000004;
                        u64 v47 = (u64)(s32)At<u32>(a4, 0x110);
                        if (!((u32)v47 == 0)) {
                            u64 v48 = At<u64>(a4, 0x118);
                            u64 t23 = (u64)(v47 + (v47 << 1));
                            u64 t24 = (u64)(t23 << 4);
                            u64 l2 = t24;
                            u64 l3 = v48;
                            u64 l4 = v48;
                            for (;;) {
                                u64 v49 = At<u64>((void*)l3, 0x0);
                                u64 v50 = At<u64>((void*)v49, 0x0);
                                u64 v51 = At<u64>((void*)v50, 0x68);
                                ((void (*)(u64, void*, void*, void*, u64))v51)(v49, a2, a3, a4, l4);
                                u64 t25 = (u64)(l2 - 0x30ull);
                                if (l2 != 0x30ull) {
                                    u64 nl2 = t25;
                                    u64 nl3 = (u64)((u64)l3 + 0x30);
                                    u64 nl4 = (u64)((u64)l3 + 0x30);
                                    l2 = nl2;
                                    l3 = nl3;
                                    l4 = nl4;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        At<u32>(a4, 0x3B4) = v45;
                        At<u32>(a4, 0x3B8) = v46;
                    } else {
                        u64 v52 = At<u64>(a2, 0x180);
                        At<void*>(loc14, 0x114) = a2;
                        At<void*>(loc14, 0x11C) = a3;
                        G_71018F970C = 0x0;
                        At<void*>(loc14, 0x124) = a4;
                        At<u64>(loc14, 0x12C) = 0x100000000;
                        At<u64>(loc14, 0x134) = 0x0;
                        Fn_710011C840((u8*)v52 + 0x720, (loc14 + 0x114));
                        u64 v53 = At<u64>(a2, 0x180);
                        At<u64>(loc14, 0x134) = 0x0;
                        At<void*>(loc14, 0x114) = a2;
                        At<void*>(loc14, 0x11C) = a3;
                        At<void*>(loc14, 0x124) = a4;
                        At<u64>(loc14, 0x12C) = 0x400000001;
                        Fn_710008E598((u8*)v53 + 0x680, (loc14 + 0x114));
                    }
                    At<u64>(loc14, 0x8) = 0x400000001;
                    At<u16>(loc14, 0x4) = 0x2;
                    At<u16>(loc14, 0x35) = 0xFFFF;
                    At<u64>(loc14, 0x38) = 0x1FFFFFFFF;
                    At<u32>(loc14, 0x10) = 0x1;
                    At<u64>(loc14, 0x50) = 0x100000000;
                    u64 v54 = At<u64>((void*)v17, 0x0);
                    u64 v55 = At<u64>((void*)v17, 0x8);
                    At<u64>(loc14, 0x48) = 0x1;
                    At<u32>(loc14, 0xE8) = 0x1;
                    At<u8>(loc14, 0x34) = 0x0;
                    At<u8>(loc14, 0x37) = 0x0;
                    At<u64>(loc14, 0x40) = 0x0;
                    At<u32>(loc14, 0x58) = 0x0;
                    At<u32>(loc14, 0xA4) = 0x0;
                    At<u64>(loc14, 0x14) = 0x0;
                    At<u64>(loc14, 0x1C) = 0x0;
                    At<u64>(loc14, 0x5C) = v54;
                    At<u64>(loc14, 0x64) = v55;
                    At<u32>(loc14, 0x6C) = 0xFFFFFFFF;
                    At<u16>(loc14, 0xA0) = 0xFF0F;
                    u64 v56 = G_71013C2D30;
                    u64 v57 = G_71013C2D38;
                    At<u64>(loc14, 0xEC) = v56;
                    u32 v58 = G_7101825398;
                    At<u64>(loc14, 0xF4) = v57;
                    At<u64>(loc14, 0xFC) = 0x3F800000;
                    u32 v59 = At<u32>(loc0, 0x10);
                    At<u32>(loc14, 0x104) = v58;
                    u32 v60 = G_710182EFB0;
                    At<u32>(loc14, 0x108) = v60;
                    At<u64>(loc14, 0x24) = 0x0;
                    At<u64>(loc14, 0x2C) = 0x0;
                    At<u32>(loc14, 0x30) = v59;
                    At<u64>(loc14, 0x10C) = 0x3F80000000000000;
                    At<u32>(loc14, 0x0) = 0x10;
                    u64 v61 = At<u64>(loc0, 0x0);
                    u64 v62 = At<u64>(loc0, 0x8);
                    At<u64>(loc14, 0x28) = v62;
                    At<u64>(loc14, 0x20) = v61;
                    u64 r23 = Fn_RenderDrawContext_ApplyStates(a3, (loc14 + 0x0), JUNK_X(2), JUNK_X(3), JUNK_X(4));
                    m56 = r23;
                    break;
                }
            } else {
                u64 t26 = (u64)(l1 - 0x10ull);
                if (l1 != 0x10ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x10);
                    u64 nl1 = t26;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m56 = (u64)(u64)self;
                    break;
                }
            }
        }
        m67 = m56;
    }
    return m67;
}
