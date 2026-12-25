// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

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

extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BEA00[] __asm__("g_71013BEA00") __attribute__((aligned(8)));
extern u8 G_71013BFA88[] __asm__("g_71013BFA88") __attribute__((aligned(8)));
void Fn_7100688964(void*, u64) __asm__("Fn_7100688964");
u64 Fn_7100688FC0(void*, void*, void*) __asm__("Fn_7100688FC0");
u64 Fn_7100758C00(u64, void*) __asm__("Fn_7100758C00");
Pair2 Fn_7100A6A834(void*) __asm__("Fn_7100A6A834");
u64 Fn_7100A6A90C(void*, void*, f32) __asm__("Fn_7100A6A90C");
void Fn_InitSoundSegment(void*, void*, void*) __asm__("_Z16InitSoundSegmentP12SoundSegmentPK9AudioVec3S3_");
Pair2 Fn_RayCylinder47A780(void*, void*, void*) __asm__("_Z17RayCylinder47A780PK9Ray47A780PK14Cylinder47A780Pf");
Pair2 Fn_WithinAngle(void*, void*, void*) __asm__("_Z11WithinAngleRK4Dir3S1_RKf");

struct ObjA6A308 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10C];
    u32 mUnk144;  // 0x144
    u8 mPad148[0x4];
    u32 mUnk14C;  // 0x14C
    u8 mPad150[0x94];
    u32 mUnk1E4;  // 0x1E4
    u8 mPad1E8[0xC];
    u8 mUnk1F4;  // 0x1F4
    u8 mPad1F5[0x3];
    u32 mUnk1F8;  // 0x1F8
    u8 mPad1FC[0x14];
    f32 mUnk210;  // 0x210
    f32 mUnk214;  // 0x214
    u32 mUnk218;  // 0x218
    u8 mPad21C[0x4];
    u32 mUnk220;  // 0x220
    u8 mPad224[0x5C];
    u64 mUnk280;  // 0x280
    u8 mUnk288;  // 0x288
    u8 mPad289[0x4D8];
    u8 mUnk761;  // 0x761
};

void Fn_7100A6A308(ObjA6A308* self, u8* a1) __asm__("Fn_7100A6A308");

// 0x7100A6A308
void Fn_7100A6A308(ObjA6A308* self, u8* a1) {
    alignas(8) u8 loc78[0xC8];
    alignas(4) u8 loc6C[0xC];
    alignas(8) u8 loc38[0x34];
    alignas(8) u8 loc18[0x20];
    alignas(4) u8 loc14[0x4];
    alignas(8) u8 loc8[0xC];
    self->mUnk1F4 = 0x0;
    self->mUnk1E4 = 0xFFFFFFFF;
    self->mUnk1F8 = 0xFFFFFFFF;
    self->mUnk218 = 0xFFFFFFFF;
    u32 v0 = self->mUnk14C;
    u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
    self->mUnk288 = 0x0;
    u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
    u64 v1 = At<u64>((void*)t2, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x0);
    u64 v3 = At<u64>((void*)v2, 0x10);
    ((void (*)(u64))v3)(v1);
    u64 r1 = Fn_7100758C00(v1, a1);
    if (!((((u32)r1 >> 0) & 1) == 0)) {
        u32 v4 = self->mUnk144;
        u64 t3 = (u64)((u64)v4 & 0x1FFFFull);
        u64 t5 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t3];
        u64 v5 = At<u64>((void*)t5, 0x0);
        u64 v6 = At<u64>((void*)v5, 0x0);
        u64 v7 = At<u64>((void*)v6, 0x10);
        Floats4f r2 = ((Floats4f (*)(u64))v7)(v5);
        u32 v8 = At<u32>((void*)v5, 0xD8);
        u32 v9 = (u32)self->mUnk761;
        if (!((v8 != 0x5u) ? v9 == 0x0u : 1)) {
            f32 v10 = self->mUnk214;
            if (!(v10 > 0.0f)) {
                u64 v11 = self->mUnk20;
                u64 v12 = At<u64>((void*)v11, 0x38);
                f32 v13 = At<f32>((void*)v12, 0x8);
                f32 v14 = At<f32>((void*)v12, 0x28);
                if (!(v13 == 0.0f)) {
                    u64 v15 = At<u64>(a1, 0x6F0178);
                    At<u32>(loc78, 0x1C) = 0x3F860A92;
                    u64 v16 = (u64)(s32)At<u32>((void*)v15, 0xA0);
                    if (!((u32)v16 == 0)) {
                        u64 v17 = At<u64>((void*)v15, 0xA8);
                        u64 t6 = (u64)(v17 + (v16 << 4));
                        u64 t7 = (u64)(v16 << 4);
                        u64 l0 = v17;
                        u64 l1 = t7;
                        for (;;) {
                            u64 v18 = At<u64>((void*)l0, 0x0);
                            if (v18 == 0) {
                                u64 t8 = (u64)(l1 - 0x10ull);
                                if (l1 != 0x10ull) {
                                    u64 nl0 = (u64)((u64)l0 + 0x10);
                                    u64 nl1 = t8;
                                    l0 = nl0;
                                    l1 = nl1;
                                    continue;
                                } else {
                                    break;
                                }
                            } else {
                                u64 v19 = At<u64>((void*)v18, 0x10);
                                if (v19 != 0) {
                                    At<void*>(loc8, 0x0) = (u8*)self + 0x1E8;
                                    f32 v20 = At<f32>(G_71013BEA00, 0);
                                    f32 v21 = At<f32>(G_71013BE960, 0);
                                    f32 l2 = v10;
                                    f32 l3 = r2.f1;
                                    f32 l4 = r2.f2;
                                    f32 l5 = r2.f3;
                                    u64 l6 = 0x0;
                                    u64 l7 = v19;
                                    u64 l8 = l0;
                                    u64 l9 = (u64)((u64)v18 + 0x10);
                                    for (;;) {
                                        cont1:;
                                        u64 t9 = (u64)((l7 != 0x0ull) ? (u64)((u64)l7 + 0x40) : l9);
                                        u64 v22 = At<u64>((void*)t9, 0x0);
                                        u32 m5;
                                        u64 m4;
                                        u64 m6;
                                        u64 m7;
                                        if (v22 == 0) {
                                            u32 m1;
                                            u64 m0;
                                            u64 m2;
                                            u64 m3;
                                            u64 l10 = l8;
                                            for (;;) {
                                                if ((u64)((u64)l10 + 0x10) == t6) {
                                                    m1 = 0x1;
                                                    m0 = 0x0;
                                                    m2 = t6;
                                                    m3 = l9;
                                                    break;
                                                } else {
                                                    u64 v23 = At<u64>((void*)l10, 0x10);
                                                    if (v23 == 0) {
                                                        l10 = (u64)((u64)l10 + 0x10);
                                                        continue;
                                                    } else {
                                                        u64 v24 = At<u64>((void*)v23, 0x10);
                                                        if (v24 == 0) {
                                                            l10 = (u64)((u64)l10 + 0x10);
                                                            continue;
                                                        } else {
                                                            m1 = 0x0;
                                                            m0 = v24;
                                                            m2 = (u64)((u64)l10 + 0x10);
                                                            m3 = (u64)((u64)v23 + 0x10);
                                                            break;
                                                        }
                                                    }
                                                }
                                            }
                                            m5 = m1;
                                            m4 = m0;
                                            m6 = m2;
                                            m7 = m3;
                                        } else {
                                            m5 = 0x0;
                                            m4 = v22;
                                            m6 = l8;
                                            m7 = l9;
                                        }
                                        u32 v25 = At<u32>((void*)l7, 0x18);
                                        u32 v26 = self->mUnk1E4;
                                        if (v25 == v26) {
                                            if (m5 == 0) {
                                                u64 nl7 = m4;
                                                u64 nl8 = m6;
                                                u64 nl9 = m7;
                                                l7 = nl7;
                                                l8 = nl8;
                                                l9 = nl9;
                                                continue;
                                            } else {
                                                break;
                                            }
                                        } else {
                                            u64 v27 = At<u64>((void*)l7, 0x0);
                                            u64 v28 = At<u64>((void*)v27, 0xF8);
                                            Pair2 p3 = ((Pair2 (*)(u64, f32))v28)(l7, l2);
                                            u64 r3 = p3.x;
                                            u64 y3 = p3.y;
                                            if ((((u32)r3 >> 0) & 1) == 0) {
                                                u64 v29 = At<u64>((void*)l7, 0x20);
                                                At<u32>(loc78, 0x14) = 0x0;
                                                f32 v30 = At<f32>((void*)v12, 0xC);
                                                f32 v31 = At<f32>((void*)v12, 0x2C);
                                                f32 v32 = At<f32>((void*)v12, 0x1C);
                                                u64 v33 = At<u64>((void*)v29, 0x38);
                                                f32 v34 = At<f32>((void*)v33, 0x3C);
                                                f32 v35 = At<f32>((void*)v33, 0x40);
                                                f32 t10 = v34 - v30;
                                                f32 v36 = At<f32>((void*)v33, 0x44);
                                                f32 t11 = v36 - v31;
                                                At<f32>(loc78, 0x10) = t10;
                                                At<f32>(loc78, 0x18) = t11;
                                                u64 v37 = At<u64>((void*)l7, 0x0);
                                                u64 v38 = At<u64>((void*)v37, 0xD8);
                                                Pair2 p4 = ((Pair2 (*)(u64, f32, f32, f32))v38)(l7, v36, v31, v34);
                                                u64 r4 = p4.x;
                                                u64 y4 = p4.y;
                                                if (r4 == 0) {
                                                    if (m5 == 0) {
                                                        f32 nl2 = 0.0f;
                                                        f32 nl3 = 0.0f;
                                                        f32 nl4 = 0.0f;
                                                        f32 nl5 = 0.0f;
                                                        u64 nl6 = y4;
                                                        u64 nl7 = m4;
                                                        u64 nl8 = m6;
                                                        u64 nl9 = m7;
                                                        l2 = nl2;
                                                        l3 = nl3;
                                                        l4 = nl4;
                                                        l5 = nl5;
                                                        l6 = nl6;
                                                        l7 = nl7;
                                                        l8 = nl8;
                                                        l9 = nl9;
                                                        continue;
                                                    } else {
                                                        break;
                                                    }
                                                } else {
                                                    Pair2 p5 = Fn_7100A6A834((u8*)r4 + 0x8C);
                                                    u64 r5 = p5.x;
                                                    u64 y5 = p5.y;
                                                    At<u32>(loc8, 0x8) = (u32)r5;
                                                    if ((u32)((u32)r5 + 0x1u) == 0) {
                                                        if (m5 == 0) {
                                                            u64 nl6 = y5;
                                                            u64 nl7 = m4;
                                                            u64 nl8 = m6;
                                                            u64 nl9 = m7;
                                                            l6 = nl6;
                                                            l7 = nl7;
                                                            l8 = nl8;
                                                            l9 = nl9;
                                                            continue;
                                                        } else {
                                                            break;
                                                        }
                                                    } else {
                                                        f32 t12 = v35 - v32;
                                                        u64 v39 = At<u64>((void*)l7, 0x0);
                                                        u64 v40 = At<u64>((void*)v39, 0x120);
                                                        f32 t13 = t12 * t12;
                                                        f32 t14 = __builtin_elementwise_fma(t10, t10, t13);
                                                        f32 t15 = __builtin_elementwise_fma(t11, t11, t14);
                                                        Floats4f r6 = ((Floats4f (*)(u64, f32))v40)(l7, t14);
                                                        if ((t15 < 36.0f) || (r6.f0 < v20)) {
                                                            if (m5 == 0) {
                                                                f32 nl2 = r6.f0;
                                                                f32 nl3 = 36.0f;
                                                                f32 nl4 = r6.f2;
                                                                f32 nl5 = r6.f3;
                                                                u64 nl6 = 0x0;
                                                                u64 nl7 = m4;
                                                                u64 nl8 = m6;
                                                                u64 nl9 = m7;
                                                                l2 = nl2;
                                                                l3 = nl3;
                                                                l4 = nl4;
                                                                l5 = nl5;
                                                                l6 = nl6;
                                                                l7 = nl7;
                                                                l8 = nl8;
                                                                l9 = nl9;
                                                                continue;
                                                            } else {
                                                                break;
                                                            }
                                                        } else {
                                                            At<f32>(loc38, 0x0) = v13;
                                                            At<u32>(loc38, 0x4) = 0x0;
                                                            At<f32>(loc38, 0x8) = v14;
                                                            Pair2 p7 = Fn_WithinAngle((loc78 + 0x10), (loc38 + 0x0), (loc78 + 0x1C));
                                                            u64 r7 = p7.x;
                                                            u64 y7 = p7.y;
                                                            if ((((u32)r7 >> 0) & 1) == 0) {
                                                                if (m5 == 0) {
                                                                    u64 nl6 = y7;
                                                                    u64 nl7 = m4;
                                                                    u64 nl8 = m6;
                                                                    u64 nl9 = m7;
                                                                    l6 = nl6;
                                                                    l7 = nl7;
                                                                    l8 = nl8;
                                                                    l9 = nl9;
                                                                    continue;
                                                                } else {
                                                                    break;
                                                                }
                                                            } else {
                                                                u64 v41 = self->mUnk280;
                                                                u64 v42 = (u64)(s32)self->mUnk220;
                                                                if ((u32)v42 == 0) {
                                                                    u64 t16 = (u64)(v41 + (v42 << 2));
                                                                    if (v41 != t16) {
                                                                        if (m5 == 0) {
                                                                            u64 nl6 = y7;
                                                                            u64 nl7 = m4;
                                                                            u64 nl8 = m6;
                                                                            u64 nl9 = m7;
                                                                            l6 = nl6;
                                                                            l7 = nl7;
                                                                            l8 = nl8;
                                                                            l9 = nl9;
                                                                            continue;
                                                                        } else {
                                                                            break;
                                                                        }
                                                                    } else {
                                                                        u64 v43 = At<u64>((void*)l7, 0x0);
                                                                        u64 v44 = At<u64>((void*)v43, 0x68);
                                                                        Pair2 p8 = ((Pair2 (*)(u64))v44)(l7);
                                                                        u64 r8 = p8.x;
                                                                        u64 y8 = p8.y;
                                                                        u64 v45 = At<u64>(a1, 0x6F02B8);
                                                                        if (v45 == 0) {
                                                                            if (m5 == 0) {
                                                                                f32 nl2 = 0.0f;
                                                                                f32 nl3 = 0.0f;
                                                                                f32 nl4 = 0.0f;
                                                                                f32 nl5 = 0.0f;
                                                                                u64 nl6 = y8;
                                                                                u64 nl7 = m4;
                                                                                u64 nl8 = m6;
                                                                                u64 nl9 = m7;
                                                                                l2 = nl2;
                                                                                l3 = nl3;
                                                                                l4 = nl4;
                                                                                l5 = nl5;
                                                                                l6 = nl6;
                                                                                l7 = nl7;
                                                                                l8 = nl8;
                                                                                l9 = nl9;
                                                                                continue;
                                                                            } else {
                                                                                break;
                                                                            }
                                                                        } else {
                                                                            u32 v46 = At<u32>((void*)r8, 0x140);
                                                                            if ((u32)(v46 + 0x1u) == 0) {
                                                                                if (m5 == 0) {
                                                                                    f32 nl2 = 0.0f;
                                                                                    f32 nl3 = 0.0f;
                                                                                    f32 nl4 = 0.0f;
                                                                                    f32 nl5 = 0.0f;
                                                                                    u64 nl6 = y8;
                                                                                    u64 nl7 = m4;
                                                                                    u64 nl8 = m6;
                                                                                    u64 nl9 = m7;
                                                                                    l2 = nl2;
                                                                                    l3 = nl3;
                                                                                    l4 = nl4;
                                                                                    l5 = nl5;
                                                                                    l6 = nl6;
                                                                                    l7 = nl7;
                                                                                    l8 = nl8;
                                                                                    l9 = nl9;
                                                                                    continue;
                                                                                } else {
                                                                                    break;
                                                                                }
                                                                            } else {
                                                                                u64 t17 = (u64)((u64)v46 & 0x7FFull);
                                                                                u64 t18 = (u64)&((u64*)(v45))[t17];
                                                                                u64 v47 = At<u64>((void*)t18, 0x10);
                                                                                if (v47 == 0) {
                                                                                    if (m5 == 0) {
                                                                                        f32 nl2 = 0.0f;
                                                                                        f32 nl3 = 0.0f;
                                                                                        f32 nl4 = 0.0f;
                                                                                        f32 nl5 = 0.0f;
                                                                                        u64 nl6 = y8;
                                                                                        u64 nl7 = m4;
                                                                                        u64 nl8 = m6;
                                                                                        u64 nl9 = m7;
                                                                                        l2 = nl2;
                                                                                        l3 = nl3;
                                                                                        l4 = nl4;
                                                                                        l5 = nl5;
                                                                                        l6 = nl6;
                                                                                        l7 = nl7;
                                                                                        l8 = nl8;
                                                                                        l9 = nl9;
                                                                                        continue;
                                                                                    } else {
                                                                                        break;
                                                                                    }
                                                                                } else {
                                                                                    u32 v48 = At<u32>((void*)v47, 0x0);
                                                                                    if (v48 != v46) {
                                                                                        if (m5 == 0) {
                                                                                            f32 nl2 = 0.0f;
                                                                                            f32 nl3 = 0.0f;
                                                                                            f32 nl4 = 0.0f;
                                                                                            f32 nl5 = 0.0f;
                                                                                            u64 nl6 = y8;
                                                                                            u64 nl7 = m4;
                                                                                            u64 nl8 = m6;
                                                                                            u64 nl9 = m7;
                                                                                            l2 = nl2;
                                                                                            l3 = nl3;
                                                                                            l4 = nl4;
                                                                                            l5 = nl5;
                                                                                            l6 = nl6;
                                                                                            l7 = nl7;
                                                                                            l8 = nl8;
                                                                                            l9 = nl9;
                                                                                            continue;
                                                                                        } else {
                                                                                            break;
                                                                                        }
                                                                                    } else {
                                                                                        u64 v49 = At<u64>((void*)l7, 0x20);
                                                                                        f32 v50 = At<f32>((void*)v47, 0x84);
                                                                                        f32 v51 = At<f32>((void*)v47, 0x88);
                                                                                        f32 v52 = At<f32>((void*)v47, 0x8C);
                                                                                        u64 v53 = At<u64>((void*)v49, 0x38);
                                                                                        u32 v54 = At<u32>((void*)v53, 0x44);
                                                                                        u64 v55 = At<u64>((void*)v53, 0x3C);
                                                                                        At<u64>(loc78, 0x0) = v55;
                                                                                        At<u32>(loc78, 0x8) = v54;
                                                                                        f32 v56 = At<f32>(loc78, 0x0);
                                                                                        f32 v57 = At<f32>(loc78, 0x4);
                                                                                        f32 v58 = At<f32>(loc78, 0x8);
                                                                                        f32 t19 = v51 + v57;
                                                                                        f32 t20 = v50 + v56;
                                                                                        f32 t21 = v52 + v58;
                                                                                        f32 t22 = t19 - v57;
                                                                                        At<f32>(loc6C, 0x0) = t20;
                                                                                        At<f32>(loc6C, 0x4) = t19;
                                                                                        f32 t23 = t20 - v56;
                                                                                        f32 t24 = t21 - v58;
                                                                                        At<f32>(loc6C, 0x8) = t21;
                                                                                        u32 t25 = __builtin_bit_cast(u32, t23);
                                                                                        u32 t26 = (u32)(0x7F800000u & ~ t25);
                                                                                        u32 t27 = __builtin_bit_cast(u32, t22);
                                                                                        u32 t28 = (u32)(0x7F800000u & ~ t27);
                                                                                        u32 t29 = __builtin_bit_cast(u32, t24);
                                                                                        u32 t30 = (u32)(0x7F800000u & ~ t29);
                                                                                        if (((t26 != 0x0u) ? t28 != 0x0u : 0) ? t30 == 0x0u : 1) {
                                                                                            if (m5 == 0) {
                                                                                                f32 nl2 = t23;
                                                                                                f32 nl3 = t24;
                                                                                                f32 nl4 = t22;
                                                                                                f32 nl5 = v56;
                                                                                                u64 nl6 = y8;
                                                                                                u64 nl7 = m4;
                                                                                                u64 nl8 = m6;
                                                                                                u64 nl9 = m7;
                                                                                                l2 = nl2;
                                                                                                l3 = nl3;
                                                                                                l4 = nl4;
                                                                                                l5 = nl5;
                                                                                                l6 = nl6;
                                                                                                l7 = nl7;
                                                                                                l8 = nl8;
                                                                                                l9 = nl9;
                                                                                                continue;
                                                                                            } else {
                                                                                                break;
                                                                                            }
                                                                                        } else {
                                                                                            f32 t31 = t22 * t22;
                                                                                            f32 t32 = __builtin_elementwise_fma(t23, t23, t31);
                                                                                            f32 t33 = __builtin_elementwise_fma(t24, t24, t32);
                                                                                            if (!(t33 >= v21)) {
                                                                                                if (m5 == 0) {
                                                                                                    f32 nl2 = t33;
                                                                                                    f32 nl3 = t24;
                                                                                                    f32 nl4 = t31;
                                                                                                    f32 nl5 = v56;
                                                                                                    u64 nl6 = y8;
                                                                                                    u64 nl7 = m4;
                                                                                                    u64 nl8 = m6;
                                                                                                    u64 nl9 = m7;
                                                                                                    l2 = nl2;
                                                                                                    l3 = nl3;
                                                                                                    l4 = nl4;
                                                                                                    l5 = nl5;
                                                                                                    l6 = nl6;
                                                                                                    l7 = nl7;
                                                                                                    l8 = nl8;
                                                                                                    l9 = nl9;
                                                                                                    continue;
                                                                                                } else {
                                                                                                    break;
                                                                                                }
                                                                                            } else {
                                                                                                Fn_InitSoundSegment((loc38 + 0x0), (loc78 + 0x0), (loc6C + 0x0));
                                                                                                u64 v59 = At<u64>(G_71013BFA88, 0);
                                                                                                At<u64>(loc18, 0xC) = v59;
                                                                                                u64 v60 = self->mUnk20;
                                                                                                u64 v61 = At<u64>((void*)v60, 0x38);
                                                                                                f32 v62 = At<f32>((void*)v61, 0x44);
                                                                                                f32 v63 = At<f32>((void*)v61, 0x3C);
                                                                                                f32 v64 = At<f32>((void*)v61, 0x40);
                                                                                                u32 v65 = At<u32>(G_71013BFA88, 0x8);
                                                                                                f32 t34 = v64 + 1.5f;
                                                                                                At<u32>(loc18, 0x14) = v65;
                                                                                                f32 t35 = v63 + 0.0f;
                                                                                                f32 t36 = v62 + 0.0f;
                                                                                                At<u64>(loc18, 0x18) = 0x404000003FC00000;
                                                                                                At<u32>(loc14, 0x0) = 0x3F800000;
                                                                                                At<f32>(loc18, 0x0) = t35;
                                                                                                At<f32>(loc18, 0x4) = t34;
                                                                                                At<f32>(loc18, 0x8) = t36;
                                                                                                Pair2 p10 = Fn_RayCylinder47A780((loc38 + 0x0), (loc18 + 0x0), (loc14 + 0x0));
                                                                                                u64 r10 = p10.x;
                                                                                                u64 y10 = p10.y;
                                                                                                if ((u32)r10 == 0) {
                                                                                                    if (m5 == 0) {
                                                                                                        u64 nl6 = y10;
                                                                                                        u64 nl7 = m4;
                                                                                                        u64 nl8 = m6;
                                                                                                        u64 nl9 = m7;
                                                                                                        l6 = nl6;
                                                                                                        l7 = nl7;
                                                                                                        l8 = nl8;
                                                                                                        l9 = nl9;
                                                                                                        continue;
                                                                                                    } else {
                                                                                                        break;
                                                                                                    }
                                                                                                } else {
                                                                                                    u32 v66 = At<u32>(loc8, 0x8);
                                                                                                    f32 m10;
                                                                                                    if (v66 != 0x1u) {
                                                                                                        f32 m9;
                                                                                                        if (v66 != 0) {
                                                                                                            f32 m8;
                                                                                                            if (v66 != 0x2u) {
                                                                                                                m8 = 0.0f;
                                                                                                            } else {
                                                                                                                u64 v67 = self->mUnk30;
                                                                                                                f32 v68 = At<f32>((void*)v67, 0x1B8);
                                                                                                                m8 = v68;
                                                                                                            }
                                                                                                            m9 = m8;
                                                                                                        } else {
                                                                                                            u64 v69 = self->mUnk30;
                                                                                                            f32 v70 = At<f32>((void*)v69, 0x190);
                                                                                                            m9 = v70;
                                                                                                        }
                                                                                                        m10 = m9;
                                                                                                    } else {
                                                                                                        u64 v71 = self->mUnk30;
                                                                                                        f32 v72 = At<f32>((void*)v71, 0x1A4);
                                                                                                        m10 = v72;
                                                                                                    }
                                                                                                    u64 r11 = Fn_7100A6A90C(self, a1, m10);
                                                                                                    if (!((((u32)r11 >> 0) & 1) == 0)) {
                                                                                                        u64 r12 = Fn_7100688FC0(self, a1, (loc78 + 0x10));
                                                                                                        self->mUnk218 = (u32)r12;
                                                                                                        if (!((u32)((u32)r12 + 0x1u) == 0)) {
                                                                                                            u32 v73 = At<u32>((void*)l7, 0x18);
                                                                                                            self->mUnk1F8 = v66;
                                                                                                            self->mUnk1E4 = v73;
                                                                                                            u32 v74 = (u32)self->mUnk1F4;
                                                                                                            u64 v75 = At<u64>(loc78, 0x10);
                                                                                                            u64 v76 = At<u64>(loc8, 0x0);
                                                                                                            u32 v77 = At<u32>(loc78, 0x18);
                                                                                                            At<u64>((void*)v76, 0x0) = v75;
                                                                                                            At<u32>((void*)v76, 0x8) = v77;
                                                                                                            if (!(v74 != 0)) {
                                                                                                                self->mUnk1F4 = 0x1;
                                                                                                            }
                                                                                                        }
                                                                                                    }
                                                                                                    if (v66 != 0x1u) {
                                                                                                        if (v66 != 0x2u) {
                                                                                                            if (!(v66 != 0)) {
                                                                                                                u64 v78 = self->mUnk30;
                                                                                                                f32 v79 = At<f32>((void*)v78, 0x18C);
                                                                                                                self->mUnk210 = v79;
                                                                                                                f32 v80 = At<f32>((void*)v78, 0x194);
                                                                                                                self->mUnk214 = v80;
                                                                                                            }
                                                                                                        } else {
                                                                                                            u64 v81 = self->mUnk30;
                                                                                                            f32 v82 = At<f32>((void*)v81, 0x1B4);
                                                                                                            self->mUnk210 = v82;
                                                                                                            f32 v83 = At<f32>((void*)v81, 0x1BC);
                                                                                                            self->mUnk214 = v83;
                                                                                                        }
                                                                                                    } else {
                                                                                                        u64 v84 = self->mUnk30;
                                                                                                        f32 v85 = At<f32>((void*)v84, 0x1A0);
                                                                                                        self->mUnk210 = v85;
                                                                                                        f32 v86 = At<f32>((void*)v84, 0x1A8);
                                                                                                        self->mUnk214 = v86;
                                                                                                    }
                                                                                                    u32 v87 = At<u32>((void*)l7, 0x18);
                                                                                                    Fn_7100688964(self, (u64)v87);
                                                                                                    break;
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                } else {
                                                                    u32 v88 = At<u32>((void*)l7, 0x18);
                                                                    u64 t37 = (u64)(v42 << 2);
                                                                    u64 l11 = v41;
                                                                    u64 l12 = t37;
                                                                    for (;;) {
                                                                        u32 v89 = At<u32>((void*)l11, 0x0);
                                                                        if (v89 == v88) {
                                                                            u64 t38 = (u64)(v41 + (v42 << 2));
                                                                            if ((u8*)l11 != (u8*)t38) {
                                                                                if (m5 == 0) {
                                                                                    u64 nl6 = y7;
                                                                                    u64 nl7 = m4;
                                                                                    u64 nl8 = m6;
                                                                                    u64 nl9 = m7;
                                                                                    l6 = nl6;
                                                                                    l7 = nl7;
                                                                                    l8 = nl8;
                                                                                    l9 = nl9;
                                                                                    goto cont1;
                                                                                } else {
                                                                                    goto brk1;
                                                                                }
                                                                            } else {
                                                                                u64 v90 = At<u64>((void*)l7, 0x0);
                                                                                u64 v91 = At<u64>((void*)v90, 0x68);
                                                                                Pair2 p14 = ((Pair2 (*)(u64))v91)(l7);
                                                                                u64 r14 = p14.x;
                                                                                u64 y14 = p14.y;
                                                                                u64 v92 = At<u64>(a1, 0x6F02B8);
                                                                                if (v92 == 0) {
                                                                                    if (m5 == 0) {
                                                                                        f32 nl2 = 0.0f;
                                                                                        f32 nl3 = 0.0f;
                                                                                        f32 nl4 = 0.0f;
                                                                                        f32 nl5 = 0.0f;
                                                                                        u64 nl6 = y14;
                                                                                        u64 nl7 = m4;
                                                                                        u64 nl8 = m6;
                                                                                        u64 nl9 = m7;
                                                                                        l2 = nl2;
                                                                                        l3 = nl3;
                                                                                        l4 = nl4;
                                                                                        l5 = nl5;
                                                                                        l6 = nl6;
                                                                                        l7 = nl7;
                                                                                        l8 = nl8;
                                                                                        l9 = nl9;
                                                                                        goto cont1;
                                                                                    } else {
                                                                                        goto brk1;
                                                                                    }
                                                                                } else {
                                                                                    u32 v93 = At<u32>((void*)r14, 0x140);
                                                                                    if ((u32)(v93 + 0x1u) == 0) {
                                                                                        if (m5 == 0) {
                                                                                            f32 nl2 = 0.0f;
                                                                                            f32 nl3 = 0.0f;
                                                                                            f32 nl4 = 0.0f;
                                                                                            f32 nl5 = 0.0f;
                                                                                            u64 nl6 = y14;
                                                                                            u64 nl7 = m4;
                                                                                            u64 nl8 = m6;
                                                                                            u64 nl9 = m7;
                                                                                            l2 = nl2;
                                                                                            l3 = nl3;
                                                                                            l4 = nl4;
                                                                                            l5 = nl5;
                                                                                            l6 = nl6;
                                                                                            l7 = nl7;
                                                                                            l8 = nl8;
                                                                                            l9 = nl9;
                                                                                            goto cont1;
                                                                                        } else {
                                                                                            goto brk1;
                                                                                        }
                                                                                    } else {
                                                                                        u64 t39 = (u64)((u64)v93 & 0x7FFull);
                                                                                        u64 t40 = (u64)(v92 + (t39 << 3));
                                                                                        u64 v94 = At<u64>((void*)t40, 0x10);
                                                                                        if (v94 == 0) {
                                                                                            if (m5 == 0) {
                                                                                                f32 nl2 = 0.0f;
                                                                                                f32 nl3 = 0.0f;
                                                                                                f32 nl4 = 0.0f;
                                                                                                f32 nl5 = 0.0f;
                                                                                                u64 nl6 = y14;
                                                                                                u64 nl7 = m4;
                                                                                                u64 nl8 = m6;
                                                                                                u64 nl9 = m7;
                                                                                                l2 = nl2;
                                                                                                l3 = nl3;
                                                                                                l4 = nl4;
                                                                                                l5 = nl5;
                                                                                                l6 = nl6;
                                                                                                l7 = nl7;
                                                                                                l8 = nl8;
                                                                                                l9 = nl9;
                                                                                                goto cont1;
                                                                                            } else {
                                                                                                goto brk1;
                                                                                            }
                                                                                        } else {
                                                                                            u32 v95 = At<u32>((void*)v94, 0x0);
                                                                                            if (v95 != v93) {
                                                                                                if (m5 == 0) {
                                                                                                    f32 nl2 = 0.0f;
                                                                                                    f32 nl3 = 0.0f;
                                                                                                    f32 nl4 = 0.0f;
                                                                                                    f32 nl5 = 0.0f;
                                                                                                    u64 nl6 = y14;
                                                                                                    u64 nl7 = m4;
                                                                                                    u64 nl8 = m6;
                                                                                                    u64 nl9 = m7;
                                                                                                    l2 = nl2;
                                                                                                    l3 = nl3;
                                                                                                    l4 = nl4;
                                                                                                    l5 = nl5;
                                                                                                    l6 = nl6;
                                                                                                    l7 = nl7;
                                                                                                    l8 = nl8;
                                                                                                    l9 = nl9;
                                                                                                    goto cont1;
                                                                                                } else {
                                                                                                    goto brk1;
                                                                                                }
                                                                                            } else {
                                                                                                u64 v96 = At<u64>((void*)l7, 0x20);
                                                                                                f32 v97 = At<f32>((void*)v94, 0x84);
                                                                                                f32 v98 = At<f32>((void*)v94, 0x88);
                                                                                                f32 v99 = At<f32>((void*)v94, 0x8C);
                                                                                                u64 v100 = At<u64>((void*)v96, 0x38);
                                                                                                u32 v101 = At<u32>((void*)v100, 0x44);
                                                                                                u64 v102 = At<u64>((void*)v100, 0x3C);
                                                                                                At<u64>(loc78, 0x0) = v102;
                                                                                                At<u32>(loc78, 0x8) = v101;
                                                                                                f32 v103 = At<f32>(loc78, 0x0);
                                                                                                f32 v104 = At<f32>(loc78, 0x4);
                                                                                                f32 v105 = At<f32>(loc78, 0x8);
                                                                                                f32 t41 = v98 + v104;
                                                                                                f32 t42 = v97 + v103;
                                                                                                f32 t43 = v99 + v105;
                                                                                                f32 t44 = t41 - v104;
                                                                                                At<f32>(loc6C, 0x0) = t42;
                                                                                                At<f32>(loc6C, 0x4) = t41;
                                                                                                f32 t45 = t42 - v103;
                                                                                                f32 t46 = t43 - v105;
                                                                                                At<f32>(loc6C, 0x8) = t43;
                                                                                                u32 t47 = __builtin_bit_cast(u32, t45);
                                                                                                u32 t48 = (u32)(0x7F800000u & ~ t47);
                                                                                                u32 t49 = __builtin_bit_cast(u32, t44);
                                                                                                u32 t50 = (u32)(0x7F800000u & ~ t49);
                                                                                                u32 t51 = __builtin_bit_cast(u32, t46);
                                                                                                u32 t52 = (u32)(0x7F800000u & ~ t51);
                                                                                                if (((t48 != 0x0u) ? t50 != 0x0u : 0) ? t52 == 0x0u : 1) {
                                                                                                    if (m5 == 0) {
                                                                                                        f32 nl2 = t45;
                                                                                                        f32 nl3 = t46;
                                                                                                        f32 nl4 = t44;
                                                                                                        f32 nl5 = v103;
                                                                                                        u64 nl6 = y14;
                                                                                                        u64 nl7 = m4;
                                                                                                        u64 nl8 = m6;
                                                                                                        u64 nl9 = m7;
                                                                                                        l2 = nl2;
                                                                                                        l3 = nl3;
                                                                                                        l4 = nl4;
                                                                                                        l5 = nl5;
                                                                                                        l6 = nl6;
                                                                                                        l7 = nl7;
                                                                                                        l8 = nl8;
                                                                                                        l9 = nl9;
                                                                                                        goto cont1;
                                                                                                    } else {
                                                                                                        goto brk1;
                                                                                                    }
                                                                                                } else {
                                                                                                    f32 t53 = t44 * t44;
                                                                                                    f32 t54 = __builtin_elementwise_fma(t45, t45, t53);
                                                                                                    f32 t55 = __builtin_elementwise_fma(t46, t46, t54);
                                                                                                    if (!(t55 >= v21)) {
                                                                                                        if (m5 == 0) {
                                                                                                            f32 nl2 = t55;
                                                                                                            f32 nl3 = t46;
                                                                                                            f32 nl4 = t53;
                                                                                                            f32 nl5 = v103;
                                                                                                            u64 nl6 = y14;
                                                                                                            u64 nl7 = m4;
                                                                                                            u64 nl8 = m6;
                                                                                                            u64 nl9 = m7;
                                                                                                            l2 = nl2;
                                                                                                            l3 = nl3;
                                                                                                            l4 = nl4;
                                                                                                            l5 = nl5;
                                                                                                            l6 = nl6;
                                                                                                            l7 = nl7;
                                                                                                            l8 = nl8;
                                                                                                            l9 = nl9;
                                                                                                            goto cont1;
                                                                                                        } else {
                                                                                                            goto brk1;
                                                                                                        }
                                                                                                    } else {
                                                                                                        Fn_InitSoundSegment((loc38 + 0x0), (loc78 + 0x0), (loc6C + 0x0));
                                                                                                        u64 v106 = At<u64>(G_71013BFA88, 0);
                                                                                                        At<u64>(loc18, 0xC) = v106;
                                                                                                        u64 v107 = self->mUnk20;
                                                                                                        u64 v108 = At<u64>((void*)v107, 0x38);
                                                                                                        f32 v109 = At<f32>((void*)v108, 0x44);
                                                                                                        f32 v110 = At<f32>((void*)v108, 0x3C);
                                                                                                        f32 v111 = At<f32>((void*)v108, 0x40);
                                                                                                        u32 v112 = At<u32>(G_71013BFA88, 0x8);
                                                                                                        f32 t56 = v111 + 1.5f;
                                                                                                        At<u32>(loc18, 0x14) = v112;
                                                                                                        f32 t57 = v110 + 0.0f;
                                                                                                        f32 t58 = v109 + 0.0f;
                                                                                                        At<u64>(loc18, 0x18) = 0x404000003FC00000;
                                                                                                        At<u32>(loc14, 0x0) = 0x3F800000;
                                                                                                        At<f32>(loc18, 0x0) = t57;
                                                                                                        At<f32>(loc18, 0x4) = t56;
                                                                                                        At<f32>(loc18, 0x8) = t58;
                                                                                                        Pair2 p16 = Fn_RayCylinder47A780((loc38 + 0x0), (loc18 + 0x0), (loc14 + 0x0));
                                                                                                        u64 r16 = p16.x;
                                                                                                        u64 y16 = p16.y;
                                                                                                        if ((u32)r16 == 0) {
                                                                                                            if (m5 == 0) {
                                                                                                                u64 nl6 = y16;
                                                                                                                u64 nl7 = m4;
                                                                                                                u64 nl8 = m6;
                                                                                                                u64 nl9 = m7;
                                                                                                                l6 = nl6;
                                                                                                                l7 = nl7;
                                                                                                                l8 = nl8;
                                                                                                                l9 = nl9;
                                                                                                                goto cont1;
                                                                                                            } else {
                                                                                                                goto brk1;
                                                                                                            }
                                                                                                        } else {
                                                                                                            u32 v113 = At<u32>(loc8, 0x8);
                                                                                                            f32 m16;
                                                                                                            if (v113 != 0x1u) {
                                                                                                                f32 m15;
                                                                                                                if (v113 != 0) {
                                                                                                                    f32 m14;
                                                                                                                    if (v113 != 0x2u) {
                                                                                                                        m14 = 0.0f;
                                                                                                                    } else {
                                                                                                                        u64 v114 = self->mUnk30;
                                                                                                                        f32 v115 = At<f32>((void*)v114, 0x1B8);
                                                                                                                        m14 = v115;
                                                                                                                    }
                                                                                                                    m15 = m14;
                                                                                                                } else {
                                                                                                                    u64 v116 = self->mUnk30;
                                                                                                                    f32 v117 = At<f32>((void*)v116, 0x190);
                                                                                                                    m15 = v117;
                                                                                                                }
                                                                                                                m16 = m15;
                                                                                                            } else {
                                                                                                                u64 v118 = self->mUnk30;
                                                                                                                f32 v119 = At<f32>((void*)v118, 0x1A4);
                                                                                                                m16 = v119;
                                                                                                            }
                                                                                                            u64 r17 = Fn_7100A6A90C(self, a1, m16);
                                                                                                            if (!((((u32)r17 >> 0) & 1) == 0)) {
                                                                                                                u64 r18 = Fn_7100688FC0(self, a1, (loc78 + 0x10));
                                                                                                                self->mUnk218 = (u32)r18;
                                                                                                                if (!((u32)((u32)r18 + 0x1u) == 0)) {
                                                                                                                    u32 v120 = At<u32>((void*)l7, 0x18);
                                                                                                                    self->mUnk1F8 = v113;
                                                                                                                    self->mUnk1E4 = v120;
                                                                                                                    u32 v121 = (u32)self->mUnk1F4;
                                                                                                                    u64 v122 = At<u64>(loc78, 0x10);
                                                                                                                    u64 v123 = At<u64>(loc8, 0x0);
                                                                                                                    u32 v124 = At<u32>(loc78, 0x18);
                                                                                                                    At<u64>((void*)v123, 0x0) = v122;
                                                                                                                    At<u32>((void*)v123, 0x8) = v124;
                                                                                                                    if (!(v121 != 0)) {
                                                                                                                        self->mUnk1F4 = 0x1;
                                                                                                                    }
                                                                                                                }
                                                                                                            }
                                                                                                            if (v113 != 0x1u) {
                                                                                                                if (v113 != 0x2u) {
                                                                                                                    if (!(v113 != 0)) {
                                                                                                                        u64 v125 = self->mUnk30;
                                                                                                                        f32 v126 = At<f32>((void*)v125, 0x18C);
                                                                                                                        self->mUnk210 = v126;
                                                                                                                        f32 v127 = At<f32>((void*)v125, 0x194);
                                                                                                                        self->mUnk214 = v127;
                                                                                                                    }
                                                                                                                } else {
                                                                                                                    u64 v128 = self->mUnk30;
                                                                                                                    f32 v129 = At<f32>((void*)v128, 0x1B4);
                                                                                                                    self->mUnk210 = v129;
                                                                                                                    f32 v130 = At<f32>((void*)v128, 0x1BC);
                                                                                                                    self->mUnk214 = v130;
                                                                                                                }
                                                                                                            } else {
                                                                                                                u64 v131 = self->mUnk30;
                                                                                                                f32 v132 = At<f32>((void*)v131, 0x1A0);
                                                                                                                self->mUnk210 = v132;
                                                                                                                f32 v133 = At<f32>((void*)v131, 0x1A8);
                                                                                                                self->mUnk214 = v133;
                                                                                                            }
                                                                                                            u32 v134 = At<u32>((void*)l7, 0x18);
                                                                                                            Fn_7100688964(self, (u64)v134);
                                                                                                            goto brk1;
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                        } else {
                                                                            u64 t59 = (u64)(l12 - 0x4ull);
                                                                            if (l12 != 0x4ull) {
                                                                                u64 nl11 = (u64)((u64)l11 + 0x4);
                                                                                u64 nl12 = t59;
                                                                                l11 = nl11;
                                                                                l12 = nl12;
                                                                                continue;
                                                                            } else {
                                                                                u64 v135 = At<u64>((void*)l7, 0x0);
                                                                                u64 v136 = At<u64>((void*)v135, 0x68);
                                                                                Pair2 p20 = ((Pair2 (*)(u64))v136)(l7);
                                                                                u64 r20 = p20.x;
                                                                                u64 y20 = p20.y;
                                                                                u64 v137 = At<u64>(a1, 0x6F02B8);
                                                                                if (v137 == 0) {
                                                                                    if (m5 == 0) {
                                                                                        f32 nl2 = 0.0f;
                                                                                        f32 nl3 = 0.0f;
                                                                                        f32 nl4 = 0.0f;
                                                                                        f32 nl5 = 0.0f;
                                                                                        u64 nl6 = y20;
                                                                                        u64 nl7 = m4;
                                                                                        u64 nl8 = m6;
                                                                                        u64 nl9 = m7;
                                                                                        l2 = nl2;
                                                                                        l3 = nl3;
                                                                                        l4 = nl4;
                                                                                        l5 = nl5;
                                                                                        l6 = nl6;
                                                                                        l7 = nl7;
                                                                                        l8 = nl8;
                                                                                        l9 = nl9;
                                                                                        goto cont1;
                                                                                    } else {
                                                                                        goto brk1;
                                                                                    }
                                                                                } else {
                                                                                    u32 v138 = At<u32>((void*)r20, 0x140);
                                                                                    if ((u32)(v138 + 0x1u) == 0) {
                                                                                        if (m5 == 0) {
                                                                                            f32 nl2 = 0.0f;
                                                                                            f32 nl3 = 0.0f;
                                                                                            f32 nl4 = 0.0f;
                                                                                            f32 nl5 = 0.0f;
                                                                                            u64 nl6 = y20;
                                                                                            u64 nl7 = m4;
                                                                                            u64 nl8 = m6;
                                                                                            u64 nl9 = m7;
                                                                                            l2 = nl2;
                                                                                            l3 = nl3;
                                                                                            l4 = nl4;
                                                                                            l5 = nl5;
                                                                                            l6 = nl6;
                                                                                            l7 = nl7;
                                                                                            l8 = nl8;
                                                                                            l9 = nl9;
                                                                                            goto cont1;
                                                                                        } else {
                                                                                            goto brk1;
                                                                                        }
                                                                                    } else {
                                                                                        u64 t60 = (u64)((u64)v138 & 0x7FFull);
                                                                                        u64 t61 = (u64)(v137 + (t60 << 3));
                                                                                        u64 v139 = At<u64>((void*)t61, 0x10);
                                                                                        if (v139 == 0) {
                                                                                            if (m5 == 0) {
                                                                                                f32 nl2 = 0.0f;
                                                                                                f32 nl3 = 0.0f;
                                                                                                f32 nl4 = 0.0f;
                                                                                                f32 nl5 = 0.0f;
                                                                                                u64 nl6 = y20;
                                                                                                u64 nl7 = m4;
                                                                                                u64 nl8 = m6;
                                                                                                u64 nl9 = m7;
                                                                                                l2 = nl2;
                                                                                                l3 = nl3;
                                                                                                l4 = nl4;
                                                                                                l5 = nl5;
                                                                                                l6 = nl6;
                                                                                                l7 = nl7;
                                                                                                l8 = nl8;
                                                                                                l9 = nl9;
                                                                                                goto cont1;
                                                                                            } else {
                                                                                                goto brk1;
                                                                                            }
                                                                                        } else {
                                                                                            u32 v140 = At<u32>((void*)v139, 0x0);
                                                                                            if (v140 != v138) {
                                                                                                if (m5 == 0) {
                                                                                                    f32 nl2 = 0.0f;
                                                                                                    f32 nl3 = 0.0f;
                                                                                                    f32 nl4 = 0.0f;
                                                                                                    f32 nl5 = 0.0f;
                                                                                                    u64 nl6 = y20;
                                                                                                    u64 nl7 = m4;
                                                                                                    u64 nl8 = m6;
                                                                                                    u64 nl9 = m7;
                                                                                                    l2 = nl2;
                                                                                                    l3 = nl3;
                                                                                                    l4 = nl4;
                                                                                                    l5 = nl5;
                                                                                                    l6 = nl6;
                                                                                                    l7 = nl7;
                                                                                                    l8 = nl8;
                                                                                                    l9 = nl9;
                                                                                                    goto cont1;
                                                                                                } else {
                                                                                                    goto brk1;
                                                                                                }
                                                                                            } else {
                                                                                                u64 v141 = At<u64>((void*)l7, 0x20);
                                                                                                f32 v142 = At<f32>((void*)v139, 0x84);
                                                                                                f32 v143 = At<f32>((void*)v139, 0x88);
                                                                                                f32 v144 = At<f32>((void*)v139, 0x8C);
                                                                                                u64 v145 = At<u64>((void*)v141, 0x38);
                                                                                                u32 v146 = At<u32>((void*)v145, 0x44);
                                                                                                u64 v147 = At<u64>((void*)v145, 0x3C);
                                                                                                At<u64>(loc78, 0x0) = v147;
                                                                                                At<u32>(loc78, 0x8) = v146;
                                                                                                f32 v148 = At<f32>(loc78, 0x0);
                                                                                                f32 v149 = At<f32>(loc78, 0x4);
                                                                                                f32 v150 = At<f32>(loc78, 0x8);
                                                                                                f32 t62 = v143 + v149;
                                                                                                f32 t63 = v142 + v148;
                                                                                                f32 t64 = v144 + v150;
                                                                                                f32 t65 = t62 - v149;
                                                                                                At<f32>(loc6C, 0x0) = t63;
                                                                                                At<f32>(loc6C, 0x4) = t62;
                                                                                                f32 t66 = t63 - v148;
                                                                                                f32 t67 = t64 - v150;
                                                                                                At<f32>(loc6C, 0x8) = t64;
                                                                                                u32 t68 = __builtin_bit_cast(u32, t66);
                                                                                                u32 t69 = (u32)(0x7F800000u & ~ t68);
                                                                                                u32 t70 = __builtin_bit_cast(u32, t65);
                                                                                                u32 t71 = (u32)(0x7F800000u & ~ t70);
                                                                                                u32 t72 = __builtin_bit_cast(u32, t67);
                                                                                                u32 t73 = (u32)(0x7F800000u & ~ t72);
                                                                                                if (((t69 != 0x0u) ? t71 != 0x0u : 0) ? t73 == 0x0u : 1) {
                                                                                                    if (m5 == 0) {
                                                                                                        f32 nl2 = t66;
                                                                                                        f32 nl3 = t67;
                                                                                                        f32 nl4 = t65;
                                                                                                        f32 nl5 = v148;
                                                                                                        u64 nl6 = y20;
                                                                                                        u64 nl7 = m4;
                                                                                                        u64 nl8 = m6;
                                                                                                        u64 nl9 = m7;
                                                                                                        l2 = nl2;
                                                                                                        l3 = nl3;
                                                                                                        l4 = nl4;
                                                                                                        l5 = nl5;
                                                                                                        l6 = nl6;
                                                                                                        l7 = nl7;
                                                                                                        l8 = nl8;
                                                                                                        l9 = nl9;
                                                                                                        goto cont1;
                                                                                                    } else {
                                                                                                        goto brk1;
                                                                                                    }
                                                                                                } else {
                                                                                                    f32 t74 = t65 * t65;
                                                                                                    f32 t75 = __builtin_elementwise_fma(t66, t66, t74);
                                                                                                    f32 t76 = __builtin_elementwise_fma(t67, t67, t75);
                                                                                                    if (!(t76 >= v21)) {
                                                                                                        if (m5 == 0) {
                                                                                                            f32 nl2 = t76;
                                                                                                            f32 nl3 = t67;
                                                                                                            f32 nl4 = t74;
                                                                                                            f32 nl5 = v148;
                                                                                                            u64 nl6 = y20;
                                                                                                            u64 nl7 = m4;
                                                                                                            u64 nl8 = m6;
                                                                                                            u64 nl9 = m7;
                                                                                                            l2 = nl2;
                                                                                                            l3 = nl3;
                                                                                                            l4 = nl4;
                                                                                                            l5 = nl5;
                                                                                                            l6 = nl6;
                                                                                                            l7 = nl7;
                                                                                                            l8 = nl8;
                                                                                                            l9 = nl9;
                                                                                                            goto cont1;
                                                                                                        } else {
                                                                                                            goto brk1;
                                                                                                        }
                                                                                                    } else {
                                                                                                        Fn_InitSoundSegment((loc38 + 0x0), (loc78 + 0x0), (loc6C + 0x0));
                                                                                                        u64 v151 = At<u64>(G_71013BFA88, 0);
                                                                                                        At<u64>(loc18, 0xC) = v151;
                                                                                                        u64 v152 = self->mUnk20;
                                                                                                        u64 v153 = At<u64>((void*)v152, 0x38);
                                                                                                        f32 v154 = At<f32>((void*)v153, 0x44);
                                                                                                        f32 v155 = At<f32>((void*)v153, 0x3C);
                                                                                                        f32 v156 = At<f32>((void*)v153, 0x40);
                                                                                                        u32 v157 = At<u32>(G_71013BFA88, 0x8);
                                                                                                        f32 t77 = v156 + 1.5f;
                                                                                                        At<u32>(loc18, 0x14) = v157;
                                                                                                        f32 t78 = v155 + 0.0f;
                                                                                                        f32 t79 = v154 + 0.0f;
                                                                                                        At<u64>(loc18, 0x18) = 0x404000003FC00000;
                                                                                                        At<u32>(loc14, 0x0) = 0x3F800000;
                                                                                                        At<f32>(loc18, 0x0) = t78;
                                                                                                        At<f32>(loc18, 0x4) = t77;
                                                                                                        At<f32>(loc18, 0x8) = t79;
                                                                                                        Pair2 p22 = Fn_RayCylinder47A780((loc38 + 0x0), (loc18 + 0x0), (loc14 + 0x0));
                                                                                                        u64 r22 = p22.x;
                                                                                                        u64 y22 = p22.y;
                                                                                                        if ((u32)r22 == 0) {
                                                                                                            if (m5 == 0) {
                                                                                                                u64 nl6 = y22;
                                                                                                                u64 nl7 = m4;
                                                                                                                u64 nl8 = m6;
                                                                                                                u64 nl9 = m7;
                                                                                                                l6 = nl6;
                                                                                                                l7 = nl7;
                                                                                                                l8 = nl8;
                                                                                                                l9 = nl9;
                                                                                                                goto cont1;
                                                                                                            } else {
                                                                                                                goto brk1;
                                                                                                            }
                                                                                                        } else {
                                                                                                            u32 v158 = At<u32>(loc8, 0x8);
                                                                                                            f32 m22;
                                                                                                            if (v158 != 0x1u) {
                                                                                                                f32 m21;
                                                                                                                if (v158 != 0) {
                                                                                                                    f32 m20;
                                                                                                                    if (v158 != 0x2u) {
                                                                                                                        m20 = 0.0f;
                                                                                                                    } else {
                                                                                                                        u64 v159 = self->mUnk30;
                                                                                                                        f32 v160 = At<f32>((void*)v159, 0x1B8);
                                                                                                                        m20 = v160;
                                                                                                                    }
                                                                                                                    m21 = m20;
                                                                                                                } else {
                                                                                                                    u64 v161 = self->mUnk30;
                                                                                                                    f32 v162 = At<f32>((void*)v161, 0x190);
                                                                                                                    m21 = v162;
                                                                                                                }
                                                                                                                m22 = m21;
                                                                                                            } else {
                                                                                                                u64 v163 = self->mUnk30;
                                                                                                                f32 v164 = At<f32>((void*)v163, 0x1A4);
                                                                                                                m22 = v164;
                                                                                                            }
                                                                                                            u64 r23 = Fn_7100A6A90C(self, a1, m22);
                                                                                                            if (!((((u32)r23 >> 0) & 1) == 0)) {
                                                                                                                u64 r24 = Fn_7100688FC0(self, a1, (loc78 + 0x10));
                                                                                                                self->mUnk218 = (u32)r24;
                                                                                                                if (!((u32)((u32)r24 + 0x1u) == 0)) {
                                                                                                                    u32 v165 = At<u32>((void*)l7, 0x18);
                                                                                                                    self->mUnk1F8 = v158;
                                                                                                                    self->mUnk1E4 = v165;
                                                                                                                    u32 v166 = (u32)self->mUnk1F4;
                                                                                                                    u64 v167 = At<u64>(loc78, 0x10);
                                                                                                                    u64 v168 = At<u64>(loc8, 0x0);
                                                                                                                    u32 v169 = At<u32>(loc78, 0x18);
                                                                                                                    At<u64>((void*)v168, 0x0) = v167;
                                                                                                                    At<u32>((void*)v168, 0x8) = v169;
                                                                                                                    if (!(v166 != 0)) {
                                                                                                                        self->mUnk1F4 = 0x1;
                                                                                                                    }
                                                                                                                }
                                                                                                            }
                                                                                                            if (v158 != 0x1u) {
                                                                                                                if (v158 != 0x2u) {
                                                                                                                    if (!(v158 != 0)) {
                                                                                                                        u64 v170 = self->mUnk30;
                                                                                                                        f32 v171 = At<f32>((void*)v170, 0x18C);
                                                                                                                        self->mUnk210 = v171;
                                                                                                                        f32 v172 = At<f32>((void*)v170, 0x194);
                                                                                                                        self->mUnk214 = v172;
                                                                                                                    }
                                                                                                                } else {
                                                                                                                    u64 v173 = self->mUnk30;
                                                                                                                    f32 v174 = At<f32>((void*)v173, 0x1B4);
                                                                                                                    self->mUnk210 = v174;
                                                                                                                    f32 v175 = At<f32>((void*)v173, 0x1BC);
                                                                                                                    self->mUnk214 = v175;
                                                                                                                }
                                                                                                            } else {
                                                                                                                u64 v176 = self->mUnk30;
                                                                                                                f32 v177 = At<f32>((void*)v176, 0x1A0);
                                                                                                                self->mUnk210 = v177;
                                                                                                                f32 v178 = At<f32>((void*)v176, 0x1A8);
                                                                                                                self->mUnk214 = v178;
                                                                                                            }
                                                                                                            u32 v179 = At<u32>((void*)l7, 0x18);
                                                                                                            Fn_7100688964(self, (u64)v179);
                                                                                                            goto brk1;
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            } else {
                                                if (m5 == 0) {
                                                    f32 nl2 = 0.0f;
                                                    f32 nl3 = 0.0f;
                                                    f32 nl4 = 0.0f;
                                                    f32 nl5 = 0.0f;
                                                    u64 nl6 = y3;
                                                    u64 nl7 = m4;
                                                    u64 nl8 = m6;
                                                    u64 nl9 = m7;
                                                    l2 = nl2;
                                                    l3 = nl3;
                                                    l4 = nl4;
                                                    l5 = nl5;
                                                    l6 = nl6;
                                                    l7 = nl7;
                                                    l8 = nl8;
                                                    l9 = nl9;
                                                    continue;
                                                } else {
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                    brk1:;
                                    break;
                                } else {
                                    u64 t80 = (u64)(l1 - 0x10ull);
                                    if (l1 != 0x10ull) {
                                        u64 nl0 = (u64)((u64)l0 + 0x10);
                                        u64 nl1 = t80;
                                        l0 = nl0;
                                        l1 = nl1;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                        }
                    }
                } else {
                    if (!(v14 == 0.0f)) {
                        u64 v180 = At<u64>(a1, 0x6F0178);
                        At<u32>(loc78, 0x1C) = 0x3F860A92;
                        u64 v181 = (u64)(s32)At<u32>((void*)v180, 0xA0);
                        if (!((u32)v181 == 0)) {
                            u64 v182 = At<u64>((void*)v180, 0xA8);
                            u64 t81 = (u64)(v182 + (v181 << 4));
                            u64 t82 = (u64)(v181 << 4);
                            u64 l13 = v182;
                            u64 l14 = t82;
                            for (;;) {
                                u64 v183 = At<u64>((void*)l13, 0x0);
                                if (v183 == 0) {
                                    u64 t83 = (u64)(l14 - 0x10ull);
                                    if (l14 != 0x10ull) {
                                        u64 nl13 = (u64)((u64)l13 + 0x10);
                                        u64 nl14 = t83;
                                        l13 = nl13;
                                        l14 = nl14;
                                        continue;
                                    } else {
                                        break;
                                    }
                                } else {
                                    u64 v184 = At<u64>((void*)v183, 0x10);
                                    if (v184 != 0) {
                                        At<void*>(loc8, 0x0) = (u8*)self + 0x1E8;
                                        f32 v185 = At<f32>(G_71013BEA00, 0);
                                        f32 v186 = At<f32>(G_71013BE960, 0);
                                        f32 l15 = v10;
                                        f32 l16 = r2.f1;
                                        f32 l17 = r2.f2;
                                        f32 l18 = r2.f3;
                                        u64 l19 = 0x0;
                                        u64 l20 = v184;
                                        u64 l21 = l13;
                                        u64 l22 = (u64)((u64)v183 + 0x10);
                                        for (;;) {
                                            cont5:;
                                            u64 t84 = (u64)((l20 != 0x0ull) ? (u64)((u64)l20 + 0x40) : l22);
                                            u64 v187 = At<u64>((void*)t84, 0x0);
                                            u32 m41;
                                            u64 m40;
                                            u64 m42;
                                            u64 m43;
                                            if (v187 == 0) {
                                                u32 m37;
                                                u64 m36;
                                                u64 m38;
                                                u64 m39;
                                                u64 l23 = l21;
                                                for (;;) {
                                                    if ((u8*)((u64)l23 + 0x10) == (u8*)t81) {
                                                        m37 = 0x1;
                                                        m36 = 0x0;
                                                        m38 = t81;
                                                        m39 = l22;
                                                        break;
                                                    } else {
                                                        u64 v188 = At<u64>((void*)l23, 0x10);
                                                        if (v188 == 0) {
                                                            l23 = (u64)((u64)l23 + 0x10);
                                                            continue;
                                                        } else {
                                                            u64 v189 = At<u64>((void*)v188, 0x10);
                                                            if (v189 == 0) {
                                                                l23 = (u64)((u64)l23 + 0x10);
                                                                continue;
                                                            } else {
                                                                m37 = 0x0;
                                                                m36 = v189;
                                                                m38 = (u64)((u64)l23 + 0x10);
                                                                m39 = (u64)((u64)v188 + 0x10);
                                                                break;
                                                            }
                                                        }
                                                    }
                                                }
                                                m41 = m37;
                                                m40 = m36;
                                                m42 = m38;
                                                m43 = m39;
                                            } else {
                                                m41 = 0x0;
                                                m40 = v187;
                                                m42 = l21;
                                                m43 = l22;
                                            }
                                            u32 v190 = At<u32>((void*)l20, 0x18);
                                            u32 v191 = self->mUnk1E4;
                                            if (v190 == v191) {
                                                if (m41 == 0) {
                                                    u64 nl20 = m40;
                                                    u64 nl21 = m42;
                                                    u64 nl22 = m43;
                                                    l20 = nl20;
                                                    l21 = nl21;
                                                    l22 = nl22;
                                                    continue;
                                                } else {
                                                    break;
                                                }
                                            } else {
                                                u64 v192 = At<u64>((void*)l20, 0x0);
                                                u64 v193 = At<u64>((void*)v192, 0xF8);
                                                Pair2 p26 = ((Pair2 (*)(u64, f32))v193)(l20, l15);
                                                u64 r26 = p26.x;
                                                u64 y26 = p26.y;
                                                if ((((u32)r26 >> 0) & 1) == 0) {
                                                    u64 v194 = At<u64>((void*)l20, 0x20);
                                                    At<u32>(loc78, 0x14) = 0x0;
                                                    f32 v195 = At<f32>((void*)v12, 0xC);
                                                    f32 v196 = At<f32>((void*)v12, 0x2C);
                                                    f32 v197 = At<f32>((void*)v12, 0x1C);
                                                    u64 v198 = At<u64>((void*)v194, 0x38);
                                                    f32 v199 = At<f32>((void*)v198, 0x3C);
                                                    f32 v200 = At<f32>((void*)v198, 0x40);
                                                    f32 t85 = v199 - v195;
                                                    f32 v201 = At<f32>((void*)v198, 0x44);
                                                    f32 t86 = v201 - v196;
                                                    At<f32>(loc78, 0x10) = t85;
                                                    At<f32>(loc78, 0x18) = t86;
                                                    u64 v202 = At<u64>((void*)l20, 0x0);
                                                    u64 v203 = At<u64>((void*)v202, 0xD8);
                                                    Pair2 p27 = ((Pair2 (*)(u64, f32, f32, f32))v203)(l20, v201, v196, v199);
                                                    u64 r27 = p27.x;
                                                    u64 y27 = p27.y;
                                                    if (r27 == 0) {
                                                        if (m41 == 0) {
                                                            f32 nl15 = 0.0f;
                                                            f32 nl16 = 0.0f;
                                                            f32 nl17 = 0.0f;
                                                            f32 nl18 = 0.0f;
                                                            u64 nl19 = y27;
                                                            u64 nl20 = m40;
                                                            u64 nl21 = m42;
                                                            u64 nl22 = m43;
                                                            l15 = nl15;
                                                            l16 = nl16;
                                                            l17 = nl17;
                                                            l18 = nl18;
                                                            l19 = nl19;
                                                            l20 = nl20;
                                                            l21 = nl21;
                                                            l22 = nl22;
                                                            continue;
                                                        } else {
                                                            break;
                                                        }
                                                    } else {
                                                        Pair2 p28 = Fn_7100A6A834((u8*)r27 + 0x8C);
                                                        u64 r28 = p28.x;
                                                        u64 y28 = p28.y;
                                                        At<u32>(loc8, 0x8) = (u32)r28;
                                                        if ((u32)((u32)r28 + 0x1u) == 0) {
                                                            if (m41 == 0) {
                                                                u64 nl19 = y28;
                                                                u64 nl20 = m40;
                                                                u64 nl21 = m42;
                                                                u64 nl22 = m43;
                                                                l19 = nl19;
                                                                l20 = nl20;
                                                                l21 = nl21;
                                                                l22 = nl22;
                                                                continue;
                                                            } else {
                                                                break;
                                                            }
                                                        } else {
                                                            f32 t87 = v200 - v197;
                                                            u64 v204 = At<u64>((void*)l20, 0x0);
                                                            u64 v205 = At<u64>((void*)v204, 0x120);
                                                            f32 t88 = t87 * t87;
                                                            f32 t89 = __builtin_elementwise_fma(t85, t85, t88);
                                                            f32 t90 = __builtin_elementwise_fma(t86, t86, t89);
                                                            Floats4f r29 = ((Floats4f (*)(u64, f32))v205)(l20, t89);
                                                            if ((t90 < 36.0f) || (r29.f0 < v185)) {
                                                                if (m41 == 0) {
                                                                    f32 nl15 = r29.f0;
                                                                    f32 nl16 = 36.0f;
                                                                    f32 nl17 = r29.f2;
                                                                    f32 nl18 = r29.f3;
                                                                    u64 nl19 = 0x0;
                                                                    u64 nl20 = m40;
                                                                    u64 nl21 = m42;
                                                                    u64 nl22 = m43;
                                                                    l15 = nl15;
                                                                    l16 = nl16;
                                                                    l17 = nl17;
                                                                    l18 = nl18;
                                                                    l19 = nl19;
                                                                    l20 = nl20;
                                                                    l21 = nl21;
                                                                    l22 = nl22;
                                                                    continue;
                                                                } else {
                                                                    break;
                                                                }
                                                            } else {
                                                                At<f32>(loc38, 0x0) = v13;
                                                                At<u32>(loc38, 0x4) = 0x0;
                                                                At<f32>(loc38, 0x8) = v14;
                                                                Pair2 p30 = Fn_WithinAngle((loc78 + 0x10), (loc38 + 0x0), (loc78 + 0x1C));
                                                                u64 r30 = p30.x;
                                                                u64 y30 = p30.y;
                                                                if ((((u32)r30 >> 0) & 1) == 0) {
                                                                    if (m41 == 0) {
                                                                        u64 nl19 = y30;
                                                                        u64 nl20 = m40;
                                                                        u64 nl21 = m42;
                                                                        u64 nl22 = m43;
                                                                        l19 = nl19;
                                                                        l20 = nl20;
                                                                        l21 = nl21;
                                                                        l22 = nl22;
                                                                        continue;
                                                                    } else {
                                                                        break;
                                                                    }
                                                                } else {
                                                                    u64 v206 = self->mUnk280;
                                                                    u64 v207 = (u64)(s32)self->mUnk220;
                                                                    if ((u32)v207 == 0) {
                                                                        u64 t91 = (u64)(v206 + (v207 << 2));
                                                                        if (v206 != t91) {
                                                                            if (m41 == 0) {
                                                                                u64 nl19 = y30;
                                                                                u64 nl20 = m40;
                                                                                u64 nl21 = m42;
                                                                                u64 nl22 = m43;
                                                                                l19 = nl19;
                                                                                l20 = nl20;
                                                                                l21 = nl21;
                                                                                l22 = nl22;
                                                                                continue;
                                                                            } else {
                                                                                break;
                                                                            }
                                                                        } else {
                                                                            u64 v208 = At<u64>((void*)l20, 0x0);
                                                                            u64 v209 = At<u64>((void*)v208, 0x68);
                                                                            Pair2 p31 = ((Pair2 (*)(u64))v209)(l20);
                                                                            u64 r31 = p31.x;
                                                                            u64 y31 = p31.y;
                                                                            u64 v210 = At<u64>(a1, 0x6F02B8);
                                                                            if (v210 == 0) {
                                                                                if (m41 == 0) {
                                                                                    f32 nl15 = 0.0f;
                                                                                    f32 nl16 = 0.0f;
                                                                                    f32 nl17 = 0.0f;
                                                                                    f32 nl18 = 0.0f;
                                                                                    u64 nl19 = y31;
                                                                                    u64 nl20 = m40;
                                                                                    u64 nl21 = m42;
                                                                                    u64 nl22 = m43;
                                                                                    l15 = nl15;
                                                                                    l16 = nl16;
                                                                                    l17 = nl17;
                                                                                    l18 = nl18;
                                                                                    l19 = nl19;
                                                                                    l20 = nl20;
                                                                                    l21 = nl21;
                                                                                    l22 = nl22;
                                                                                    continue;
                                                                                } else {
                                                                                    break;
                                                                                }
                                                                            } else {
                                                                                u32 v211 = At<u32>((void*)r31, 0x140);
                                                                                if ((u32)(v211 + 0x1u) == 0) {
                                                                                    if (m41 == 0) {
                                                                                        f32 nl15 = 0.0f;
                                                                                        f32 nl16 = 0.0f;
                                                                                        f32 nl17 = 0.0f;
                                                                                        f32 nl18 = 0.0f;
                                                                                        u64 nl19 = y31;
                                                                                        u64 nl20 = m40;
                                                                                        u64 nl21 = m42;
                                                                                        u64 nl22 = m43;
                                                                                        l15 = nl15;
                                                                                        l16 = nl16;
                                                                                        l17 = nl17;
                                                                                        l18 = nl18;
                                                                                        l19 = nl19;
                                                                                        l20 = nl20;
                                                                                        l21 = nl21;
                                                                                        l22 = nl22;
                                                                                        continue;
                                                                                    } else {
                                                                                        break;
                                                                                    }
                                                                                } else {
                                                                                    u64 t92 = (u64)((u64)v211 & 0x7FFull);
                                                                                    u64 t93 = (u64)(v210 + (t92 << 3));
                                                                                    u64 v212 = At<u64>((void*)t93, 0x10);
                                                                                    if (v212 == 0) {
                                                                                        if (m41 == 0) {
                                                                                            f32 nl15 = 0.0f;
                                                                                            f32 nl16 = 0.0f;
                                                                                            f32 nl17 = 0.0f;
                                                                                            f32 nl18 = 0.0f;
                                                                                            u64 nl19 = y31;
                                                                                            u64 nl20 = m40;
                                                                                            u64 nl21 = m42;
                                                                                            u64 nl22 = m43;
                                                                                            l15 = nl15;
                                                                                            l16 = nl16;
                                                                                            l17 = nl17;
                                                                                            l18 = nl18;
                                                                                            l19 = nl19;
                                                                                            l20 = nl20;
                                                                                            l21 = nl21;
                                                                                            l22 = nl22;
                                                                                            continue;
                                                                                        } else {
                                                                                            break;
                                                                                        }
                                                                                    } else {
                                                                                        u32 v213 = At<u32>((void*)v212, 0x0);
                                                                                        if (v213 != v211) {
                                                                                            if (m41 == 0) {
                                                                                                f32 nl15 = 0.0f;
                                                                                                f32 nl16 = 0.0f;
                                                                                                f32 nl17 = 0.0f;
                                                                                                f32 nl18 = 0.0f;
                                                                                                u64 nl19 = y31;
                                                                                                u64 nl20 = m40;
                                                                                                u64 nl21 = m42;
                                                                                                u64 nl22 = m43;
                                                                                                l15 = nl15;
                                                                                                l16 = nl16;
                                                                                                l17 = nl17;
                                                                                                l18 = nl18;
                                                                                                l19 = nl19;
                                                                                                l20 = nl20;
                                                                                                l21 = nl21;
                                                                                                l22 = nl22;
                                                                                                continue;
                                                                                            } else {
                                                                                                break;
                                                                                            }
                                                                                        } else {
                                                                                            u64 v214 = At<u64>((void*)l20, 0x20);
                                                                                            f32 v215 = At<f32>((void*)v212, 0x84);
                                                                                            f32 v216 = At<f32>((void*)v212, 0x88);
                                                                                            f32 v217 = At<f32>((void*)v212, 0x8C);
                                                                                            u64 v218 = At<u64>((void*)v214, 0x38);
                                                                                            u32 v219 = At<u32>((void*)v218, 0x44);
                                                                                            u64 v220 = At<u64>((void*)v218, 0x3C);
                                                                                            At<u64>(loc78, 0x0) = v220;
                                                                                            At<u32>(loc78, 0x8) = v219;
                                                                                            f32 v221 = At<f32>(loc78, 0x0);
                                                                                            f32 v222 = At<f32>(loc78, 0x4);
                                                                                            f32 v223 = At<f32>(loc78, 0x8);
                                                                                            f32 t94 = v216 + v222;
                                                                                            f32 t95 = v215 + v221;
                                                                                            f32 t96 = v217 + v223;
                                                                                            f32 t97 = t94 - v222;
                                                                                            At<f32>(loc6C, 0x0) = t95;
                                                                                            At<f32>(loc6C, 0x4) = t94;
                                                                                            f32 t98 = t95 - v221;
                                                                                            f32 t99 = t96 - v223;
                                                                                            At<f32>(loc6C, 0x8) = t96;
                                                                                            u32 t100 = __builtin_bit_cast(u32, t98);
                                                                                            u32 t101 = (u32)(0x7F800000u & ~ t100);
                                                                                            u32 t102 = __builtin_bit_cast(u32, t97);
                                                                                            u32 t103 = (u32)(0x7F800000u & ~ t102);
                                                                                            u32 t104 = __builtin_bit_cast(u32, t99);
                                                                                            u32 t105 = (u32)(0x7F800000u & ~ t104);
                                                                                            if (((t101 != 0x0u) ? t103 != 0x0u : 0) ? t105 == 0x0u : 1) {
                                                                                                if (m41 == 0) {
                                                                                                    f32 nl15 = t98;
                                                                                                    f32 nl16 = t99;
                                                                                                    f32 nl17 = t97;
                                                                                                    f32 nl18 = v221;
                                                                                                    u64 nl19 = y31;
                                                                                                    u64 nl20 = m40;
                                                                                                    u64 nl21 = m42;
                                                                                                    u64 nl22 = m43;
                                                                                                    l15 = nl15;
                                                                                                    l16 = nl16;
                                                                                                    l17 = nl17;
                                                                                                    l18 = nl18;
                                                                                                    l19 = nl19;
                                                                                                    l20 = nl20;
                                                                                                    l21 = nl21;
                                                                                                    l22 = nl22;
                                                                                                    continue;
                                                                                                } else {
                                                                                                    break;
                                                                                                }
                                                                                            } else {
                                                                                                f32 t106 = t97 * t97;
                                                                                                f32 t107 = __builtin_elementwise_fma(t98, t98, t106);
                                                                                                f32 t108 = __builtin_elementwise_fma(t99, t99, t107);
                                                                                                if (!(t108 >= v186)) {
                                                                                                    if (m41 == 0) {
                                                                                                        f32 nl15 = t108;
                                                                                                        f32 nl16 = t99;
                                                                                                        f32 nl17 = t106;
                                                                                                        f32 nl18 = v221;
                                                                                                        u64 nl19 = y31;
                                                                                                        u64 nl20 = m40;
                                                                                                        u64 nl21 = m42;
                                                                                                        u64 nl22 = m43;
                                                                                                        l15 = nl15;
                                                                                                        l16 = nl16;
                                                                                                        l17 = nl17;
                                                                                                        l18 = nl18;
                                                                                                        l19 = nl19;
                                                                                                        l20 = nl20;
                                                                                                        l21 = nl21;
                                                                                                        l22 = nl22;
                                                                                                        continue;
                                                                                                    } else {
                                                                                                        break;
                                                                                                    }
                                                                                                } else {
                                                                                                    Fn_InitSoundSegment((loc38 + 0x0), (loc78 + 0x0), (loc6C + 0x0));
                                                                                                    u64 v224 = At<u64>(G_71013BFA88, 0);
                                                                                                    At<u64>(loc18, 0xC) = v224;
                                                                                                    u64 v225 = self->mUnk20;
                                                                                                    u64 v226 = At<u64>((void*)v225, 0x38);
                                                                                                    f32 v227 = At<f32>((void*)v226, 0x44);
                                                                                                    f32 v228 = At<f32>((void*)v226, 0x3C);
                                                                                                    f32 v229 = At<f32>((void*)v226, 0x40);
                                                                                                    u32 v230 = At<u32>(G_71013BFA88, 0x8);
                                                                                                    f32 t109 = v229 + 1.5f;
                                                                                                    At<u32>(loc18, 0x14) = v230;
                                                                                                    f32 t110 = v228 + 0.0f;
                                                                                                    f32 t111 = v227 + 0.0f;
                                                                                                    At<u64>(loc18, 0x18) = 0x404000003FC00000;
                                                                                                    At<u32>(loc14, 0x0) = 0x3F800000;
                                                                                                    At<f32>(loc18, 0x0) = t110;
                                                                                                    At<f32>(loc18, 0x4) = t109;
                                                                                                    At<f32>(loc18, 0x8) = t111;
                                                                                                    Pair2 p33 = Fn_RayCylinder47A780((loc38 + 0x0), (loc18 + 0x0), (loc14 + 0x0));
                                                                                                    u64 r33 = p33.x;
                                                                                                    u64 y33 = p33.y;
                                                                                                    if ((u32)r33 == 0) {
                                                                                                        if (m41 == 0) {
                                                                                                            u64 nl19 = y33;
                                                                                                            u64 nl20 = m40;
                                                                                                            u64 nl21 = m42;
                                                                                                            u64 nl22 = m43;
                                                                                                            l19 = nl19;
                                                                                                            l20 = nl20;
                                                                                                            l21 = nl21;
                                                                                                            l22 = nl22;
                                                                                                            continue;
                                                                                                        } else {
                                                                                                            break;
                                                                                                        }
                                                                                                    } else {
                                                                                                        u32 v231 = At<u32>(loc8, 0x8);
                                                                                                        f32 m46;
                                                                                                        if (v231 != 0x1u) {
                                                                                                            f32 m45;
                                                                                                            if (v231 != 0) {
                                                                                                                f32 m44;
                                                                                                                if (v231 != 0x2u) {
                                                                                                                    m44 = 0.0f;
                                                                                                                } else {
                                                                                                                    u64 v232 = self->mUnk30;
                                                                                                                    f32 v233 = At<f32>((void*)v232, 0x1B8);
                                                                                                                    m44 = v233;
                                                                                                                }
                                                                                                                m45 = m44;
                                                                                                            } else {
                                                                                                                u64 v234 = self->mUnk30;
                                                                                                                f32 v235 = At<f32>((void*)v234, 0x190);
                                                                                                                m45 = v235;
                                                                                                            }
                                                                                                            m46 = m45;
                                                                                                        } else {
                                                                                                            u64 v236 = self->mUnk30;
                                                                                                            f32 v237 = At<f32>((void*)v236, 0x1A4);
                                                                                                            m46 = v237;
                                                                                                        }
                                                                                                        u64 r34 = Fn_7100A6A90C(self, a1, m46);
                                                                                                        if (!((((u32)r34 >> 0) & 1) == 0)) {
                                                                                                            u64 r35 = Fn_7100688FC0(self, a1, (loc78 + 0x10));
                                                                                                            self->mUnk218 = (u32)r35;
                                                                                                            if (!((u32)((u32)r35 + 0x1u) == 0)) {
                                                                                                                u32 v238 = At<u32>((void*)l20, 0x18);
                                                                                                                self->mUnk1F8 = v231;
                                                                                                                self->mUnk1E4 = v238;
                                                                                                                u32 v239 = (u32)self->mUnk1F4;
                                                                                                                u64 v240 = At<u64>(loc78, 0x10);
                                                                                                                u64 v241 = At<u64>(loc8, 0x0);
                                                                                                                u32 v242 = At<u32>(loc78, 0x18);
                                                                                                                At<u64>((void*)v241, 0x0) = v240;
                                                                                                                At<u32>((void*)v241, 0x8) = v242;
                                                                                                                if (!(v239 != 0)) {
                                                                                                                    self->mUnk1F4 = 0x1;
                                                                                                                }
                                                                                                            }
                                                                                                        }
                                                                                                        if (v231 != 0x1u) {
                                                                                                            if (v231 != 0x2u) {
                                                                                                                if (!(v231 != 0)) {
                                                                                                                    u64 v243 = self->mUnk30;
                                                                                                                    f32 v244 = At<f32>((void*)v243, 0x18C);
                                                                                                                    self->mUnk210 = v244;
                                                                                                                    f32 v245 = At<f32>((void*)v243, 0x194);
                                                                                                                    self->mUnk214 = v245;
                                                                                                                }
                                                                                                            } else {
                                                                                                                u64 v246 = self->mUnk30;
                                                                                                                f32 v247 = At<f32>((void*)v246, 0x1B4);
                                                                                                                self->mUnk210 = v247;
                                                                                                                f32 v248 = At<f32>((void*)v246, 0x1BC);
                                                                                                                self->mUnk214 = v248;
                                                                                                            }
                                                                                                        } else {
                                                                                                            u64 v249 = self->mUnk30;
                                                                                                            f32 v250 = At<f32>((void*)v249, 0x1A0);
                                                                                                            self->mUnk210 = v250;
                                                                                                            f32 v251 = At<f32>((void*)v249, 0x1A8);
                                                                                                            self->mUnk214 = v251;
                                                                                                        }
                                                                                                        u32 v252 = At<u32>((void*)l20, 0x18);
                                                                                                        Fn_7100688964(self, (u64)v252);
                                                                                                        break;
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    } else {
                                                                        u32 v253 = At<u32>((void*)l20, 0x18);
                                                                        u64 t112 = (u64)(v207 << 2);
                                                                        u64 l24 = v206;
                                                                        u64 l25 = t112;
                                                                        for (;;) {
                                                                            u32 v254 = At<u32>((void*)l24, 0x0);
                                                                            if (v254 == v253) {
                                                                                u64 t113 = (u64)(v206 + (v207 << 2));
                                                                                if (l24 != t113) {
                                                                                    if (m41 == 0) {
                                                                                        u64 nl19 = y30;
                                                                                        u64 nl20 = m40;
                                                                                        u64 nl21 = m42;
                                                                                        u64 nl22 = m43;
                                                                                        l19 = nl19;
                                                                                        l20 = nl20;
                                                                                        l21 = nl21;
                                                                                        l22 = nl22;
                                                                                        goto cont5;
                                                                                    } else {
                                                                                        goto brk5;
                                                                                    }
                                                                                } else {
                                                                                    u64 v255 = At<u64>((void*)l20, 0x0);
                                                                                    u64 v256 = At<u64>((void*)v255, 0x68);
                                                                                    Pair2 p37 = ((Pair2 (*)(u64))v256)(l20);
                                                                                    u64 r37 = p37.x;
                                                                                    u64 y37 = p37.y;
                                                                                    u64 v257 = At<u64>(a1, 0x6F02B8);
                                                                                    if (v257 == 0) {
                                                                                        if (m41 == 0) {
                                                                                            f32 nl15 = 0.0f;
                                                                                            f32 nl16 = 0.0f;
                                                                                            f32 nl17 = 0.0f;
                                                                                            f32 nl18 = 0.0f;
                                                                                            u64 nl19 = y37;
                                                                                            u64 nl20 = m40;
                                                                                            u64 nl21 = m42;
                                                                                            u64 nl22 = m43;
                                                                                            l15 = nl15;
                                                                                            l16 = nl16;
                                                                                            l17 = nl17;
                                                                                            l18 = nl18;
                                                                                            l19 = nl19;
                                                                                            l20 = nl20;
                                                                                            l21 = nl21;
                                                                                            l22 = nl22;
                                                                                            goto cont5;
                                                                                        } else {
                                                                                            goto brk5;
                                                                                        }
                                                                                    } else {
                                                                                        u32 v258 = At<u32>((void*)r37, 0x140);
                                                                                        if ((u32)(v258 + 0x1u) == 0) {
                                                                                            if (m41 == 0) {
                                                                                                f32 nl15 = 0.0f;
                                                                                                f32 nl16 = 0.0f;
                                                                                                f32 nl17 = 0.0f;
                                                                                                f32 nl18 = 0.0f;
                                                                                                u64 nl19 = y37;
                                                                                                u64 nl20 = m40;
                                                                                                u64 nl21 = m42;
                                                                                                u64 nl22 = m43;
                                                                                                l15 = nl15;
                                                                                                l16 = nl16;
                                                                                                l17 = nl17;
                                                                                                l18 = nl18;
                                                                                                l19 = nl19;
                                                                                                l20 = nl20;
                                                                                                l21 = nl21;
                                                                                                l22 = nl22;
                                                                                                goto cont5;
                                                                                            } else {
                                                                                                goto brk5;
                                                                                            }
                                                                                        } else {
                                                                                            u64 t114 = (u64)((u64)v258 & 0x7FFull);
                                                                                            u64 t115 = (u64)(v257 + (t114 << 3));
                                                                                            u64 v259 = At<u64>((void*)t115, 0x10);
                                                                                            if (v259 == 0) {
                                                                                                if (m41 == 0) {
                                                                                                    f32 nl15 = 0.0f;
                                                                                                    f32 nl16 = 0.0f;
                                                                                                    f32 nl17 = 0.0f;
                                                                                                    f32 nl18 = 0.0f;
                                                                                                    u64 nl19 = y37;
                                                                                                    u64 nl20 = m40;
                                                                                                    u64 nl21 = m42;
                                                                                                    u64 nl22 = m43;
                                                                                                    l15 = nl15;
                                                                                                    l16 = nl16;
                                                                                                    l17 = nl17;
                                                                                                    l18 = nl18;
                                                                                                    l19 = nl19;
                                                                                                    l20 = nl20;
                                                                                                    l21 = nl21;
                                                                                                    l22 = nl22;
                                                                                                    goto cont5;
                                                                                                } else {
                                                                                                    goto brk5;
                                                                                                }
                                                                                            } else {
                                                                                                u32 v260 = At<u32>((void*)v259, 0x0);
                                                                                                if (v260 != v258) {
                                                                                                    if (m41 == 0) {
                                                                                                        f32 nl15 = 0.0f;
                                                                                                        f32 nl16 = 0.0f;
                                                                                                        f32 nl17 = 0.0f;
                                                                                                        f32 nl18 = 0.0f;
                                                                                                        u64 nl19 = y37;
                                                                                                        u64 nl20 = m40;
                                                                                                        u64 nl21 = m42;
                                                                                                        u64 nl22 = m43;
                                                                                                        l15 = nl15;
                                                                                                        l16 = nl16;
                                                                                                        l17 = nl17;
                                                                                                        l18 = nl18;
                                                                                                        l19 = nl19;
                                                                                                        l20 = nl20;
                                                                                                        l21 = nl21;
                                                                                                        l22 = nl22;
                                                                                                        goto cont5;
                                                                                                    } else {
                                                                                                        goto brk5;
                                                                                                    }
                                                                                                } else {
                                                                                                    u64 v261 = At<u64>((void*)l20, 0x20);
                                                                                                    f32 v262 = At<f32>((void*)v259, 0x84);
                                                                                                    f32 v263 = At<f32>((void*)v259, 0x88);
                                                                                                    f32 v264 = At<f32>((void*)v259, 0x8C);
                                                                                                    u64 v265 = At<u64>((void*)v261, 0x38);
                                                                                                    u32 v266 = At<u32>((void*)v265, 0x44);
                                                                                                    u64 v267 = At<u64>((void*)v265, 0x3C);
                                                                                                    At<u64>(loc78, 0x0) = v267;
                                                                                                    At<u32>(loc78, 0x8) = v266;
                                                                                                    f32 v268 = At<f32>(loc78, 0x0);
                                                                                                    f32 v269 = At<f32>(loc78, 0x4);
                                                                                                    f32 v270 = At<f32>(loc78, 0x8);
                                                                                                    f32 t116 = v263 + v269;
                                                                                                    f32 t117 = v262 + v268;
                                                                                                    f32 t118 = v264 + v270;
                                                                                                    f32 t119 = t116 - v269;
                                                                                                    At<f32>(loc6C, 0x0) = t117;
                                                                                                    At<f32>(loc6C, 0x4) = t116;
                                                                                                    f32 t120 = t117 - v268;
                                                                                                    f32 t121 = t118 - v270;
                                                                                                    At<f32>(loc6C, 0x8) = t118;
                                                                                                    u32 t122 = __builtin_bit_cast(u32, t120);
                                                                                                    u32 t123 = (u32)(0x7F800000u & ~ t122);
                                                                                                    u32 t124 = __builtin_bit_cast(u32, t119);
                                                                                                    u32 t125 = (u32)(0x7F800000u & ~ t124);
                                                                                                    u32 t126 = __builtin_bit_cast(u32, t121);
                                                                                                    u32 t127 = (u32)(0x7F800000u & ~ t126);
                                                                                                    if (((t123 != 0x0u) ? t125 != 0x0u : 0) ? t127 == 0x0u : 1) {
                                                                                                        if (m41 == 0) {
                                                                                                            f32 nl15 = t120;
                                                                                                            f32 nl16 = t121;
                                                                                                            f32 nl17 = t119;
                                                                                                            f32 nl18 = v268;
                                                                                                            u64 nl19 = y37;
                                                                                                            u64 nl20 = m40;
                                                                                                            u64 nl21 = m42;
                                                                                                            u64 nl22 = m43;
                                                                                                            l15 = nl15;
                                                                                                            l16 = nl16;
                                                                                                            l17 = nl17;
                                                                                                            l18 = nl18;
                                                                                                            l19 = nl19;
                                                                                                            l20 = nl20;
                                                                                                            l21 = nl21;
                                                                                                            l22 = nl22;
                                                                                                            goto cont5;
                                                                                                        } else {
                                                                                                            goto brk5;
                                                                                                        }
                                                                                                    } else {
                                                                                                        f32 t128 = t119 * t119;
                                                                                                        f32 t129 = __builtin_elementwise_fma(t120, t120, t128);
                                                                                                        f32 t130 = __builtin_elementwise_fma(t121, t121, t129);
                                                                                                        if (!(t130 >= v186)) {
                                                                                                            if (m41 == 0) {
                                                                                                                f32 nl15 = t130;
                                                                                                                f32 nl16 = t121;
                                                                                                                f32 nl17 = t128;
                                                                                                                f32 nl18 = v268;
                                                                                                                u64 nl19 = y37;
                                                                                                                u64 nl20 = m40;
                                                                                                                u64 nl21 = m42;
                                                                                                                u64 nl22 = m43;
                                                                                                                l15 = nl15;
                                                                                                                l16 = nl16;
                                                                                                                l17 = nl17;
                                                                                                                l18 = nl18;
                                                                                                                l19 = nl19;
                                                                                                                l20 = nl20;
                                                                                                                l21 = nl21;
                                                                                                                l22 = nl22;
                                                                                                                goto cont5;
                                                                                                            } else {
                                                                                                                goto brk5;
                                                                                                            }
                                                                                                        } else {
                                                                                                            Fn_InitSoundSegment((loc38 + 0x0), (loc78 + 0x0), (loc6C + 0x0));
                                                                                                            u64 v271 = At<u64>(G_71013BFA88, 0);
                                                                                                            At<u64>(loc18, 0xC) = v271;
                                                                                                            u64 v272 = self->mUnk20;
                                                                                                            u64 v273 = At<u64>((void*)v272, 0x38);
                                                                                                            f32 v274 = At<f32>((void*)v273, 0x44);
                                                                                                            f32 v275 = At<f32>((void*)v273, 0x3C);
                                                                                                            f32 v276 = At<f32>((void*)v273, 0x40);
                                                                                                            u32 v277 = At<u32>(G_71013BFA88, 0x8);
                                                                                                            f32 t131 = v276 + 1.5f;
                                                                                                            At<u32>(loc18, 0x14) = v277;
                                                                                                            f32 t132 = v275 + 0.0f;
                                                                                                            f32 t133 = v274 + 0.0f;
                                                                                                            At<u64>(loc18, 0x18) = 0x404000003FC00000;
                                                                                                            At<u32>(loc14, 0x0) = 0x3F800000;
                                                                                                            At<f32>(loc18, 0x0) = t132;
                                                                                                            At<f32>(loc18, 0x4) = t131;
                                                                                                            At<f32>(loc18, 0x8) = t133;
                                                                                                            Pair2 p39 = Fn_RayCylinder47A780((loc38 + 0x0), (loc18 + 0x0), (loc14 + 0x0));
                                                                                                            u64 r39 = p39.x;
                                                                                                            u64 y39 = p39.y;
                                                                                                            if ((u32)r39 == 0) {
                                                                                                                if (m41 == 0) {
                                                                                                                    u64 nl19 = y39;
                                                                                                                    u64 nl20 = m40;
                                                                                                                    u64 nl21 = m42;
                                                                                                                    u64 nl22 = m43;
                                                                                                                    l19 = nl19;
                                                                                                                    l20 = nl20;
                                                                                                                    l21 = nl21;
                                                                                                                    l22 = nl22;
                                                                                                                    goto cont5;
                                                                                                                } else {
                                                                                                                    goto brk5;
                                                                                                                }
                                                                                                            } else {
                                                                                                                u32 v278 = At<u32>(loc8, 0x8);
                                                                                                                f32 m52;
                                                                                                                if (v278 != 0x1u) {
                                                                                                                    f32 m51;
                                                                                                                    if (v278 != 0) {
                                                                                                                        f32 m50;
                                                                                                                        if (v278 != 0x2u) {
                                                                                                                            m50 = 0.0f;
                                                                                                                        } else {
                                                                                                                            u64 v279 = self->mUnk30;
                                                                                                                            f32 v280 = At<f32>((void*)v279, 0x1B8);
                                                                                                                            m50 = v280;
                                                                                                                        }
                                                                                                                        m51 = m50;
                                                                                                                    } else {
                                                                                                                        u64 v281 = self->mUnk30;
                                                                                                                        f32 v282 = At<f32>((void*)v281, 0x190);
                                                                                                                        m51 = v282;
                                                                                                                    }
                                                                                                                    m52 = m51;
                                                                                                                } else {
                                                                                                                    u64 v283 = self->mUnk30;
                                                                                                                    f32 v284 = At<f32>((void*)v283, 0x1A4);
                                                                                                                    m52 = v284;
                                                                                                                }
                                                                                                                u64 r40 = Fn_7100A6A90C(self, a1, m52);
                                                                                                                if (!((((u32)r40 >> 0) & 1) == 0)) {
                                                                                                                    u64 r41 = Fn_7100688FC0(self, a1, (loc78 + 0x10));
                                                                                                                    self->mUnk218 = (u32)r41;
                                                                                                                    if (!((u32)((u32)r41 + 0x1u) == 0)) {
                                                                                                                        u32 v285 = At<u32>((void*)l20, 0x18);
                                                                                                                        self->mUnk1F8 = v278;
                                                                                                                        self->mUnk1E4 = v285;
                                                                                                                        u32 v286 = (u32)self->mUnk1F4;
                                                                                                                        u64 v287 = At<u64>(loc78, 0x10);
                                                                                                                        u64 v288 = At<u64>(loc8, 0x0);
                                                                                                                        u32 v289 = At<u32>(loc78, 0x18);
                                                                                                                        At<u64>((void*)v288, 0x0) = v287;
                                                                                                                        At<u32>((void*)v288, 0x8) = v289;
                                                                                                                        if (!(v286 != 0)) {
                                                                                                                            self->mUnk1F4 = 0x1;
                                                                                                                        }
                                                                                                                    }
                                                                                                                }
                                                                                                                if (v278 != 0x1u) {
                                                                                                                    if (v278 != 0x2u) {
                                                                                                                        if (!(v278 != 0)) {
                                                                                                                            u64 v290 = self->mUnk30;
                                                                                                                            f32 v291 = At<f32>((void*)v290, 0x18C);
                                                                                                                            self->mUnk210 = v291;
                                                                                                                            f32 v292 = At<f32>((void*)v290, 0x194);
                                                                                                                            self->mUnk214 = v292;
                                                                                                                        }
                                                                                                                    } else {
                                                                                                                        u64 v293 = self->mUnk30;
                                                                                                                        f32 v294 = At<f32>((void*)v293, 0x1B4);
                                                                                                                        self->mUnk210 = v294;
                                                                                                                        f32 v295 = At<f32>((void*)v293, 0x1BC);
                                                                                                                        self->mUnk214 = v295;
                                                                                                                    }
                                                                                                                } else {
                                                                                                                    u64 v296 = self->mUnk30;
                                                                                                                    f32 v297 = At<f32>((void*)v296, 0x1A0);
                                                                                                                    self->mUnk210 = v297;
                                                                                                                    f32 v298 = At<f32>((void*)v296, 0x1A8);
                                                                                                                    self->mUnk214 = v298;
                                                                                                                }
                                                                                                                u32 v299 = At<u32>((void*)l20, 0x18);
                                                                                                                Fn_7100688964(self, (u64)v299);
                                                                                                                goto brk5;
                                                                                                            }
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                            } else {
                                                                                u64 t134 = (u64)(l25 - 0x4ull);
                                                                                if (l25 != 0x4ull) {
                                                                                    u64 nl24 = (u64)((u64)l24 + 0x4);
                                                                                    u64 nl25 = t134;
                                                                                    l24 = nl24;
                                                                                    l25 = nl25;
                                                                                    continue;
                                                                                } else {
                                                                                    u64 v300 = At<u64>((void*)l20, 0x0);
                                                                                    u64 v301 = At<u64>((void*)v300, 0x68);
                                                                                    Pair2 p43 = ((Pair2 (*)(u64))v301)(l20);
                                                                                    u64 r43 = p43.x;
                                                                                    u64 y43 = p43.y;
                                                                                    u64 v302 = At<u64>(a1, 0x6F02B8);
                                                                                    if (v302 == 0) {
                                                                                        if (m41 == 0) {
                                                                                            f32 nl15 = 0.0f;
                                                                                            f32 nl16 = 0.0f;
                                                                                            f32 nl17 = 0.0f;
                                                                                            f32 nl18 = 0.0f;
                                                                                            u64 nl19 = y43;
                                                                                            u64 nl20 = m40;
                                                                                            u64 nl21 = m42;
                                                                                            u64 nl22 = m43;
                                                                                            l15 = nl15;
                                                                                            l16 = nl16;
                                                                                            l17 = nl17;
                                                                                            l18 = nl18;
                                                                                            l19 = nl19;
                                                                                            l20 = nl20;
                                                                                            l21 = nl21;
                                                                                            l22 = nl22;
                                                                                            goto cont5;
                                                                                        } else {
                                                                                            goto brk5;
                                                                                        }
                                                                                    } else {
                                                                                        u32 v303 = At<u32>((void*)r43, 0x140);
                                                                                        if ((u32)(v303 + 0x1u) == 0) {
                                                                                            if (m41 == 0) {
                                                                                                f32 nl15 = 0.0f;
                                                                                                f32 nl16 = 0.0f;
                                                                                                f32 nl17 = 0.0f;
                                                                                                f32 nl18 = 0.0f;
                                                                                                u64 nl19 = y43;
                                                                                                u64 nl20 = m40;
                                                                                                u64 nl21 = m42;
                                                                                                u64 nl22 = m43;
                                                                                                l15 = nl15;
                                                                                                l16 = nl16;
                                                                                                l17 = nl17;
                                                                                                l18 = nl18;
                                                                                                l19 = nl19;
                                                                                                l20 = nl20;
                                                                                                l21 = nl21;
                                                                                                l22 = nl22;
                                                                                                goto cont5;
                                                                                            } else {
                                                                                                goto brk5;
                                                                                            }
                                                                                        } else {
                                                                                            u64 t135 = (u64)((u64)v303 & 0x7FFull);
                                                                                            u64 t136 = (u64)(v302 + (t135 << 3));
                                                                                            u64 v304 = At<u64>((void*)t136, 0x10);
                                                                                            if (v304 == 0) {
                                                                                                if (m41 == 0) {
                                                                                                    f32 nl15 = 0.0f;
                                                                                                    f32 nl16 = 0.0f;
                                                                                                    f32 nl17 = 0.0f;
                                                                                                    f32 nl18 = 0.0f;
                                                                                                    u64 nl19 = y43;
                                                                                                    u64 nl20 = m40;
                                                                                                    u64 nl21 = m42;
                                                                                                    u64 nl22 = m43;
                                                                                                    l15 = nl15;
                                                                                                    l16 = nl16;
                                                                                                    l17 = nl17;
                                                                                                    l18 = nl18;
                                                                                                    l19 = nl19;
                                                                                                    l20 = nl20;
                                                                                                    l21 = nl21;
                                                                                                    l22 = nl22;
                                                                                                    goto cont5;
                                                                                                } else {
                                                                                                    goto brk5;
                                                                                                }
                                                                                            } else {
                                                                                                u32 v305 = At<u32>((void*)v304, 0x0);
                                                                                                if (v305 != v303) {
                                                                                                    if (m41 == 0) {
                                                                                                        f32 nl15 = 0.0f;
                                                                                                        f32 nl16 = 0.0f;
                                                                                                        f32 nl17 = 0.0f;
                                                                                                        f32 nl18 = 0.0f;
                                                                                                        u64 nl19 = y43;
                                                                                                        u64 nl20 = m40;
                                                                                                        u64 nl21 = m42;
                                                                                                        u64 nl22 = m43;
                                                                                                        l15 = nl15;
                                                                                                        l16 = nl16;
                                                                                                        l17 = nl17;
                                                                                                        l18 = nl18;
                                                                                                        l19 = nl19;
                                                                                                        l20 = nl20;
                                                                                                        l21 = nl21;
                                                                                                        l22 = nl22;
                                                                                                        goto cont5;
                                                                                                    } else {
                                                                                                        goto brk5;
                                                                                                    }
                                                                                                } else {
                                                                                                    u64 v306 = At<u64>((void*)l20, 0x20);
                                                                                                    f32 v307 = At<f32>((void*)v304, 0x84);
                                                                                                    f32 v308 = At<f32>((void*)v304, 0x88);
                                                                                                    f32 v309 = At<f32>((void*)v304, 0x8C);
                                                                                                    u64 v310 = At<u64>((void*)v306, 0x38);
                                                                                                    u32 v311 = At<u32>((void*)v310, 0x44);
                                                                                                    u64 v312 = At<u64>((void*)v310, 0x3C);
                                                                                                    At<u64>(loc78, 0x0) = v312;
                                                                                                    At<u32>(loc78, 0x8) = v311;
                                                                                                    f32 v313 = At<f32>(loc78, 0x0);
                                                                                                    f32 v314 = At<f32>(loc78, 0x4);
                                                                                                    f32 v315 = At<f32>(loc78, 0x8);
                                                                                                    f32 t137 = v308 + v314;
                                                                                                    f32 t138 = v307 + v313;
                                                                                                    f32 t139 = v309 + v315;
                                                                                                    f32 t140 = t137 - v314;
                                                                                                    At<f32>(loc6C, 0x0) = t138;
                                                                                                    At<f32>(loc6C, 0x4) = t137;
                                                                                                    f32 t141 = t138 - v313;
                                                                                                    f32 t142 = t139 - v315;
                                                                                                    At<f32>(loc6C, 0x8) = t139;
                                                                                                    u32 t143 = __builtin_bit_cast(u32, t141);
                                                                                                    u32 t144 = (u32)(0x7F800000u & ~ t143);
                                                                                                    u32 t145 = __builtin_bit_cast(u32, t140);
                                                                                                    u32 t146 = (u32)(0x7F800000u & ~ t145);
                                                                                                    u32 t147 = __builtin_bit_cast(u32, t142);
                                                                                                    u32 t148 = (u32)(0x7F800000u & ~ t147);
                                                                                                    if (((t144 != 0x0u) ? t146 != 0x0u : 0) ? t148 == 0x0u : 1) {
                                                                                                        if (m41 == 0) {
                                                                                                            f32 nl15 = t141;
                                                                                                            f32 nl16 = t142;
                                                                                                            f32 nl17 = t140;
                                                                                                            f32 nl18 = v313;
                                                                                                            u64 nl19 = y43;
                                                                                                            u64 nl20 = m40;
                                                                                                            u64 nl21 = m42;
                                                                                                            u64 nl22 = m43;
                                                                                                            l15 = nl15;
                                                                                                            l16 = nl16;
                                                                                                            l17 = nl17;
                                                                                                            l18 = nl18;
                                                                                                            l19 = nl19;
                                                                                                            l20 = nl20;
                                                                                                            l21 = nl21;
                                                                                                            l22 = nl22;
                                                                                                            goto cont5;
                                                                                                        } else {
                                                                                                            goto brk5;
                                                                                                        }
                                                                                                    } else {
                                                                                                        f32 t149 = t140 * t140;
                                                                                                        f32 t150 = __builtin_elementwise_fma(t141, t141, t149);
                                                                                                        f32 t151 = __builtin_elementwise_fma(t142, t142, t150);
                                                                                                        if (!(t151 >= v186)) {
                                                                                                            if (m41 == 0) {
                                                                                                                f32 nl15 = t151;
                                                                                                                f32 nl16 = t142;
                                                                                                                f32 nl17 = t149;
                                                                                                                f32 nl18 = v313;
                                                                                                                u64 nl19 = y43;
                                                                                                                u64 nl20 = m40;
                                                                                                                u64 nl21 = m42;
                                                                                                                u64 nl22 = m43;
                                                                                                                l15 = nl15;
                                                                                                                l16 = nl16;
                                                                                                                l17 = nl17;
                                                                                                                l18 = nl18;
                                                                                                                l19 = nl19;
                                                                                                                l20 = nl20;
                                                                                                                l21 = nl21;
                                                                                                                l22 = nl22;
                                                                                                                goto cont5;
                                                                                                            } else {
                                                                                                                goto brk5;
                                                                                                            }
                                                                                                        } else {
                                                                                                            Fn_InitSoundSegment((loc38 + 0x0), (loc78 + 0x0), (loc6C + 0x0));
                                                                                                            u64 v316 = At<u64>(G_71013BFA88, 0);
                                                                                                            At<u64>(loc18, 0xC) = v316;
                                                                                                            u64 v317 = self->mUnk20;
                                                                                                            u64 v318 = At<u64>((void*)v317, 0x38);
                                                                                                            f32 v319 = At<f32>((void*)v318, 0x44);
                                                                                                            f32 v320 = At<f32>((void*)v318, 0x3C);
                                                                                                            f32 v321 = At<f32>((void*)v318, 0x40);
                                                                                                            u32 v322 = At<u32>(G_71013BFA88, 0x8);
                                                                                                            f32 t152 = v321 + 1.5f;
                                                                                                            At<u32>(loc18, 0x14) = v322;
                                                                                                            f32 t153 = v320 + 0.0f;
                                                                                                            f32 t154 = v319 + 0.0f;
                                                                                                            At<u64>(loc18, 0x18) = 0x404000003FC00000;
                                                                                                            At<u32>(loc14, 0x0) = 0x3F800000;
                                                                                                            At<f32>(loc18, 0x0) = t153;
                                                                                                            At<f32>(loc18, 0x4) = t152;
                                                                                                            At<f32>(loc18, 0x8) = t154;
                                                                                                            Pair2 p45 = Fn_RayCylinder47A780((loc38 + 0x0), (loc18 + 0x0), (loc14 + 0x0));
                                                                                                            u64 r45 = p45.x;
                                                                                                            u64 y45 = p45.y;
                                                                                                            if ((u32)r45 == 0) {
                                                                                                                if (m41 == 0) {
                                                                                                                    u64 nl19 = y45;
                                                                                                                    u64 nl20 = m40;
                                                                                                                    u64 nl21 = m42;
                                                                                                                    u64 nl22 = m43;
                                                                                                                    l19 = nl19;
                                                                                                                    l20 = nl20;
                                                                                                                    l21 = nl21;
                                                                                                                    l22 = nl22;
                                                                                                                    goto cont5;
                                                                                                                } else {
                                                                                                                    goto brk5;
                                                                                                                }
                                                                                                            } else {
                                                                                                                u32 v323 = At<u32>(loc8, 0x8);
                                                                                                                f32 m58;
                                                                                                                if (v323 != 0x1u) {
                                                                                                                    f32 m57;
                                                                                                                    if (v323 != 0) {
                                                                                                                        f32 m56;
                                                                                                                        if (v323 != 0x2u) {
                                                                                                                            m56 = 0.0f;
                                                                                                                        } else {
                                                                                                                            u64 v324 = self->mUnk30;
                                                                                                                            f32 v325 = At<f32>((void*)v324, 0x1B8);
                                                                                                                            m56 = v325;
                                                                                                                        }
                                                                                                                        m57 = m56;
                                                                                                                    } else {
                                                                                                                        u64 v326 = self->mUnk30;
                                                                                                                        f32 v327 = At<f32>((void*)v326, 0x190);
                                                                                                                        m57 = v327;
                                                                                                                    }
                                                                                                                    m58 = m57;
                                                                                                                } else {
                                                                                                                    u64 v328 = self->mUnk30;
                                                                                                                    f32 v329 = At<f32>((void*)v328, 0x1A4);
                                                                                                                    m58 = v329;
                                                                                                                }
                                                                                                                u64 r46 = Fn_7100A6A90C(self, a1, m58);
                                                                                                                if (!((((u32)r46 >> 0) & 1) == 0)) {
                                                                                                                    u64 r47 = Fn_7100688FC0(self, a1, (loc78 + 0x10));
                                                                                                                    self->mUnk218 = (u32)r47;
                                                                                                                    if (!((u32)((u32)r47 + 0x1u) == 0)) {
                                                                                                                        u32 v330 = At<u32>((void*)l20, 0x18);
                                                                                                                        self->mUnk1F8 = v323;
                                                                                                                        self->mUnk1E4 = v330;
                                                                                                                        u32 v331 = (u32)self->mUnk1F4;
                                                                                                                        u64 v332 = At<u64>(loc78, 0x10);
                                                                                                                        u64 v333 = At<u64>(loc8, 0x0);
                                                                                                                        u32 v334 = At<u32>(loc78, 0x18);
                                                                                                                        At<u64>((void*)v333, 0x0) = v332;
                                                                                                                        At<u32>((void*)v333, 0x8) = v334;
                                                                                                                        if (!(v331 != 0)) {
                                                                                                                            self->mUnk1F4 = 0x1;
                                                                                                                        }
                                                                                                                    }
                                                                                                                }
                                                                                                                if (v323 != 0x1u) {
                                                                                                                    if (v323 != 0x2u) {
                                                                                                                        if (!(v323 != 0)) {
                                                                                                                            u64 v335 = self->mUnk30;
                                                                                                                            f32 v336 = At<f32>((void*)v335, 0x18C);
                                                                                                                            self->mUnk210 = v336;
                                                                                                                            f32 v337 = At<f32>((void*)v335, 0x194);
                                                                                                                            self->mUnk214 = v337;
                                                                                                                        }
                                                                                                                    } else {
                                                                                                                        u64 v338 = self->mUnk30;
                                                                                                                        f32 v339 = At<f32>((void*)v338, 0x1B4);
                                                                                                                        self->mUnk210 = v339;
                                                                                                                        f32 v340 = At<f32>((void*)v338, 0x1BC);
                                                                                                                        self->mUnk214 = v340;
                                                                                                                    }
                                                                                                                } else {
                                                                                                                    u64 v341 = self->mUnk30;
                                                                                                                    f32 v342 = At<f32>((void*)v341, 0x1A0);
                                                                                                                    self->mUnk210 = v342;
                                                                                                                    f32 v343 = At<f32>((void*)v341, 0x1A8);
                                                                                                                    self->mUnk214 = v343;
                                                                                                                }
                                                                                                                u32 v344 = At<u32>((void*)l20, 0x18);
                                                                                                                Fn_7100688964(self, (u64)v344);
                                                                                                                goto brk5;
                                                                                                            }
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                } else {
                                                    if (m41 == 0) {
                                                        f32 nl15 = 0.0f;
                                                        f32 nl16 = 0.0f;
                                                        f32 nl17 = 0.0f;
                                                        f32 nl18 = 0.0f;
                                                        u64 nl19 = y26;
                                                        u64 nl20 = m40;
                                                        u64 nl21 = m42;
                                                        u64 nl22 = m43;
                                                        l15 = nl15;
                                                        l16 = nl16;
                                                        l17 = nl17;
                                                        l18 = nl18;
                                                        l19 = nl19;
                                                        l20 = nl20;
                                                        l21 = nl21;
                                                        l22 = nl22;
                                                        continue;
                                                    } else {
                                                        break;
                                                    }
                                                }
                                            }
                                        }
                                        brk5:;
                                        break;
                                    } else {
                                        u64 t155 = (u64)(l14 - 0x10ull);
                                        if (l14 != 0x10ull) {
                                            u64 nl13 = (u64)((u64)l13 + 0x10);
                                            u64 nl14 = t155;
                                            l13 = nl13;
                                            l14 = nl14;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}
