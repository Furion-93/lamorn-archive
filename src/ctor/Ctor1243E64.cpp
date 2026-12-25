// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// Status M: REAL-EQUAL with the hand-made states of tools/synth/Ctor1243E64.py (512, all count), 99 % / 95 %
// covered; --mutate 24: 24 caught.
//   MP4_EQUIV_STRICT_BYTES=1 tools/equiv.py 0x7101243E64 --real --no-step-in --max-insns 30000 --max-calls 200 \
//     --native 0x7101219514,0x710122CFE4
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE588[] __asm__("g_71013BE588") __attribute__((aligned(8)));
extern u8 G_71013BE82C[] __asm__("g_71013BE82C") __attribute__((aligned(4)));
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BEA48[] __asm__("g_71013BEA48") __attribute__((aligned(8)));
extern u8 G_71013BEA4C[] __asm__("g_71013BEA4C") __attribute__((aligned(4)));
extern u8 G_71013BECB0[] __asm__("g_71013BECB0") __attribute__((aligned(8)));
extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BEF08[] __asm__("g_71013BEF08") __attribute__((aligned(8)));
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_71000592D0(void*, u64, void*, u32) __asm__("Fn_71000592D0");
f32 Fn_71000F0E7C(void*, u64, void*, u32) __asm__("Fn_71000F0E7C");
u64 Fn_71001103A4(void*, u64, void*, u64) __asm__("Fn_71001103A4");
f32 Fn_EvaluateCurveRaw(u64, u64, f32, f32, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");
u64 Fn_GetHashVal43BB0(u64) __asm__("_Z15GetHashVal43BB0j");
u64 Fn_InitF1190(void*, u64) __asm__("_Z9InitF1190P8ObjF1190m");
f32 Fn_InputState_GetInput(void*, u64) __asm__("_ZNK10InputState8GetInputEj");

struct Obj1243E64 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x9C];
    u32 mUnkA0;  // 0xA0
    u8 mPadA4[0x3C];
    f32 mUnkE0;  // 0xE0
    f32 mUnkE4;  // 0xE4
    u8 mPadE8[0x8];
    f32 mUnkF0;  // 0xF0
    f32 mUnkF4;  // 0xF4
    f32 mUnkF8;  // 0xF8
    f32 mUnkFC;  // 0xFC
    u8 mPad100[0x18];
    f32 mUnk118;  // 0x118
    u8 mPad11C[0x4];
    u8 mUnk120;  // 0x120
    u8 mUnk121;  // 0x121
    u8 mUnk122;  // 0x122
    u8 mUnk123;  // 0x123
};

Floats4f Init1243E64(Obj1243E64* self, u8* a1, u8* a2, u32 a3, u32 a4, u8* a5);

// 0x7101243E64
Floats4f Init1243E64(Obj1243E64* self, u8* a1, u8* a2, u32 a3, u32 a4, u8* a5) {
    alignas(16) u8 frame[0xD0];
    f32 v0 = At<f32>(a2, 0x0);
    At<u32>(frame, 0x20) = (u32)a4;
    At<f32>(frame, 0x1C) = v0;
    u64 r0 = Fn_GetHashVal43BB0(0x50);
    u64 r1 = Fn_71000592D0((u8*)a1 + 0x6F0310, r0, a2, 0x1);
    u64 r2 = Fn_GetHashVal43BB0(0x53);
    f32 r3 = Fn_71000F0E7C((u8*)a1 + 0x6F0310, r2, a2, 0x1);
    u64 r4 = Fn_GetHashVal43BB0(0x54);
    f32 r5 = Fn_71000F0E7C((u8*)a1 + 0x6F0310, r4, a2, 0x1);
    u64 v1 = At<u64>(a1, 0x6F0900);
    if (!(v1 == 0)) {
        u64 v2 = At<u64>((void*)v1, 0x0);
        u64 v3 = At<u64>((void*)v2, 0x90);
        ((void (*)(u64, f32, f32))v3)(v1, r3, r5);
    }
    f32 r7 = Fn_InputState_GetInput((u8*)a1 + 0x6F0480, 0xB0);
    f32 t0 = __builtin_fabsf(r7);
    f32 v4 = At<f32>(G_71013BEEAC, 0);
    At<f32>(frame, 0xC) = t0;
    u32 t1 = (u32)((!(t0 < v4)) ? 1 : 0);
    f32 r8 = Fn_InputState_GetInput((u8*)a1 + 0x6F0480, 0xB1);
    f32 t2 = __builtin_fabsf(r8);
    At<f32>(frame, 0x8) = t2;
    u32 t3 = (u32)((!(t2 < v4)) ? 1 : 0);
    At<u32>(frame, 0x10) = t3;
    u64 r9 = Fn_GetHashVal43BB0(0x47);
    f32 r10 = Fn_71000F0E7C((u8*)a1 + 0x6F0310, r9, a2, 0x1);
    u64 r11 = Fn_GetHashVal43BB0(0x48);
    f32 r12 = Fn_71000F0E7C((u8*)a1 + 0x6F0310, r11, a2, 0x1);
    At<f32>(frame, 0x18) = r12;
    u64 r13 = Fn_GetHashVal43BB0(0x5C);
    f32 r14 = Fn_71000F0E7C((u8*)a1 + 0x6F0310, r13, a2, 0x1);
    u64 r15 = Fn_GetHashVal43BB0(0x5D);
    f32 r16 = Fn_71000F0E7C((u8*)a1 + 0x6F0310, r15, a2, 0x1);
    u64 r17 = Fn_GetHashVal43BB0(0x5E);
    f32 r18 = Fn_71000F0E7C((u8*)a1 + 0x6F0310, r17, a2, 0x1);
    u64 r19 = Fn_GetHashVal43BB0(0x4C);
    u64 r20 = Fn_71000592D0((u8*)a1 + 0x6F0310, r19, a2, 0x1);
    At<u32>(frame, 0x4) = (u32)r20;
    u64 r21 = Fn_GetHashVal43BB0(0x4D);
    u64 r22 = Fn_71000592D0((u8*)a1 + 0x6F0310, r21, a2, 0x1);
    f32 v5 = self->mUnkF8;
    At<u32>(frame, 0x14) = t1;
    At<u32>(frame, 0x0) = (u32)r22;
    f32 v6 = At<f32>(self, 0x114);
    f32 t4 = __builtin_fabsf(v5);
    u32 t5 = (u32)((v6 > 0.0f) ? 1 : 0);
    u32 t6 = (u32)((!(t4 > r14)) ? 0x0u : t5);
    [[gnu::nodebug]] f32 m13;
    [[gnu::nodebug]] f32 m12;
    [[gnu::nodebug]] f32 m11;
    if (t4 > r16) {
        f32 v7 = At<f32>(frame, 0x1C);
        [[gnu::nodebug]] f32 m6;
        if (!(v6 <= r18)) {
            m6 = v6;
        } else {
            f32 t7 = v7 + v6;
            At<f32>(self, 0x114) = t7;
            m6 = t7;
        }
        m13 = m6;
        m12 = v7;
        m11 = t4;
    } else {
        [[gnu::nodebug]] f32 m10;
        [[gnu::nodebug]] f32 m9;
        [[gnu::nodebug]] f32 m8;
        if (t6 != 0) {
            f32 v8 = At<f32>(frame, 0x1C);
            [[gnu::nodebug]] f32 m7;
            if (!(v6 <= r18)) {
                m7 = v6;
            } else {
                f32 t8 = v8 + v6;
                At<f32>(self, 0x114) = t8;
                m7 = t8;
            }
            m10 = m7;
            m9 = v8;
            m8 = t4;
        } else {
            f32 v9 = At<f32>(frame, 0x1C);
            f32 t9 = v6 - v9;
            f32 t10 = 0.0f - t9;
            f32 t11 = (t10 >= 0.0f) ? 0.0f : t9;
            At<f32>(self, 0x114) = t11;
            m10 = t11;
            m9 = v9;
            m8 = t9;
        }
        m13 = m10;
        m12 = m9;
        m11 = m8;
    }
    u64 v10 = At<u64>(a1, 0x6F0268);
    u64 v11 = At<u64>((void*)v10, 0x20);
    u32 m142;
    if (v11 == 0) {
        u64 r23 = Fn_GetHashVal43BB0(0x44);
        u64 r24 = Fn_71000592D0((u8*)a1 + 0x6F0310, r23, a2, 0x1);
        u32 m23;
        if ((((u32)r24 >> 0) & 1) == 0) {
            f32 v12 = At<f32>(self, 0x110);
            u32 m19;
            if (!(v12 < 0.5f)) {
                u32 v13 = At<u32>(frame, 0x20);
                if (m13 > r18) {
                    u32 t12 = (u32)((u32)r1 & 0x1u);
                    At<u8>(a5, 0x0) = (u8)t12;
                    At<u64>(self, 0x110) = 0x0;
                } else {
                    At<u8>(a5, 0x0) = 0x0;
                    if ((((u32)r1 >> 0) & 1) == 0) {
                        At<u64>(self, 0x110) = 0x0;
                    }
                }
                m19 = v13;
            } else {
                u64 r25 = Fn_GetHashVal43BB0(0x74);
                f32 r26 = Fn_71000F0E7C((u8*)a1 + 0x6F0310, r25, (u8*)a1 + 0x6F0480, 0x1);
                f32 v14 = self->mUnkE0;
                f32 t13 = __builtin_fabsf(v14);
                u32 m15;
                if (!(t13 > r26)) {
                    u32 v15 = At<u32>(frame, 0x20);
                    if (m13 > r18) {
                        u32 t14 = (u32)((u32)r1 & 0x1u);
                        At<u8>(a5, 0x0) = (u8)t14;
                        At<u64>(self, 0x110) = 0x0;
                    } else {
                        At<u8>(a5, 0x0) = 0x0;
                        if ((((u32)r1 >> 0) & 1) == 0) {
                            At<u64>(self, 0x110) = 0x0;
                        }
                    }
                    m15 = v15;
                } else {
                    f32 v16 = At<f32>(self, 0x110);
                    f32 t15 = m12 + v16;
                    u32 v17 = At<u32>(frame, 0x20);
                    At<f32>(self, 0x110) = t15;
                    if ((t15 >= 0.5f) || (m13 > r18)) {
                        u32 t17 = (u32)((u32)r1 & 0x1u);
                        At<u8>(a5, 0x0) = (u8)t17;
                        At<u64>(self, 0x110) = 0x0;
                    } else {
                        At<u8>(a5, 0x0) = 0x0;
                        if ((((u32)r1 >> 0) & 1) == 0) {
                            At<u64>(self, 0x110) = 0x0;
                        }
                    }
                    m15 = v17;
                }
                m19 = m15;
            }
            m23 = m19;
        } else {
            At<u32>(self, 0x110) = 0x0;
            u32 v18 = At<u32>(frame, 0x20);
            if (m13 > r18) {
                u32 t18 = (u32)((u32)r1 & 0x1u);
                At<u8>(a5, 0x0) = (u8)t18;
                At<u64>(self, 0x110) = 0x0;
            } else {
                At<u8>(a5, 0x0) = 0x0;
                if ((((u32)r1 >> 0) & 1) == 0) {
                    At<u64>(self, 0x110) = 0x0;
                }
            }
            m23 = v18;
        }
        m142 = m23;
    } else {
        u64 v19 = At<u64>((void*)v11, 0xF0);
        u64 v20 = (u64)(s32)At<u32>((void*)v11, 0xE8);
        u64 m35;
        if ((u32)v20 == 0) {
            u64 t19 = (u64)(v19 + (v20 << 2));
            u64 m24;
            if ((u8*)v19 == (u8*)t19) {
                m24 = (u64)(u64)G_71013CE3C0;  // cold
            } else {
                u64 v21 = At<u64>((void*)v11, 0xB0);
                u64 t20 = (u64)(v19 - v19);
                u64 t21 = (u64)(v21 + t20);
                m24 = t21;
            }
            m35 = m24;
        } else {
            u64 t22 = (u64)(v20 << 2);
            u64 m28;
            u64 l0 = v19;
            u64 l1 = t22;
            for (;;) {
                u32 v22 = At<u32>((void*)l0, 0x0);
                if (v22 == 0x7BC4824Bu) {
                    u64 t23 = (u64)(v19 + (v20 << 2));
                    if ((u8*)l0 == (u8*)t23) {
                        m28 = (u64)(u64)G_71013CE3C0;  // warm 1
                        break;
                    } else {
                        u64 v23 = At<u64>((void*)v11, 0xB0);
                        u64 t24 = (u64)(l0 - v19);
                        u64 t25 = (u64)(v23 + t24);
                        m28 = t25;
                        break;
                    }
                } else {
                    u64 t26 = (u64)(l1 - 0x4ull);
                    if (l1 != 0x4ull) {
                        u64 nl0 = (u64)((u64)l0 + 0x4);
                        u64 nl1 = t26;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m28 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m35 = m28;
        }
        u32 v24 = At<u32>((void*)m35, 0x0);
        u32 m137;
        if ((u32)(v24 + 0x1u) == 0) {
            u64 r27 = Fn_GetHashVal43BB0(0x44);
            u64 r28 = Fn_71000592D0((u8*)a1 + 0x6F0310, r27, a2, 0x1);
            u32 m48;
            if ((((u32)r28 >> 0) & 1) == 0) {
                f32 v25 = At<f32>(self, 0x110);
                u32 m44;
                if (!(v25 < 0.5f)) {
                    u32 v26 = At<u32>(frame, 0x20);
                    if (m13 > r18) {
                        u32 t27 = (u32)((u32)r1 & 0x1u);
                        At<u8>(a5, 0x0) = (u8)t27;
                        At<u64>(self, 0x110) = 0x0;
                    } else {
                        At<u8>(a5, 0x0) = 0x0;
                        if ((((u32)r1 >> 0) & 1) == 0) {
                            At<u64>(self, 0x110) = 0x0;
                        }
                    }
                    m44 = v26;
                } else {
                    u64 r29 = Fn_GetHashVal43BB0(0x74);
                    f32 r30 = Fn_71000F0E7C((u8*)a1 + 0x6F0310, r29, (u8*)a1 + 0x6F0480, 0x1);
                    f32 v27 = self->mUnkE0;
                    f32 t28 = __builtin_fabsf(v27);
                    u32 m40;
                    if (!(t28 > r30)) {
                        u32 v28 = At<u32>(frame, 0x20);
                        if (m13 > r18) {
                            u32 t29 = (u32)((u32)r1 & 0x1u);
                            At<u8>(a5, 0x0) = (u8)t29;
                            At<u64>(self, 0x110) = 0x0;
                        } else {
                            At<u8>(a5, 0x0) = 0x0;
                            if ((((u32)r1 >> 0) & 1) == 0) {
                                At<u64>(self, 0x110) = 0x0;
                            }
                        }
                        m40 = v28;
                    } else {
                        f32 v29 = At<f32>(self, 0x110);
                        f32 t30 = m12 + v29;
                        u32 v30 = At<u32>(frame, 0x20);
                        At<f32>(self, 0x110) = t30;
                        if ((t30 >= 0.5f) || (m13 > r18)) {
                            u32 t32 = (u32)((u32)r1 & 0x1u);
                            At<u8>(a5, 0x0) = (u8)t32;
                            At<u64>(self, 0x110) = 0x0;
                        } else {
                            At<u8>(a5, 0x0) = 0x0;
                            if ((((u32)r1 >> 0) & 1) == 0) {
                                At<u64>(self, 0x110) = 0x0;
                            }
                        }
                        m40 = v30;
                    }
                    m44 = m40;
                }
                m48 = m44;
            } else {
                At<u32>(self, 0x110) = 0x0;
                u32 v31 = At<u32>(frame, 0x20);
                if (m13 > r18) {
                    u32 t33 = (u32)((u32)r1 & 0x1u);
                    At<u8>(a5, 0x0) = (u8)t33;
                    At<u64>(self, 0x110) = 0x0;
                } else {
                    At<u8>(a5, 0x0) = 0x0;
                    if ((((u32)r1 >> 0) & 1) == 0) {
                        At<u64>(self, 0x110) = 0x0;
                    }
                }
                m48 = v31;
            }
            m137 = m48;
        } else {
            u64 t34 = (u64)((u64)v24 & 0x1FFFFull);
            u64 t35 = (u64)((u64)(u64)a1 + (t34 << 4));
            u64 t36 = (u64)((u8*)t35) + 0x570160ull;
            u64 v32 = At<u64>((void*)t36, 0x0);
            u32 m133;
            if (v32 == 0) {
                u64 r31 = Fn_GetHashVal43BB0(0x44);
                u64 r32 = Fn_71000592D0((u8*)a1 + 0x6F0310, r31, a2, 0x1);
                u32 m58;
                if ((((u32)r32 >> 0) & 1) == 0) {
                    f32 v33 = At<f32>(self, 0x110);
                    u32 m54;
                    if (!(v33 < 0.5f)) {
                        u32 v34 = At<u32>(frame, 0x20);
                        if (m13 > r18) {
                            u32 t37 = (u32)((u32)r1 & 0x1u);
                            At<u8>(a5, 0x0) = (u8)t37;
                            At<u64>(self, 0x110) = 0x0;
                        } else {
                            At<u8>(a5, 0x0) = 0x0;
                            if ((((u32)r1 >> 0) & 1) == 0) {
                                At<u64>(self, 0x110) = 0x0;
                            }
                        }
                        m54 = v34;
                    } else {
                        u64 r33 = Fn_GetHashVal43BB0(0x74);
                        f32 r34 = Fn_71000F0E7C((u8*)a1 + 0x6F0310, r33, (u8*)a1 + 0x6F0480, 0x1);
                        f32 v35 = self->mUnkE0;
                        f32 t38 = __builtin_fabsf(v35);
                        u32 m50;
                        if (!(t38 > r34)) {
                            u32 v36 = At<u32>(frame, 0x20);
                            if (m13 > r18) {
                                u32 t39 = (u32)((u32)r1 & 0x1u);
                                At<u8>(a5, 0x0) = (u8)t39;
                                At<u64>(self, 0x110) = 0x0;
                            } else {
                                At<u8>(a5, 0x0) = 0x0;
                                if ((((u32)r1 >> 0) & 1) == 0) {
                                    At<u64>(self, 0x110) = 0x0;
                                }
                            }
                            m50 = v36;
                        } else {
                            f32 v37 = At<f32>(self, 0x110);
                            f32 t40 = m12 + v37;
                            u32 v38 = At<u32>(frame, 0x20);
                            At<f32>(self, 0x110) = t40;
                            if ((t40 >= 0.5f) || (m13 > r18)) {
                                u32 t42 = (u32)((u32)r1 & 0x1u);
                                At<u8>(a5, 0x0) = (u8)t42;
                                At<u64>(self, 0x110) = 0x0;
                            } else {
                                At<u8>(a5, 0x0) = 0x0;
                                if ((((u32)r1 >> 0) & 1) == 0) {
                                    At<u64>(self, 0x110) = 0x0;
                                }
                            }
                            m50 = v38;
                        }
                        m54 = m50;
                    }
                    m58 = m54;
                } else {
                    At<u32>(self, 0x110) = 0x0;
                    u32 v39 = At<u32>(frame, 0x20);
                    if (m13 > r18) {
                        u32 t43 = (u32)((u32)r1 & 0x1u);
                        At<u8>(a5, 0x0) = (u8)t43;
                        At<u64>(self, 0x110) = 0x0;
                    } else {
                        At<u8>(a5, 0x0) = 0x0;
                        if ((((u32)r1 >> 0) & 1) == 0) {
                            At<u64>(self, 0x110) = 0x0;
                        }
                    }
                    m58 = v39;
                }
                m133 = m58;
            } else {
                u32 v40 = At<u32>((void*)v32, 0x18);
                u32 m129;
                if (v40 != v24) {
                    u64 r35 = Fn_GetHashVal43BB0(0x44);
                    u64 r36 = Fn_71000592D0((u8*)a1 + 0x6F0310, r35, a2, 0x1);
                    u32 m68;
                    if ((((u32)r36 >> 0) & 1) == 0) {
                        f32 v41 = At<f32>(self, 0x110);
                        u32 m64;
                        if (!(v41 < 0.5f)) {
                            u32 v42 = At<u32>(frame, 0x20);
                            if (m13 > r18) {
                                u32 t44 = (u32)((u32)r1 & 0x1u);
                                At<u8>(a5, 0x0) = (u8)t44;
                                At<u64>(self, 0x110) = 0x0;
                            } else {
                                At<u8>(a5, 0x0) = 0x0;
                                if ((((u32)r1 >> 0) & 1) == 0) {
                                    At<u64>(self, 0x110) = 0x0;
                                }
                            }
                            m64 = v42;
                        } else {
                            u64 r37 = Fn_GetHashVal43BB0(0x74);
                            f32 r38 = Fn_71000F0E7C((u8*)a1 + 0x6F0310, r37, (u8*)a1 + 0x6F0480, 0x1);
                            f32 v43 = self->mUnkE0;
                            f32 t45 = __builtin_fabsf(v43);
                            u32 m60;
                            if (!(t45 > r38)) {
                                u32 v44 = At<u32>(frame, 0x20);
                                if (m13 > r18) {
                                    u32 t46 = (u32)((u32)r1 & 0x1u);
                                    At<u8>(a5, 0x0) = (u8)t46;
                                    At<u64>(self, 0x110) = 0x0;
                                } else {
                                    At<u8>(a5, 0x0) = 0x0;
                                    if ((((u32)r1 >> 0) & 1) == 0) {
                                        At<u64>(self, 0x110) = 0x0;
                                    }
                                }
                                m60 = v44;
                            } else {
                                f32 v45 = At<f32>(self, 0x110);
                                f32 t47 = m12 + v45;
                                u32 v46 = At<u32>(frame, 0x20);
                                At<f32>(self, 0x110) = t47;
                                if ((t47 >= 0.5f) || (m13 > r18)) {
                                    u32 t49 = (u32)((u32)r1 & 0x1u);
                                    At<u8>(a5, 0x0) = (u8)t49;
                                    At<u64>(self, 0x110) = 0x0;
                                } else {
                                    At<u8>(a5, 0x0) = 0x0;
                                    if ((((u32)r1 >> 0) & 1) == 0) {
                                        At<u64>(self, 0x110) = 0x0;
                                    }
                                }
                                m60 = v46;
                            }
                            m64 = m60;
                        }
                        m68 = m64;
                    } else {
                        At<u32>(self, 0x110) = 0x0;
                        u32 v47 = At<u32>(frame, 0x20);
                        if (m13 > r18) {
                            u32 t50 = (u32)((u32)r1 & 0x1u);
                            At<u8>(a5, 0x0) = (u8)t50;
                            At<u64>(self, 0x110) = 0x0;
                        } else {
                            At<u8>(a5, 0x0) = 0x0;
                            if ((((u32)r1 >> 0) & 1) == 0) {
                                At<u64>(self, 0x110) = 0x0;
                            }
                        }
                        m68 = v47;
                    }
                    m129 = m68;
                } else {
                    u32 v48 = (u32)At<u8>((void*)v32, 0x1C);
                    u32 t51 = (u32)(v48 & 0x6u);
                    u32 m125;
                    if (t51 != 0x2u) {
                        u64 r39 = Fn_GetHashVal43BB0(0x44);
                        u64 r40 = Fn_71000592D0((u8*)a1 + 0x6F0310, r39, a2, 0x1);
                        u32 m78;
                        if ((((u32)r40 >> 0) & 1) == 0) {
                            f32 v49 = At<f32>(self, 0x110);
                            u32 m74;
                            if (!(v49 < 0.5f)) {
                                u32 v50 = At<u32>(frame, 0x20);
                                if (m13 > r18) {
                                    u32 t52 = (u32)((u32)r1 & 0x1u);
                                    At<u8>(a5, 0x0) = (u8)t52;
                                    At<u64>(self, 0x110) = 0x0;
                                } else {
                                    At<u8>(a5, 0x0) = 0x0;
                                    if ((((u32)r1 >> 0) & 1) == 0) {
                                        At<u64>(self, 0x110) = 0x0;
                                    }
                                }
                                m74 = v50;
                            } else {
                                u64 r41 = Fn_GetHashVal43BB0(0x74);
                                f32 r42 = Fn_71000F0E7C((u8*)a1 + 0x6F0310, r41, (u8*)a1 + 0x6F0480, 0x1);
                                f32 v51 = self->mUnkE0;
                                f32 t53 = __builtin_fabsf(v51);
                                u32 m70;
                                if (!(t53 > r42)) {
                                    u32 v52 = At<u32>(frame, 0x20);
                                    if (m13 > r18) {
                                        u32 t54 = (u32)((u32)r1 & 0x1u);
                                        At<u8>(a5, 0x0) = (u8)t54;
                                        At<u64>(self, 0x110) = 0x0;
                                    } else {
                                        At<u8>(a5, 0x0) = 0x0;
                                        if ((((u32)r1 >> 0) & 1) == 0) {
                                            At<u64>(self, 0x110) = 0x0;
                                        }
                                    }
                                    m70 = v52;
                                } else {
                                    f32 v53 = At<f32>(self, 0x110);
                                    f32 t55 = m12 + v53;
                                    u32 v54 = At<u32>(frame, 0x20);
                                    At<f32>(self, 0x110) = t55;
                                    if ((t55 >= 0.5f) || (m13 > r18)) {
                                        u32 t57 = (u32)((u32)r1 & 0x1u);
                                        At<u8>(a5, 0x0) = (u8)t57;
                                        At<u64>(self, 0x110) = 0x0;
                                    } else {
                                        At<u8>(a5, 0x0) = 0x0;
                                        if ((((u32)r1 >> 0) & 1) == 0) {
                                            At<u64>(self, 0x110) = 0x0;
                                        }
                                    }
                                    m70 = v54;
                                }
                                m74 = m70;
                            }
                            m78 = m74;
                        } else {
                            At<u32>(self, 0x110) = 0x0;
                            u32 v55 = At<u32>(frame, 0x20);
                            if (m13 > r18) {
                                u32 t58 = (u32)((u32)r1 & 0x1u);
                                At<u8>(a5, 0x0) = (u8)t58;
                                At<u64>(self, 0x110) = 0x0;
                            } else {
                                At<u8>(a5, 0x0) = 0x0;
                                if ((((u32)r1 >> 0) & 1) == 0) {
                                    At<u64>(self, 0x110) = 0x0;
                                }
                            }
                            m78 = v55;
                        }
                        m125 = m78;
                    } else {
                        u64 v56 = At<u64>((void*)v32, 0x0);
                        u64 v57 = At<u64>((void*)v56, 0x10);
                        u64 r43 = ((u64 (*)(u64, f32, f32, f32))v57)(v32, m11, 0.0f, 0.0f);
                        u32 m121;
                        if ((u32)r43 != 0x7BC4824Bu) {
                            u64 r44 = Fn_GetHashVal43BB0(0x44);
                            u64 r45 = Fn_71000592D0((u8*)a1 + 0x6F0310, r44, a2, 0x1);
                            u32 m88;
                            if ((((u32)r45 >> 0) & 1) == 0) {
                                f32 v58 = At<f32>(self, 0x110);
                                u32 m84;
                                if (!(v58 < 0.5f)) {
                                    u32 v59 = At<u32>(frame, 0x20);
                                    if (m13 > r18) {
                                        u32 t59 = (u32)((u32)r1 & 0x1u);
                                        At<u8>(a5, 0x0) = (u8)t59;
                                        At<u64>(self, 0x110) = 0x0;
                                    } else {
                                        At<u8>(a5, 0x0) = 0x0;
                                        if ((((u32)r1 >> 0) & 1) == 0) {
                                            At<u64>(self, 0x110) = 0x0;
                                        }
                                    }
                                    m84 = v59;
                                } else {
                                    u64 r46 = Fn_GetHashVal43BB0(0x74);
                                    f32 r47 = Fn_71000F0E7C((u8*)a1 + 0x6F0310, r46, (u8*)a1 + 0x6F0480, 0x1);
                                    f32 v60 = self->mUnkE0;
                                    f32 t60 = __builtin_fabsf(v60);
                                    u32 m80;
                                    if (!(t60 > r47)) {
                                        u32 v61 = At<u32>(frame, 0x20);
                                        if (m13 > r18) {
                                            u32 t61 = (u32)((u32)r1 & 0x1u);
                                            At<u8>(a5, 0x0) = (u8)t61;
                                            At<u64>(self, 0x110) = 0x0;
                                        } else {
                                            At<u8>(a5, 0x0) = 0x0;
                                            if ((((u32)r1 >> 0) & 1) == 0) {
                                                At<u64>(self, 0x110) = 0x0;
                                            }
                                        }
                                        m80 = v61;
                                    } else {
                                        f32 v62 = At<f32>(self, 0x110);
                                        f32 t62 = m12 + v62;
                                        u32 v63 = At<u32>(frame, 0x20);
                                        At<f32>(self, 0x110) = t62;
                                        if ((t62 >= 0.5f) || (m13 > r18)) {
                                            u32 t64 = (u32)((u32)r1 & 0x1u);
                                            At<u8>(a5, 0x0) = (u8)t64;
                                            At<u64>(self, 0x110) = 0x0;
                                        } else {
                                            At<u8>(a5, 0x0) = 0x0;
                                            if ((((u32)r1 >> 0) & 1) == 0) {
                                                At<u64>(self, 0x110) = 0x0;
                                            }
                                        }
                                        m80 = v63;
                                    }
                                    m84 = m80;
                                }
                                m88 = m84;
                            } else {
                                At<u32>(self, 0x110) = 0x0;
                                u32 v64 = At<u32>(frame, 0x20);
                                if (m13 > r18) {
                                    u32 t65 = (u32)((u32)r1 & 0x1u);
                                    At<u8>(a5, 0x0) = (u8)t65;
                                    At<u64>(self, 0x110) = 0x0;
                                } else {
                                    At<u8>(a5, 0x0) = 0x0;
                                    if ((((u32)r1 >> 0) & 1) == 0) {
                                        At<u64>(self, 0x110) = 0x0;
                                    }
                                }
                                m88 = v64;
                            }
                            m121 = m88;
                        } else {
                            u64 v65 = At<u64>((void*)v32, 0x0);
                            u64 v66 = At<u64>((void*)v65, 0x10);
                            u64 r48 = ((u64 (*)(u64))v66)(v32);
                            u32 m117;
                            if ((u32)r48 != 0x7BC4824Bu) {
                                u64 r49 = Fn_GetHashVal43BB0(0x44);
                                u64 r50 = Fn_71000592D0((u8*)a1 + 0x6F0310, r49, a2, 0x1);
                                u32 m98;
                                if ((((u32)r50 >> 0) & 1) == 0) {
                                    f32 v67 = At<f32>(self, 0x110);
                                    u32 m94;
                                    if (!(v67 < 0.5f)) {
                                        u32 v68 = At<u32>(frame, 0x20);
                                        if (m13 > r18) {
                                            u32 t66 = (u32)((u32)r1 & 0x1u);
                                            At<u8>(a5, 0x0) = (u8)t66;
                                            At<u64>(self, 0x110) = 0x0;
                                        } else {
                                            At<u8>(a5, 0x0) = 0x0;
                                            if ((((u32)r1 >> 0) & 1) == 0) {
                                                At<u64>(self, 0x110) = 0x0;
                                            }
                                        }
                                        m94 = v68;
                                    } else {
                                        u64 r51 = Fn_GetHashVal43BB0(0x74);
                                        f32 r52 = Fn_71000F0E7C((u8*)a1 + 0x6F0310, r51, (u8*)a1 + 0x6F0480, 0x1);
                                        f32 v69 = self->mUnkE0;
                                        f32 t67 = __builtin_fabsf(v69);
                                        u32 m90;
                                        if (!(t67 > r52)) {
                                            u32 v70 = At<u32>(frame, 0x20);
                                            if (m13 > r18) {
                                                u32 t68 = (u32)((u32)r1 & 0x1u);
                                                At<u8>(a5, 0x0) = (u8)t68;
                                                At<u64>(self, 0x110) = 0x0;
                                            } else {
                                                At<u8>(a5, 0x0) = 0x0;
                                                if ((((u32)r1 >> 0) & 1) == 0) {
                                                    At<u64>(self, 0x110) = 0x0;
                                                }
                                            }
                                            m90 = v70;
                                        } else {
                                            f32 v71 = At<f32>(self, 0x110);
                                            f32 t69 = m12 + v71;
                                            u32 v72 = At<u32>(frame, 0x20);
                                            At<f32>(self, 0x110) = t69;
                                            if ((t69 >= 0.5f) || (m13 > r18)) {
                                                u32 t71 = (u32)((u32)r1 & 0x1u);
                                                At<u8>(a5, 0x0) = (u8)t71;
                                                At<u64>(self, 0x110) = 0x0;
                                            } else {
                                                At<u8>(a5, 0x0) = 0x0;
                                                if ((((u32)r1 >> 0) & 1) == 0) {
                                                    At<u64>(self, 0x110) = 0x0;
                                                }
                                            }
                                            m90 = v72;
                                        }
                                        m94 = m90;
                                    }
                                    m98 = m94;
                                } else {
                                    At<u32>(self, 0x110) = 0x0;
                                    u32 v73 = At<u32>(frame, 0x20);
                                    if (m13 > r18) {
                                        u32 t72 = (u32)((u32)r1 & 0x1u);
                                        At<u8>(a5, 0x0) = (u8)t72;
                                        At<u64>(self, 0x110) = 0x0;
                                    } else {
                                        At<u8>(a5, 0x0) = 0x0;
                                        if ((((u32)r1 >> 0) & 1) == 0) {
                                            At<u64>(self, 0x110) = 0x0;
                                        }
                                    }
                                    m98 = v73;
                                }
                                m117 = m98;
                            } else {
                                u32 v74 = (u32)At<u8>((void*)v32, 0x664);
                                u32 m113;
                                if (v74 != 0) {
                                    At<u32>(self, 0x110) = 0x0;
                                    u32 v75 = At<u32>(frame, 0x20);
                                    if (m13 > r18) {
                                        u32 t73 = (u32)((u32)r1 & 0x1u);
                                        At<u8>(a5, 0x0) = (u8)t73;
                                        At<u64>(self, 0x110) = 0x0;
                                    } else {
                                        At<u8>(a5, 0x0) = 0x0;
                                        if ((((u32)r1 >> 0) & 1) == 0) {
                                            At<u64>(self, 0x110) = 0x0;
                                        }
                                    }
                                    m113 = v75;
                                } else {
                                    u64 r53 = Fn_GetHashVal43BB0(0x44);
                                    u64 r54 = Fn_71000592D0((u8*)a1 + 0x6F0310, r53, a2, 0x1);
                                    u32 m109;
                                    if ((((u32)r54 >> 0) & 1) == 0) {
                                        f32 v76 = At<f32>(self, 0x110);
                                        u32 m105;
                                        if (!(v76 < 0.5f)) {
                                            u32 v77 = At<u32>(frame, 0x20);
                                            if (m13 > r18) {
                                                u32 t74 = (u32)((u32)r1 & 0x1u);
                                                At<u8>(a5, 0x0) = (u8)t74;
                                                At<u64>(self, 0x110) = 0x0;
                                            } else {
                                                At<u8>(a5, 0x0) = 0x0;
                                                if ((((u32)r1 >> 0) & 1) == 0) {
                                                    At<u64>(self, 0x110) = 0x0;
                                                }
                                            }
                                            m105 = v77;
                                        } else {
                                            u64 r55 = Fn_GetHashVal43BB0(0x74);
                                            f32 r56 = Fn_71000F0E7C((u8*)a1 + 0x6F0310, r55, (u8*)a1 + 0x6F0480, 0x1);
                                            f32 v78 = self->mUnkE0;
                                            f32 t75 = __builtin_fabsf(v78);
                                            u32 m101;
                                            if (!(t75 > r56)) {
                                                u32 v79 = At<u32>(frame, 0x20);
                                                if (m13 > r18) {
                                                    u32 t76 = (u32)((u32)r1 & 0x1u);
                                                    At<u8>(a5, 0x0) = (u8)t76;
                                                    At<u64>(self, 0x110) = 0x0;
                                                } else {
                                                    At<u8>(a5, 0x0) = 0x0;
                                                    if ((((u32)r1 >> 0) & 1) == 0) {
                                                        At<u64>(self, 0x110) = 0x0;
                                                    }
                                                }
                                                m101 = v79;
                                            } else {
                                                f32 v80 = At<f32>(self, 0x110);
                                                f32 t77 = m12 + v80;
                                                u32 v81 = At<u32>(frame, 0x20);
                                                At<f32>(self, 0x110) = t77;
                                                if ((t77 >= 0.5f) || (m13 > r18)) {
                                                    u32 t79 = (u32)((u32)r1 & 0x1u);
                                                    At<u8>(a5, 0x0) = (u8)t79;
                                                    At<u64>(self, 0x110) = 0x0;
                                                } else {
                                                    At<u8>(a5, 0x0) = 0x0;
                                                    if ((((u32)r1 >> 0) & 1) == 0) {
                                                        At<u64>(self, 0x110) = 0x0;
                                                    }
                                                }
                                                m101 = v81;
                                            }
                                            m105 = m101;
                                        }
                                        m109 = m105;
                                    } else {
                                        At<u32>(self, 0x110) = 0x0;
                                        u32 v82 = At<u32>(frame, 0x20);
                                        if (m13 > r18) {
                                            u32 t80 = (u32)((u32)r1 & 0x1u);
                                            At<u8>(a5, 0x0) = (u8)t80;
                                            At<u64>(self, 0x110) = 0x0;
                                        } else {
                                            At<u8>(a5, 0x0) = 0x0;
                                            if ((((u32)r1 >> 0) & 1) == 0) {
                                                At<u64>(self, 0x110) = 0x0;
                                            }
                                        }
                                        m109 = v82;
                                    }
                                    m113 = m109;
                                }
                                m117 = m113;
                            }
                            m121 = m117;
                        }
                        m125 = m121;
                    }
                    m129 = m125;
                }
                m133 = m129;
            }
            m137 = m133;
        }
        m142 = m137;
    }
    f32 v83 = At<f32>(self, 0x11C);
    if (!(!(v83 > 0.0f))) {
        f32 t81 = v83 - m12;
        At<f32>(self, 0x11C) = t81;
    }
    u32 v84 = (u32)At<u8>(a5, 0x0);
    if (!(v84 == 0)) {
        At<u32>(self, 0x11C) = 0x3DAAAAAB;
    }
    f32 v85 = self->mUnk118;
    if (!(!(v85 > 0.0f))) {
        f32 t82 = v85 - m12;
        self->mUnk118 = t82;
    }
    u32 v86 = (u32)self->mUnk120;
    u64 r57 = Fn_GetHashVal43BB0(0x50);
    u64 r58 = Fn_71000592D0((u8*)a1 + 0x6F0310, r57, a2, 0x1);
    u32 t83 = (u32)((u32)r58 & 0x1u);
    self->mUnk120 = (u8)t83;
    u64 r59 = Fn_GetHashVal43BB0(0x5F);
    u64 r60 = Fn_71000592D0((u8*)a1 + 0x6F0310, r59, a2, 0x1);
    u32 t84 = (u32)(((u32)a3 == 0x1u) ? 1 : 0);
    u32 m147;
    if (m142 == 0x2u) {
        m147 = 0x1;
    } else {
        u32 t85 = (u32)(t84 & (u32)r60);
        u32 m145;
        if (((t85 >> 0) & 1) != 0) {
            m145 = 0x1;
        } else {
            u32 v87 = (u32)self->mUnk120;
            u32 t86 = (u32)((v83 > 0.0f) ? 1 : 0);
            u32 v88 = (u32)At<u8>(a5, 0x0);
            u32 t87 = (u32)((((v86 == 0x0u) ? v87 == 0x0u : 1) ? v88 == 0x0u : 0) ? t86 : 0x0u + 1);
            m145 = t87;
        }
        m147 = m145;
    }
    u64 r61 = Fn_GetHashVal43BB0(0x2F);
    u64 r62 = Fn_71000592D0((u8*)a1 + 0x6F0310, r61, a2, 0x0);
    v4f t88 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    At<u64>(frame, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(t88), 0);
    At<u64>(frame, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(t88), 1);
    [[gnu::nodebug]] f32 m283;
    [[gnu::nodebug]] f32 m284;
    u32 m289;
    u32 m288;
    if ((((u32)r62 >> 0) & 1) != 0) {
        f32 v89 = At<f32>(frame, 0x8);
        f32 v90 = At<f32>(frame, 0xC);
        u32 m188;
        if (((m147 >> 0) & 1) == 0) {
            u64 r63 = Fn_GetHashVal43BB0(0x2F);
            u64 r64 = Fn_71000592D0((u8*)a1 + 0x6F0310, r63, a2, 0x1);
            u32 m178;
            if ((((u32)r64 >> 0) & 1) != 0) {
                f32 v91 = At<f32>(self, 0x10C);
                f32 t89 = __builtin_fabsf(v91);
                if (!(!(t89 < v4))) {
                    u64 v92 = At<u64>(frame, 0x20);
                    u64 v93 = At<u64>(frame, 0x28);
                    f32 v94 = At<f32>(G_71013BE82C, 0);
                    f32 t90 = 1.0f - r3;
                    f32 t91 = 1.0f - r5;
                    f32 t92 = r3 + v94;
                    f32 v95 = At<f32>(G_71013BEA4C, 0);
                    f32 t93 = (t90 >= 0.0f) ? t92 : v95;
                    f32 v96 = At<f32>(G_71013BECB0, 0);
                    f32 v97 = At<f32>(G_71013BE588, 0);
                    u64 v98 = At<u64>(self, 0xE8);
                    f32 t94 = r5 + v96;
                    u64 t95 = (u64)(v98 >> 32);
                    At<u64>(self, 0x100) = v98;
                    f32 t96 = (t91 >= 0.0f) ? t94 : v97;
                    f32 t97 = __builtin_bit_cast(f32, (u32)v98);
                    [[gnu::nodebug]] f32 t98 = t96 * t96;
                    [[gnu::nodebug]] f32 t99 = __builtin_elementwise_fma(t93, t93, t98);
                    v4f t100 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t99, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v92), vcreate_u64(v93))), 0);
                    v4f t101 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t100)), vdup_n_f32(0));
                    [[gnu::nodebug]] v4f t102 = vcombine_f32(vget_low_f32(vmulq_f32(t101, t101)), vdup_n_f32(0));
                    v4f t103 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t100, t102)), vdup_n_f32(0));
                    v4f t104 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vcleq_f32(t100, vdupq_n_f32(0)))), vdup_n_f32(0));
                    [[gnu::nodebug]] v4f t105 = vcombine_f32(vget_low_f32(vmulq_f32(t101, t103)), vdup_n_f32(0));
                    v4f t106 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vbicq_u32(vreinterpretq_u32_f32(t105), vreinterpretq_u32_f32(t104)))), vdup_n_f32(0));
                    [[gnu::nodebug]] f32 t107 = t99 * vgetq_lane_f32(t106, 0);
                    [[gnu::nodebug]] f32 t108 = t97 * t97;
                    f32 t109 = __builtin_bit_cast(f32, (u32)t95);
                    [[gnu::nodebug]] f32 t110 = __builtin_elementwise_fma(t109, t109, t108);
                    [[gnu::nodebug]] f32 m149;
                    if (!(t110 > 0.0f)) {
                        m149 = 0.0f;  // warm 2
                    } else {
                        f64 v99 = At<f64>(G_71013BF2E0, 0);
                        v4f t111 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t110, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v92), vcreate_u64(v93))), 0);
                        v4f t112 = vcombine_f32(vget_low_f32(vmaxq_f32(t111, vreinterpretq_f32_f64(vsetq_lane_f64(v99, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t113 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t112)), vdup_n_f32(0));
                        [[gnu::nodebug]] v4f t114 = vcombine_f32(vget_low_f32(vmulq_f32(t113, t113)), vdup_n_f32(0));
                        v4f t115 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t112, t114)), vdup_n_f32(0));
                        [[gnu::nodebug]] v4f t116 = vcombine_f32(vget_low_f32(vmulq_f32(t113, t115)), vdup_n_f32(0));
                        [[gnu::nodebug]] v4f t117 = vcombine_f32(vget_low_f32(vmulq_f32(t116, t116)), vdup_n_f32(0));
                        v4f t118 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t112, t117)), vdup_n_f32(0));
                        [[gnu::nodebug]] v4f t119 = vcombine_f32(vget_low_f32(vmulq_f32(t116, t118)), vdup_n_f32(0));
                        [[gnu::nodebug]] f32 t120 = t110 * vgetq_lane_f32(t119, 0);
                        m149 = t120;
                    }
                    [[gnu::nodebug]] f32 t121 = r10 * m149;
                    f32 t122 = t121 / t107;
                    At<f32>(self, 0x10C) = t122;
                }
                self->mUnk00 = 0x0;
                At<void*>(self, 0x88) = (u8*)self + 0x4;
                At<void*>(self, 0x90) = (u8*)self + 0x4;
                self->mUnkA0 = 0x0;
                At<u64>(self, 0x98) = 0x0;
                At<u64>(self, 0xD0) = 0x0;
                At<u64>(self, 0xD8) = 0x0;
                At<void*>(self, 0xC0) = (u8*)self + 0xA4;
                At<void*>(self, 0xC8) = (u8*)self + 0xA4;
                u64 r65 = Fn_GetHashVal43BB0(0x64);
                f32 r66 = Fn_71000F0E7C((u8*)a1 + 0x6F0310, r65, a2, 0x1);
                self->mUnk118 = r66;
                u64 v100 = At<u64>(a1, 0x6F0900);
                if (v100 == 0) {
                    self->mUnk120 = 0x0;
                } else {
                    u64 v101 = At<u64>((void*)v100, 0x0);
                    u32 v102 = At<u32>(a1, 0x6F0484);
                    u64 v103 = At<u64>((void*)v101, 0x70);
                    ((void (*)(u64, u64))v103)(v100, (u64)v102);
                    u64 v104 = At<u64>((void*)v100, 0x0);
                    u32 v105 = At<u32>(a1, 0x6F0484);
                    u64 v106 = At<u64>((void*)v104, 0x78);
                    ((void (*)(u64, u64))v106)(v100, (u64)v105);
                }
                m178 = 0x1;
            } else {
                u64 r69 = Fn_GetHashVal43BB0(0x30);
                u64 r70 = Fn_71001103A4((u8*)a1 + 0x6F0310, r69, a2, 0x1);
                u32 m174;
                if ((((u32)r70 >> 0) & 1) == 0) {
                    m174 = 0x0;
                } else {
                    f32 v107 = At<f32>(self, 0x10C);
                    f32 t123 = __builtin_fabsf(v107);
                    if (!(!(t123 < v4))) {
                        u64 v108 = At<u64>(frame, 0x20);
                        u64 v109 = At<u64>(frame, 0x28);
                        f32 v110 = At<f32>(G_71013BE82C, 0);
                        f32 t124 = 1.0f - r3;
                        f32 t125 = 1.0f - r5;
                        f32 t126 = r3 + v110;
                        f32 v111 = At<f32>(G_71013BEA4C, 0);
                        f32 t127 = (t124 >= 0.0f) ? t126 : v111;
                        f32 v112 = At<f32>(G_71013BECB0, 0);
                        f32 v113 = At<f32>(G_71013BE588, 0);
                        u64 v114 = At<u64>(self, 0xE8);
                        f32 t128 = r5 + v112;
                        u64 t129 = (u64)(v114 >> 32);
                        At<u64>(self, 0x100) = v114;
                        f32 t130 = (t125 >= 0.0f) ? t128 : v113;
                        f32 t131 = __builtin_bit_cast(f32, (u32)v114);
                        [[gnu::nodebug]] f32 t132 = t130 * t130;
                        [[gnu::nodebug]] f32 t133 = __builtin_elementwise_fma(t127, t127, t132);
                        v4f t134 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t133, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v108), vcreate_u64(v109))), 0);
                        v4f t135 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t134)), vdup_n_f32(0));
                        [[gnu::nodebug]] v4f t136 = vcombine_f32(vget_low_f32(vmulq_f32(t135, t135)), vdup_n_f32(0));
                        v4f t137 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t134, t136)), vdup_n_f32(0));
                        v4f t138 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vcleq_f32(t134, vdupq_n_f32(0)))), vdup_n_f32(0));
                        [[gnu::nodebug]] v4f t139 = vcombine_f32(vget_low_f32(vmulq_f32(t135, t137)), vdup_n_f32(0));
                        v4f t140 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vbicq_u32(vreinterpretq_u32_f32(t139), vreinterpretq_u32_f32(t138)))), vdup_n_f32(0));
                        [[gnu::nodebug]] f32 t141 = t133 * vgetq_lane_f32(t140, 0);
                        [[gnu::nodebug]] f32 t142 = t131 * t131;
                        f32 t143 = __builtin_bit_cast(f32, (u32)t129);
                        [[gnu::nodebug]] f32 t144 = __builtin_elementwise_fma(t143, t143, t142);
                        [[gnu::nodebug]] f32 m160;
                        if (!(t144 > 0.0f)) {
                            m160 = 0.0f;  // warm 3
                        } else {
                            f64 v115 = At<f64>(G_71013BF2E0, 0);
                            v4f t145 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t144, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v108), vcreate_u64(v109))), 0);
                            v4f t146 = vcombine_f32(vget_low_f32(vmaxq_f32(t145, vreinterpretq_f32_f64(vsetq_lane_f64(v115, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t147 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t146)), vdup_n_f32(0));
                            [[gnu::nodebug]] v4f t148 = vcombine_f32(vget_low_f32(vmulq_f32(t147, t147)), vdup_n_f32(0));
                            v4f t149 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t146, t148)), vdup_n_f32(0));
                            [[gnu::nodebug]] v4f t150 = vcombine_f32(vget_low_f32(vmulq_f32(t147, t149)), vdup_n_f32(0));
                            [[gnu::nodebug]] v4f t151 = vcombine_f32(vget_low_f32(vmulq_f32(t150, t150)), vdup_n_f32(0));
                            v4f t152 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t146, t151)), vdup_n_f32(0));
                            [[gnu::nodebug]] v4f t153 = vcombine_f32(vget_low_f32(vmulq_f32(t150, t152)), vdup_n_f32(0));
                            [[gnu::nodebug]] f32 t154 = t144 * vgetq_lane_f32(t153, 0);
                            m160 = t154;
                        }
                        [[gnu::nodebug]] f32 t155 = r10 * m160;
                        f32 t156 = t155 / t141;
                        At<f32>(self, 0x10C) = t156;
                    }
                    self->mUnk00 = 0x0;
                    At<void*>(self, 0x88) = (u8*)self + 0x4;
                    At<void*>(self, 0x90) = (u8*)self + 0x4;
                    self->mUnkA0 = 0x0;
                    At<u64>(self, 0x98) = 0x0;
                    At<u64>(self, 0xD0) = 0x0;
                    At<u64>(self, 0xD8) = 0x0;
                    At<void*>(self, 0xC0) = (u8*)self + 0xA4;
                    At<void*>(self, 0xC8) = (u8*)self + 0xA4;
                    u64 r71 = Fn_GetHashVal43BB0(0x64);
                    f32 r72 = Fn_71000F0E7C((u8*)a1 + 0x6F0310, r71, a2, 0x1);
                    self->mUnk118 = r72;
                    u64 v116 = At<u64>(a1, 0x6F0900);
                    if (v116 == 0) {
                        self->mUnk120 = 0x0;
                    } else {
                        u64 v117 = At<u64>((void*)v116, 0x0);
                        u32 v118 = At<u32>(a1, 0x6F0484);
                        u64 v119 = At<u64>((void*)v117, 0x70);
                        ((void (*)(u64, u64))v119)(v116, (u64)v118);
                        u64 v120 = At<u64>((void*)v116, 0x0);
                        u32 v121 = At<u32>(a1, 0x6F0484);
                        u64 v122 = At<u64>((void*)v120, 0x78);
                        ((void (*)(u64, u64))v122)(v116, (u64)v121);
                    }
                    m174 = 0x1;
                }
                m178 = m174;
            }
            m188 = m178;
        } else {
            At<u64>(self, 0x100) = 0x0;
            At<u32>(self, 0x10C) = 0x0;
            self->mUnk00 = 0x0;
            At<void*>(self, 0x88) = (u8*)self + 0x4;
            At<void*>(self, 0x90) = (u8*)self + 0x4;
            self->mUnkA0 = 0x0;
            At<u64>(self, 0x98) = 0x0;
            At<u64>(self, 0xD0) = 0x0;
            At<u64>(self, 0xD8) = 0x0;
            At<void*>(self, 0xC0) = (u8*)self + 0xA4;
            At<void*>(self, 0xC8) = (u8*)self + 0xA4;
            u64 r75 = Fn_GetHashVal43BB0(0x64);
            f32 r76 = Fn_71000F0E7C((u8*)a1 + 0x6F0310, r75, a2, 0x1);
            self->mUnk118 = r76;
            u64 v123 = At<u64>(a1, 0x6F0900);
            if (v123 == 0) {
                self->mUnk120 = 0x0;
            } else {
                u64 v124 = At<u64>((void*)v123, 0x0);
                u32 v125 = At<u32>(a1, 0x6F0484);
                u64 v126 = At<u64>((void*)v124, 0x70);
                ((void (*)(u64, u64))v126)(v123, (u64)v125);
                u64 v127 = At<u64>((void*)v123, 0x0);
                u32 v128 = At<u32>(a1, 0x6F0484);
                u64 v129 = At<u64>((void*)v127, 0x78);
                ((void (*)(u64, u64))v129)(v123, (u64)v128);
            }
            m188 = 0x1;
        }
        m283 = v90;
        m284 = v89;
        m289 = m188;
        m288 = 0x1;
    } else {
        u64 r79 = Fn_GetHashVal43BB0(0x30);
        u64 r80 = Fn_71001103A4((u8*)a1 + 0x6F0310, r79, a2, 0x0);
        u32 v130 = At<u32>(frame, 0x0);
        u32 v131 = At<u32>(frame, 0x4);
        u32 t157 = (u32)(((u32)a3 != 0x1u) ? 1 : 0);
        u32 t158 = (u32)(t157 | v131);
        u32 t159 = (u32)(((u32)a3 != 0x0u) ? 1 : 0);
        u32 t160 = (u32)(t158 & ~ (u32)r80);
        u32 t161 = (u32)(t159 | v130);
        u32 t162 = (u32)(t161 & t160);
        u32 t163 = (u32)(m147 | ~ t162);
        [[gnu::nodebug]] f32 m276;
        [[gnu::nodebug]] f32 m277;
        u32 m282;
        u32 m281;
        if (((t163 >> 0) & 1) != 0) {
            f32 v132 = At<f32>(frame, 0x8);
            f32 v133 = At<f32>(frame, 0xC);
            u32 m228;
            if (((m147 >> 0) & 1) == 0) {
                u64 r81 = Fn_GetHashVal43BB0(0x2F);
                u64 r82 = Fn_71000592D0((u8*)a1 + 0x6F0310, r81, a2, 0x1);
                u32 m218;
                if ((((u32)r82 >> 0) & 1) != 0) {
                    f32 v134 = At<f32>(self, 0x10C);
                    f32 t164 = __builtin_fabsf(v134);
                    if (!(!(t164 < v4))) {
                        u64 v135 = At<u64>(frame, 0x20);
                        u64 v136 = At<u64>(frame, 0x28);
                        f32 v137 = At<f32>(G_71013BE82C, 0);
                        f32 t165 = 1.0f - r3;
                        f32 t166 = 1.0f - r5;
                        f32 t167 = r3 + v137;
                        f32 v138 = At<f32>(G_71013BEA4C, 0);
                        f32 t168 = (t165 >= 0.0f) ? t167 : v138;
                        f32 v139 = At<f32>(G_71013BECB0, 0);
                        f32 v140 = At<f32>(G_71013BE588, 0);
                        u64 v141 = At<u64>(self, 0xE8);
                        f32 t169 = r5 + v139;
                        u64 t170 = (u64)(v141 >> 32);
                        At<u64>(self, 0x100) = v141;
                        f32 t171 = (t166 >= 0.0f) ? t169 : v140;
                        f32 t172 = __builtin_bit_cast(f32, (u32)v141);
                        [[gnu::nodebug]] f32 t173 = t171 * t171;
                        [[gnu::nodebug]] f32 t174 = __builtin_elementwise_fma(t168, t168, t173);
                        v4f t175 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t174, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v135), vcreate_u64(v136))), 0);
                        v4f t176 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t175)), vdup_n_f32(0));
                        [[gnu::nodebug]] v4f t177 = vcombine_f32(vget_low_f32(vmulq_f32(t176, t176)), vdup_n_f32(0));
                        v4f t178 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t175, t177)), vdup_n_f32(0));
                        v4f t179 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vcleq_f32(t175, vdupq_n_f32(0)))), vdup_n_f32(0));
                        [[gnu::nodebug]] v4f t180 = vcombine_f32(vget_low_f32(vmulq_f32(t176, t178)), vdup_n_f32(0));
                        v4f t181 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vbicq_u32(vreinterpretq_u32_f32(t180), vreinterpretq_u32_f32(t179)))), vdup_n_f32(0));
                        [[gnu::nodebug]] f32 t182 = t174 * vgetq_lane_f32(t181, 0);
                        [[gnu::nodebug]] f32 t183 = t172 * t172;
                        f32 t184 = __builtin_bit_cast(f32, (u32)t170);
                        [[gnu::nodebug]] f32 t185 = __builtin_elementwise_fma(t184, t184, t183);
                        [[gnu::nodebug]] f32 m189;
                        if (!(t185 > 0.0f)) {
                            m189 = 0.0f;  // warm 4
                        } else {
                            f64 v142 = At<f64>(G_71013BF2E0, 0);
                            v4f t186 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t185, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v135), vcreate_u64(v136))), 0);
                            v4f t187 = vcombine_f32(vget_low_f32(vmaxq_f32(t186, vreinterpretq_f32_f64(vsetq_lane_f64(v142, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t188 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t187)), vdup_n_f32(0));
                            [[gnu::nodebug]] v4f t189 = vcombine_f32(vget_low_f32(vmulq_f32(t188, t188)), vdup_n_f32(0));
                            v4f t190 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t187, t189)), vdup_n_f32(0));
                            [[gnu::nodebug]] v4f t191 = vcombine_f32(vget_low_f32(vmulq_f32(t188, t190)), vdup_n_f32(0));
                            [[gnu::nodebug]] v4f t192 = vcombine_f32(vget_low_f32(vmulq_f32(t191, t191)), vdup_n_f32(0));
                            v4f t193 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t187, t192)), vdup_n_f32(0));
                            [[gnu::nodebug]] v4f t194 = vcombine_f32(vget_low_f32(vmulq_f32(t191, t193)), vdup_n_f32(0));
                            [[gnu::nodebug]] f32 t195 = t185 * vgetq_lane_f32(t194, 0);
                            m189 = t195;
                        }
                        [[gnu::nodebug]] f32 t196 = r10 * m189;
                        f32 t197 = t196 / t182;
                        At<f32>(self, 0x10C) = t197;
                    }
                    self->mUnk00 = 0x0;
                    At<void*>(self, 0x88) = (u8*)self + 0x4;
                    At<void*>(self, 0x90) = (u8*)self + 0x4;
                    self->mUnkA0 = 0x0;
                    At<u64>(self, 0x98) = 0x0;
                    At<u64>(self, 0xD0) = 0x0;
                    At<u64>(self, 0xD8) = 0x0;
                    At<void*>(self, 0xC0) = (u8*)self + 0xA4;
                    At<void*>(self, 0xC8) = (u8*)self + 0xA4;
                    u64 r83 = Fn_GetHashVal43BB0(0x64);
                    f32 r84 = Fn_71000F0E7C((u8*)a1 + 0x6F0310, r83, a2, 0x1);
                    self->mUnk118 = r84;
                    u64 v143 = At<u64>(a1, 0x6F0900);
                    if (v143 == 0) {
                        self->mUnk120 = 0x0;
                    } else {
                        u64 v144 = At<u64>((void*)v143, 0x0);
                        u32 v145 = At<u32>(a1, 0x6F0484);
                        u64 v146 = At<u64>((void*)v144, 0x70);
                        ((void (*)(u64, u64))v146)(v143, (u64)v145);
                        u64 v147 = At<u64>((void*)v143, 0x0);
                        u32 v148 = At<u32>(a1, 0x6F0484);
                        u64 v149 = At<u64>((void*)v147, 0x78);
                        ((void (*)(u64, u64))v149)(v143, (u64)v148);
                    }
                    m218 = 0x1;
                } else {
                    u64 r87 = Fn_GetHashVal43BB0(0x30);
                    u64 r88 = Fn_71001103A4((u8*)a1 + 0x6F0310, r87, a2, 0x1);
                    u32 m214;
                    if ((((u32)r88 >> 0) & 1) == 0) {
                        m214 = 0x0;
                    } else {
                        f32 v150 = At<f32>(self, 0x10C);
                        f32 t198 = __builtin_fabsf(v150);
                        if (!(!(t198 < v4))) {
                            u64 v151 = At<u64>(frame, 0x20);
                            u64 v152 = At<u64>(frame, 0x28);
                            f32 v153 = At<f32>(G_71013BE82C, 0);
                            f32 t199 = 1.0f - r3;
                            f32 t200 = 1.0f - r5;
                            f32 t201 = r3 + v153;
                            f32 v154 = At<f32>(G_71013BEA4C, 0);
                            f32 t202 = (t199 >= 0.0f) ? t201 : v154;
                            f32 v155 = At<f32>(G_71013BECB0, 0);
                            f32 v156 = At<f32>(G_71013BE588, 0);
                            u64 v157 = At<u64>(self, 0xE8);
                            f32 t203 = r5 + v155;
                            u64 t204 = (u64)(v157 >> 32);
                            At<u64>(self, 0x100) = v157;
                            f32 t205 = (t200 >= 0.0f) ? t203 : v156;
                            f32 t206 = __builtin_bit_cast(f32, (u32)v157);
                            [[gnu::nodebug]] f32 t207 = t205 * t205;
                            [[gnu::nodebug]] f32 t208 = __builtin_elementwise_fma(t202, t202, t207);
                            v4f t209 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t208, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v151), vcreate_u64(v152))), 0);
                            v4f t210 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t209)), vdup_n_f32(0));
                            [[gnu::nodebug]] v4f t211 = vcombine_f32(vget_low_f32(vmulq_f32(t210, t210)), vdup_n_f32(0));
                            v4f t212 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t209, t211)), vdup_n_f32(0));
                            v4f t213 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vcleq_f32(t209, vdupq_n_f32(0)))), vdup_n_f32(0));
                            [[gnu::nodebug]] v4f t214 = vcombine_f32(vget_low_f32(vmulq_f32(t210, t212)), vdup_n_f32(0));
                            v4f t215 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vbicq_u32(vreinterpretq_u32_f32(t214), vreinterpretq_u32_f32(t213)))), vdup_n_f32(0));
                            [[gnu::nodebug]] f32 t216 = t208 * vgetq_lane_f32(t215, 0);
                            [[gnu::nodebug]] f32 t217 = t206 * t206;
                            f32 t218 = __builtin_bit_cast(f32, (u32)t204);
                            [[gnu::nodebug]] f32 t219 = __builtin_elementwise_fma(t218, t218, t217);
                            [[gnu::nodebug]] f32 m200;
                            if (!(t219 > 0.0f)) {
                                m200 = 0.0f;  // warm 5
                            } else {
                                f64 v158 = At<f64>(G_71013BF2E0, 0);
                                v4f t220 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t219, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v151), vcreate_u64(v152))), 0);
                                v4f t221 = vcombine_f32(vget_low_f32(vmaxq_f32(t220, vreinterpretq_f32_f64(vsetq_lane_f64(v158, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                v4f t222 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t221)), vdup_n_f32(0));
                                [[gnu::nodebug]] v4f t223 = vcombine_f32(vget_low_f32(vmulq_f32(t222, t222)), vdup_n_f32(0));
                                v4f t224 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t221, t223)), vdup_n_f32(0));
                                [[gnu::nodebug]] v4f t225 = vcombine_f32(vget_low_f32(vmulq_f32(t222, t224)), vdup_n_f32(0));
                                [[gnu::nodebug]] v4f t226 = vcombine_f32(vget_low_f32(vmulq_f32(t225, t225)), vdup_n_f32(0));
                                v4f t227 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t221, t226)), vdup_n_f32(0));
                                [[gnu::nodebug]] v4f t228 = vcombine_f32(vget_low_f32(vmulq_f32(t225, t227)), vdup_n_f32(0));
                                [[gnu::nodebug]] f32 t229 = t219 * vgetq_lane_f32(t228, 0);
                                m200 = t229;
                            }
                            [[gnu::nodebug]] f32 t230 = r10 * m200;
                            f32 t231 = t230 / t216;
                            At<f32>(self, 0x10C) = t231;
                        }
                        self->mUnk00 = 0x0;
                        At<void*>(self, 0x88) = (u8*)self + 0x4;
                        At<void*>(self, 0x90) = (u8*)self + 0x4;
                        self->mUnkA0 = 0x0;
                        At<u64>(self, 0x98) = 0x0;
                        At<u64>(self, 0xD0) = 0x0;
                        At<u64>(self, 0xD8) = 0x0;
                        At<void*>(self, 0xC0) = (u8*)self + 0xA4;
                        At<void*>(self, 0xC8) = (u8*)self + 0xA4;
                        u64 r89 = Fn_GetHashVal43BB0(0x64);
                        f32 r90 = Fn_71000F0E7C((u8*)a1 + 0x6F0310, r89, a2, 0x1);
                        self->mUnk118 = r90;
                        u64 v159 = At<u64>(a1, 0x6F0900);
                        if (v159 == 0) {
                            self->mUnk120 = 0x0;
                        } else {
                            u64 v160 = At<u64>((void*)v159, 0x0);
                            u32 v161 = At<u32>(a1, 0x6F0484);
                            u64 v162 = At<u64>((void*)v160, 0x70);
                            ((void (*)(u64, u64))v162)(v159, (u64)v161);
                            u64 v163 = At<u64>((void*)v159, 0x0);
                            u32 v164 = At<u32>(a1, 0x6F0484);
                            u64 v165 = At<u64>((void*)v163, 0x78);
                            ((void (*)(u64, u64))v165)(v159, (u64)v164);
                        }
                        m214 = 0x1;
                    }
                    m218 = m214;
                }
                m228 = m218;
            } else {
                At<u64>(self, 0x100) = 0x0;
                At<u32>(self, 0x10C) = 0x0;
                self->mUnk00 = 0x0;
                At<void*>(self, 0x88) = (u8*)self + 0x4;
                At<void*>(self, 0x90) = (u8*)self + 0x4;
                self->mUnkA0 = 0x0;
                At<u64>(self, 0x98) = 0x0;
                At<u64>(self, 0xD0) = 0x0;
                At<u64>(self, 0xD8) = 0x0;
                At<void*>(self, 0xC0) = (u8*)self + 0xA4;
                At<void*>(self, 0xC8) = (u8*)self + 0xA4;
                u64 r93 = Fn_GetHashVal43BB0(0x64);
                f32 r94 = Fn_71000F0E7C((u8*)a1 + 0x6F0310, r93, a2, 0x1);
                self->mUnk118 = r94;
                u64 v166 = At<u64>(a1, 0x6F0900);
                if (v166 == 0) {
                    self->mUnk120 = 0x0;
                } else {
                    u64 v167 = At<u64>((void*)v166, 0x0);
                    u32 v168 = At<u32>(a1, 0x6F0484);
                    u64 v169 = At<u64>((void*)v167, 0x70);
                    ((void (*)(u64, u64))v169)(v166, (u64)v168);
                    u64 v170 = At<u64>((void*)v166, 0x0);
                    u32 v171 = At<u32>(a1, 0x6F0484);
                    u64 v172 = At<u64>((void*)v170, 0x78);
                    ((void (*)(u64, u64))v172)(v166, (u64)v171);
                }
                m228 = 0x1;
            }
            m276 = v133;
            m277 = v132;
            m282 = m228;
            m281 = 0x1;
        } else {
            f32 v173 = self->mUnk118;
            u32 t232 = (u32)((m142 == 0x1u) ? 1 : 0);
            [[gnu::nodebug]] f32 m269;
            [[gnu::nodebug]] f32 m270;
            u32 m275;
            u32 m274;
            if (!(v173 > 0.0f)) {
                f32 v174 = At<f32>(frame, 0x8);
                f32 v175 = At<f32>(frame, 0xC);
                m269 = v175;
                m270 = v174;
                m275 = 0x0;
                m274 = t232;
            } else {
                f32 v176 = At<f32>(frame, 0x8);
                f32 v177 = At<f32>(frame, 0xC);
                u32 m268;
                if (((m147 >> 0) & 1) == 0) {
                    u64 r97 = Fn_GetHashVal43BB0(0x2F);
                    u64 r98 = Fn_71000592D0((u8*)a1 + 0x6F0310, r97, a2, 0x1);
                    u32 m258;
                    if ((((u32)r98 >> 0) & 1) != 0) {
                        f32 v178 = At<f32>(self, 0x10C);
                        f32 t233 = __builtin_fabsf(v178);
                        if (!(!(t233 < v4))) {
                            u64 v179 = At<u64>(frame, 0x20);
                            u64 v180 = At<u64>(frame, 0x28);
                            f32 v181 = At<f32>(G_71013BE82C, 0);
                            f32 t234 = 1.0f - r3;
                            f32 t235 = 1.0f - r5;
                            f32 t236 = r3 + v181;
                            f32 v182 = At<f32>(G_71013BEA4C, 0);
                            f32 t237 = (t234 >= 0.0f) ? t236 : v182;
                            f32 v183 = At<f32>(G_71013BECB0, 0);
                            f32 v184 = At<f32>(G_71013BE588, 0);
                            u64 v185 = At<u64>(self, 0xE8);
                            f32 t238 = r5 + v183;
                            u64 t239 = (u64)(v185 >> 32);
                            At<u64>(self, 0x100) = v185;
                            f32 t240 = (t235 >= 0.0f) ? t238 : v184;
                            f32 t241 = __builtin_bit_cast(f32, (u32)v185);
                            [[gnu::nodebug]] f32 t242 = t240 * t240;
                            [[gnu::nodebug]] f32 t243 = __builtin_elementwise_fma(t237, t237, t242);
                            v4f t244 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t243, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v179), vcreate_u64(v180))), 0);
                            v4f t245 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t244)), vdup_n_f32(0));
                            [[gnu::nodebug]] v4f t246 = vcombine_f32(vget_low_f32(vmulq_f32(t245, t245)), vdup_n_f32(0));
                            v4f t247 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t244, t246)), vdup_n_f32(0));
                            v4f t248 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vcleq_f32(t244, vdupq_n_f32(0)))), vdup_n_f32(0));
                            [[gnu::nodebug]] v4f t249 = vcombine_f32(vget_low_f32(vmulq_f32(t245, t247)), vdup_n_f32(0));
                            v4f t250 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vbicq_u32(vreinterpretq_u32_f32(t249), vreinterpretq_u32_f32(t248)))), vdup_n_f32(0));
                            [[gnu::nodebug]] f32 t251 = t243 * vgetq_lane_f32(t250, 0);
                            [[gnu::nodebug]] f32 t252 = t241 * t241;
                            f32 t253 = __builtin_bit_cast(f32, (u32)t239);
                            [[gnu::nodebug]] f32 t254 = __builtin_elementwise_fma(t253, t253, t252);
                            [[gnu::nodebug]] f32 m229;
                            if (!(t254 > 0.0f)) {
                                m229 = 0.0f;  // warm 6
                            } else {
                                f64 v186 = At<f64>(G_71013BF2E0, 0);
                                v4f t255 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t254, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v179), vcreate_u64(v180))), 0);
                                v4f t256 = vcombine_f32(vget_low_f32(vmaxq_f32(t255, vreinterpretq_f32_f64(vsetq_lane_f64(v186, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                v4f t257 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t256)), vdup_n_f32(0));
                                [[gnu::nodebug]] v4f t258 = vcombine_f32(vget_low_f32(vmulq_f32(t257, t257)), vdup_n_f32(0));
                                v4f t259 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t256, t258)), vdup_n_f32(0));
                                [[gnu::nodebug]] v4f t260 = vcombine_f32(vget_low_f32(vmulq_f32(t257, t259)), vdup_n_f32(0));
                                [[gnu::nodebug]] v4f t261 = vcombine_f32(vget_low_f32(vmulq_f32(t260, t260)), vdup_n_f32(0));
                                v4f t262 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t256, t261)), vdup_n_f32(0));
                                [[gnu::nodebug]] v4f t263 = vcombine_f32(vget_low_f32(vmulq_f32(t260, t262)), vdup_n_f32(0));
                                [[gnu::nodebug]] f32 t264 = t254 * vgetq_lane_f32(t263, 0);
                                m229 = t264;
                            }
                            [[gnu::nodebug]] f32 t265 = r10 * m229;
                            f32 t266 = t265 / t251;
                            At<f32>(self, 0x10C) = t266;
                        }
                        self->mUnk00 = 0x0;
                        At<void*>(self, 0x88) = (u8*)self + 0x4;
                        At<void*>(self, 0x90) = (u8*)self + 0x4;
                        self->mUnkA0 = 0x0;
                        At<u64>(self, 0x98) = 0x0;
                        At<u64>(self, 0xD0) = 0x0;
                        At<u64>(self, 0xD8) = 0x0;
                        At<void*>(self, 0xC0) = (u8*)self + 0xA4;
                        At<void*>(self, 0xC8) = (u8*)self + 0xA4;
                        u64 r99 = Fn_GetHashVal43BB0(0x64);
                        f32 r100 = Fn_71000F0E7C((u8*)a1 + 0x6F0310, r99, a2, 0x1);
                        self->mUnk118 = r100;
                        u64 v187 = At<u64>(a1, 0x6F0900);
                        if (v187 == 0) {
                            self->mUnk120 = 0x0;
                        } else {
                            u64 v188 = At<u64>((void*)v187, 0x0);
                            u32 v189 = At<u32>(a1, 0x6F0484);
                            u64 v190 = At<u64>((void*)v188, 0x70);
                            ((void (*)(u64, u64))v190)(v187, (u64)v189);
                            u64 v191 = At<u64>((void*)v187, 0x0);
                            u32 v192 = At<u32>(a1, 0x6F0484);
                            u64 v193 = At<u64>((void*)v191, 0x78);
                            ((void (*)(u64, u64))v193)(v187, (u64)v192);
                        }
                        m258 = 0x1;
                    } else {
                        u64 r103 = Fn_GetHashVal43BB0(0x30);
                        u64 r104 = Fn_71001103A4((u8*)a1 + 0x6F0310, r103, a2, 0x1);
                        u32 m254;
                        if ((((u32)r104 >> 0) & 1) == 0) {
                            m254 = 0x0;
                        } else {
                            f32 v194 = At<f32>(self, 0x10C);
                            f32 t267 = __builtin_fabsf(v194);
                            if (!(!(t267 < v4))) {
                                u64 v195 = At<u64>(frame, 0x20);
                                u64 v196 = At<u64>(frame, 0x28);
                                f32 v197 = At<f32>(G_71013BE82C, 0);
                                f32 t268 = 1.0f - r3;
                                f32 t269 = 1.0f - r5;
                                f32 t270 = r3 + v197;
                                f32 v198 = At<f32>(G_71013BEA4C, 0);
                                f32 t271 = (t268 >= 0.0f) ? t270 : v198;
                                f32 v199 = At<f32>(G_71013BECB0, 0);
                                f32 v200 = At<f32>(G_71013BE588, 0);
                                u64 v201 = At<u64>(self, 0xE8);
                                f32 t272 = r5 + v199;
                                u64 t273 = (u64)(v201 >> 32);
                                At<u64>(self, 0x100) = v201;
                                f32 t274 = (t269 >= 0.0f) ? t272 : v200;
                                f32 t275 = __builtin_bit_cast(f32, (u32)v201);
                                [[gnu::nodebug]] f32 t276 = t274 * t274;
                                [[gnu::nodebug]] f32 t277 = __builtin_elementwise_fma(t271, t271, t276);
                                v4f t278 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t277, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v195), vcreate_u64(v196))), 0);
                                v4f t279 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t278)), vdup_n_f32(0));
                                [[gnu::nodebug]] v4f t280 = vcombine_f32(vget_low_f32(vmulq_f32(t279, t279)), vdup_n_f32(0));
                                v4f t281 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t278, t280)), vdup_n_f32(0));
                                v4f t282 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vcleq_f32(t278, vdupq_n_f32(0)))), vdup_n_f32(0));
                                [[gnu::nodebug]] v4f t283 = vcombine_f32(vget_low_f32(vmulq_f32(t279, t281)), vdup_n_f32(0));
                                v4f t284 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vbicq_u32(vreinterpretq_u32_f32(t283), vreinterpretq_u32_f32(t282)))), vdup_n_f32(0));
                                [[gnu::nodebug]] f32 t285 = t277 * vgetq_lane_f32(t284, 0);
                                [[gnu::nodebug]] f32 t286 = t275 * t275;
                                f32 t287 = __builtin_bit_cast(f32, (u32)t273);
                                [[gnu::nodebug]] f32 t288 = __builtin_elementwise_fma(t287, t287, t286);
                                [[gnu::nodebug]] f32 m240;
                                if (!(t288 > 0.0f)) {
                                    m240 = 0.0f;  // warm 7
                                } else {
                                    f64 v202 = At<f64>(G_71013BF2E0, 0);
                                    v4f t289 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t288, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v195), vcreate_u64(v196))), 0);
                                    v4f t290 = vcombine_f32(vget_low_f32(vmaxq_f32(t289, vreinterpretq_f32_f64(vsetq_lane_f64(v202, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                    v4f t291 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t290)), vdup_n_f32(0));
                                    [[gnu::nodebug]] v4f t292 = vcombine_f32(vget_low_f32(vmulq_f32(t291, t291)), vdup_n_f32(0));
                                    v4f t293 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t290, t292)), vdup_n_f32(0));
                                    [[gnu::nodebug]] v4f t294 = vcombine_f32(vget_low_f32(vmulq_f32(t291, t293)), vdup_n_f32(0));
                                    [[gnu::nodebug]] v4f t295 = vcombine_f32(vget_low_f32(vmulq_f32(t294, t294)), vdup_n_f32(0));
                                    v4f t296 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t290, t295)), vdup_n_f32(0));
                                    [[gnu::nodebug]] v4f t297 = vcombine_f32(vget_low_f32(vmulq_f32(t294, t296)), vdup_n_f32(0));
                                    [[gnu::nodebug]] f32 t298 = t288 * vgetq_lane_f32(t297, 0);
                                    m240 = t298;
                                }
                                [[gnu::nodebug]] f32 t299 = r10 * m240;
                                f32 t300 = t299 / t285;
                                At<f32>(self, 0x10C) = t300;
                            }
                            self->mUnk00 = 0x0;
                            At<void*>(self, 0x88) = (u8*)self + 0x4;
                            At<void*>(self, 0x90) = (u8*)self + 0x4;
                            self->mUnkA0 = 0x0;
                            At<u64>(self, 0x98) = 0x0;
                            At<u64>(self, 0xD0) = 0x0;
                            At<u64>(self, 0xD8) = 0x0;
                            At<void*>(self, 0xC0) = (u8*)self + 0xA4;
                            At<void*>(self, 0xC8) = (u8*)self + 0xA4;
                            u64 r105 = Fn_GetHashVal43BB0(0x64);
                            f32 r106 = Fn_71000F0E7C((u8*)a1 + 0x6F0310, r105, a2, 0x1);
                            self->mUnk118 = r106;
                            u64 v203 = At<u64>(a1, 0x6F0900);
                            if (v203 == 0) {
                                self->mUnk120 = 0x0;
                            } else {
                                u64 v204 = At<u64>((void*)v203, 0x0);
                                u32 v205 = At<u32>(a1, 0x6F0484);
                                u64 v206 = At<u64>((void*)v204, 0x70);
                                ((void (*)(u64, u64))v206)(v203, (u64)v205);
                                u64 v207 = At<u64>((void*)v203, 0x0);
                                u32 v208 = At<u32>(a1, 0x6F0484);
                                u64 v209 = At<u64>((void*)v207, 0x78);
                                ((void (*)(u64, u64))v209)(v203, (u64)v208);
                            }
                            m254 = 0x1;
                        }
                        m258 = m254;
                    }
                    m268 = m258;
                } else {
                    At<u64>(self, 0x100) = 0x0;
                    At<u32>(self, 0x10C) = 0x0;
                    self->mUnk00 = 0x0;
                    At<void*>(self, 0x88) = (u8*)self + 0x4;
                    At<void*>(self, 0x90) = (u8*)self + 0x4;
                    self->mUnkA0 = 0x0;
                    At<u64>(self, 0x98) = 0x0;
                    At<u64>(self, 0xD0) = 0x0;
                    At<u64>(self, 0xD8) = 0x0;
                    At<void*>(self, 0xC0) = (u8*)self + 0xA4;
                    At<void*>(self, 0xC8) = (u8*)self + 0xA4;
                    u64 r109 = Fn_GetHashVal43BB0(0x64);
                    f32 r110 = Fn_71000F0E7C((u8*)a1 + 0x6F0310, r109, a2, 0x1);
                    self->mUnk118 = r110;
                    u64 v210 = At<u64>(a1, 0x6F0900);
                    if (v210 == 0) {
                        self->mUnk120 = 0x0;
                    } else {
                        u64 v211 = At<u64>((void*)v210, 0x0);
                        u32 v212 = At<u32>(a1, 0x6F0484);
                        u64 v213 = At<u64>((void*)v211, 0x70);
                        ((void (*)(u64, u64))v213)(v210, (u64)v212);
                        u64 v214 = At<u64>((void*)v210, 0x0);
                        u32 v215 = At<u32>(a1, 0x6F0484);
                        u64 v216 = At<u64>((void*)v214, 0x78);
                        ((void (*)(u64, u64))v216)(v210, (u64)v215);
                    }
                    m268 = 0x1;
                }
                m269 = v177;
                m270 = v176;
                m275 = m268;
                m274 = 0x1;
            }
            m276 = m269;
            m277 = m270;
            m282 = m275;
            m281 = m274;
        }
        m283 = m276;
        m284 = m277;
        m289 = m282;
        m288 = m281;
    }
    u32 v217 = (u32)self->mUnk122;
    u32 v218 = (u32)self->mUnk123;
    u32 t301 = (u32)(((m283 < v4) ? v217 != 0x0u : 0) ? 1 : 0);
    u32 t302 = (u32)(((m284 < v4) ? v218 != 0x0u : 0) ? 1 : 0);
    if ((((t301 >> 0) & 1) != 0) || (!(t302 == 0))) {
        u64 v219 = At<u64>(a1, 0x6F0900);
        if (!(v219 == 0)) {
            if (!(t301 == 0)) {
                u64 v220 = At<u64>((void*)v219, 0x0);
                u32 v221 = At<u32>(a1, 0x6F0484);
                u64 v222 = At<u64>((void*)v220, 0x80);
                ((void (*)(u64, u64, f32))v222)(v219, (u64)v221, 0.0f);
            }
            if (!(t302 == 0)) {
                u64 v223 = At<u64>((void*)v219, 0x0);
                u32 v224 = At<u32>(a1, 0x6F0484);
                u64 v225 = At<u64>((void*)v223, 0x88);
                ((void (*)(u64, u64, f32))v225)(v219, (u64)v224, 0.0f);
            }
        }
    }
    u32 v233 = (u32)self->mUnk122;
    u32 v234 = At<u32>(frame, 0x10);
    u32 v235 = At<u32>(frame, 0x14);
    u32 v236 = (u32)self->mUnk123;
    self->mUnk122 = (u8)v235;
    self->mUnk123 = (u8)v234;
    u32 t303 = (u32)((v233 == v235) ? m289 : 0x0u + 1);
    [[gnu::nodebug]] f32 m368;
    [[gnu::nodebug]] f32 m367;
    [[gnu::nodebug]] f32 m373;
    [[gnu::nodebug]] f32 m359;
    [[gnu::nodebug]] f32 m358;
    [[gnu::nodebug]] f32 m364;
    if ((((t303 >> 0) & 1) != 0) || (v236 != v234)) {
        f32 v237 = At<f32>(self, 0xD8);
        f32 v238 = At<f32>(self, 0xDC);
        m368 = v238;
        m367 = v237;
        m373 = m12;
    } else {
        f32 r117 = Fn_InputState_GetInput((u8*)a1 + 0x6F0480, 0xB6);
        f32 r118 = Fn_InputState_GetInput((u8*)a1 + 0x6F0480, 0xB7);
        u64 r119 = Fn_GetHashVal43BB0(0x34);
        f32 r120 = Fn_71000F0E7C((u8*)a1 + 0x6F0310, r119, a2, 0x0);
        u64 r121 = Fn_GetHashVal43BB0(0x35);
        f32 r122 = Fn_71000F0E7C((u8*)a1 + 0x6F0310, r121, a2, 0x0);
        f32 t304 = r122 - r120;
        u64 r123 = Fn_GetHashVal43BB0(0x33);
        f32 r124 = Fn_71000F0E7C((u8*)a1 + 0x6F0310, r123, a2, 0x0);
        u64 r125 = Fn_GetHashVal43BB0(0x32);
        f32 r126 = Fn_71000F0E7C((u8*)a1 + 0x6F0310, r125, a2, 0x0);
        f32 t305 = r126 - r124;
        [[gnu::nodebug]] f32 t306 = r3 * t304;
        [[gnu::nodebug]] f32 t307 = -(t305 * r5);
        [[gnu::nodebug]] f32 t308 = r117 * t306;
        [[gnu::nodebug]] f32 t309 = r118 * t307;
        u64 r127 = Fn_GetHashVal43BB0(0x70);
        f32 r128 = Fn_71000F0E7C((u8*)a1 + 0x6F0310, r127, a2, 0x0);
        u64 r129 = Fn_GetHashVal43BB0(0x71);
        f32 r130 = Fn_71000F0E7C((u8*)a1 + 0x6F0310, r129, a2, 0x0);
        u32 v241 = self->mUnkA0;
        [[gnu::nodebug]] f32 m311;
        [[gnu::nodebug]] f32 m312;
        [[gnu::nodebug]] f32 m313;
        if (v241 == 0) {
            u64 v242 = At<u64>(self, 0xC8);  // warm 8
            At<f32>((void*)v242, 0x0) = t308;  // warm 8
            At<f32>((void*)v242, 0x4) = t309;  // warm 8
            u64 v243 = At<u64>(self, 0xC8);  // warm 8
            u32 v244 = self->mUnkA0;  // warm 8
            u32 t310 = (u32)(v244 + 0x1u);  // warm 8
            self->mUnkA0 = t310;  // warm 8
            u64 t311 = (u64)(((u64)((u64)v243 + 0x8) == (u64)((u64)self + 0xBC)) ? (u64)((u64)self + 0xA4) : (u64)((u64)v243 + 0x8));  // warm 8
            At<u64>(self, 0xC8) = t311;  // warm 8
            At<f32>((void*)t311, 0x0) = t308;  // warm 8
            At<f32>((void*)t311, 0x4) = t309;  // warm 8
            u64 v245 = At<u64>(self, 0xC8);  // warm 8
            u64 t312 = (u64)(((u64)((u64)v245 + 0x8) == (u64)((u64)self + 0xBC)) ? (u64)((u64)self + 0xA4) : (u64)((u64)v245 + 0x8));  // warm 8
            At<u64>(self, 0xC8) = t312;  // warm 8
            u32 m308;  // warm 8
            if (t310 != 0x3u) {  // warm 8
                u32 v246 = self->mUnkA0;  // warm 8
                u32 t313 = (u32)(v246 + 0x1u);  // warm 8
                self->mUnkA0 = t313;  // warm 8
                m308 = t313;  // warm 8
            } else {
                u32 v247 = self->mUnkA0;  // warm 9
                At<u64>(self, 0xC0) = t312;  // warm 9
                m308 = v247;  // warm 9
            }
            At<f32>((void*)t312, 0x0) = t308;  // warm 10
            At<f32>((void*)t312, 0x4) = t309;  // warm 10
            f32 v248 = At<f32>(frame, 0x1C);  // warm 10
            u64 v249 = At<u64>(self, 0xC8);  // warm 10
            u64 t314 = (u64)(((u64)((u64)v249 + 0x8) == (u64)((u64)self + 0xBC)) ? (u64)((u64)self + 0xA4) : (u64)((u64)v249 + 0x8));  // warm 10
            At<u64>(self, 0xC8) = t314;  // warm 10
            if (m308 != 0x3u) {  // warm 10
                u32 v250 = self->mUnkA0;  // warm 10
                u32 t315 = (u32)(v250 + 0x1u);  // warm 10
                self->mUnkA0 = t315;  // warm 10
            } else {
                At<u64>(self, 0xC0) = t314;  // warm 11
            }
            At<f32>(self, 0x98) = t308;  // warm 12
            At<f32>(self, 0x9C) = t309;  // warm 12
            m311 = t308;  // warm 12
            m312 = t309;  // warm 12
            m313 = v248;  // warm 12
        } else {
            u64 v251 = At<u64>(self, 0xC8);
            At<f32>((void*)v251, 0x0) = t308;
            At<f32>((void*)v251, 0x4) = t309;
            u64 v252 = At<u64>(self, 0xC8);
            u64 t316 = (u64)(((u64)((u64)v252 + 0x8) == (u64)((u64)self + 0xBC)) ? (u64)((u64)self + 0xA4) : (u64)((u64)v252 + 0x8));
            At<u64>(self, 0xC8) = t316;
            u64 m310;
            if (v241 != 0x3u) {
                u32 v253 = self->mUnkA0;  // warm 13
                u32 t317 = (u32)(v253 + 0x1u);  // warm 13
                self->mUnkA0 = t317;  // warm 13
                u64 v254 = At<u64>(self, 0xC0);  // warm 13
                m310 = v254;  // warm 13
            } else {
                At<u64>(self, 0xC0) = t316;
                m310 = t316;
            }
            f32 v255 = At<f32>((void*)m310, 0x0);
            f32 v256 = At<f32>((void*)m310, 0x4);
            u64 t318 = (u64)((u64)((u64)self + 0xBC) - m310);
            f32 v257 = At<f32>(frame, 0x1C);
            u64 t319 = (u64)(((s64)t318 > (s64)0x8ull) ? 0x8ull : 0xFFFFFFFFFFFFFFF0ull);
            u64 t320 = (u64)(m310 + t319);
            f32 t321 = t309 - v256;
            f32 t322 = t308 - v255;
            [[gnu::nodebug]] f32 t323 = t321 * 0.5f;
            [[gnu::nodebug]] f32 t324 = t322 * 0.5f;
            f32 t325 = v256 + t323;
            f32 t326 = v255 + t324;
            At<f32>((void*)t320, 0x0) = t326;
            At<f32>((void*)t320, 0x4) = t325;
            m311 = t326;
            m312 = t325;
            m313 = v257;
        }
        u64 v258 = At<u64>(self, 0xC0);
        u64 v259 = At<u64>(frame, 0x20);
        u64 v260 = At<u64>(frame, 0x28);
        f32 t327 = (r128 >= 0.0f) ? r128 : 0.0f;
        [[gnu::nodebug]] f32 t328 = t327 * 0.5f;
        f32 v261 = At<f32>((void*)v258, 0x0);
        f32 v262 = At<f32>((void*)v258, 0x4);
        f32 t329 = m311 - v261;
        f32 t330 = m312 - v262;
        f32 t331 = t327 - t328;
        [[gnu::nodebug]] f32 t332 = t329 * t329;
        [[gnu::nodebug]] f32 t333 = __builtin_elementwise_fma(t330, t330, t332);
        [[gnu::nodebug]] f32 m320;
        if (!(t333 > 0.0f)) {
            m320 = 0.0f;
        } else {
            f64 v263 = At<f64>(G_71013BF2E0, 0);
            v4f t334 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t333, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v259), vcreate_u64(v260))), 0);
            v4f t335 = vcombine_f32(vget_low_f32(vmaxq_f32(t334, vreinterpretq_f32_f64(vsetq_lane_f64(v263, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t336 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t335)), vdup_n_f32(0));
            [[gnu::nodebug]] v4f t337 = vcombine_f32(vget_low_f32(vmulq_f32(t336, t336)), vdup_n_f32(0));
            v4f t338 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t335, t337)), vdup_n_f32(0));
            [[gnu::nodebug]] v4f t339 = vcombine_f32(vget_low_f32(vmulq_f32(t336, t338)), vdup_n_f32(0));
            [[gnu::nodebug]] v4f t340 = vcombine_f32(vget_low_f32(vmulq_f32(t339, t339)), vdup_n_f32(0));
            v4f t341 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t335, t340)), vdup_n_f32(0));
            [[gnu::nodebug]] v4f t342 = vcombine_f32(vget_low_f32(vmulq_f32(t339, t341)), vdup_n_f32(0));
            [[gnu::nodebug]] f32 t343 = t333 * vgetq_lane_f32(t342, 0);
            m320 = t343;
        }
        [[gnu::nodebug]] f32 m329;
        if (!(t331 > 0.0f)) {
            m329 = 0.0f;
        } else {
            f32 t344 = 0.0f - m320;
            f32 t345 = (t344 >= 0.0f) ? 0.0f : m320;
            f32 t346 = t345 - t328;
            f32 t347 = (t346 >= 0.0f) ? t328 : t345;
            f32 t348 = t347 + 0.0f;
            [[gnu::nodebug]] f32 m324;
            if (!(m320 > t328)) {
                m324 = t348;
            } else {
                f32 t349 = t327 - m320;
                [[gnu::nodebug]] f32 t350 = __builtin_elementwise_fma(t331, 0.5f, t348);
                f32 t351 = 0.0f - t349;
                f32 t352 = (t351 >= 0.0f) ? 0.0f : t349;
                f32 t353 = t352 - t331;
                f32 t354 = (t353 >= 0.0f) ? t331 : t352;
                [[gnu::nodebug]] f32 t355 = __builtin_elementwise_fma(t354, -0.5f, t350);
                m324 = t355;
            }
            m329 = m324;
        }
        f32 t356 = m329 / m320;
        u64 v264 = At<u64>(self, 0x90);
        u32 v265 = self->mUnk00;
        f32 t357 = (m320 > 0.0f) ? t356 : 0.0f;
        [[gnu::nodebug]] f32 t358 = t329 * t357;
        [[gnu::nodebug]] f32 t359 = t330 * t357;
        At<f32>((void*)v264, 0x0) = t358;
        At<f32>((void*)v264, 0x4) = t359;
        u64 v266 = At<u64>(self, 0x90);
        u64 t360 = (u64)(((u64)((u64)v266 + 0x8) == (u64)((u64)self + 0x84)) ? (u64)((u64)self + 0x4) : (u64)((u64)v266 + 0x8));
        At<u64>(self, 0x90) = t360;
        u32 m331;
        u64 m330;
        if (v265 != 0x10u) {
            u32 v267 = self->mUnk00;  // warm 14
            u32 t361 = (u32)(v267 + 0x1u);  // warm 14
            u64 v268 = At<u64>(self, 0x88);  // warm 14
            self->mUnk00 = t361;  // warm 14
            m331 = t361;  // warm 14
            m330 = v268;  // warm 14
        } else {
            u32 v269 = self->mUnk00;
            At<u64>(self, 0x88) = t360;
            m331 = v269;
            m330 = t360;
        }
        f32 t362 = 1.0f - t357;
        [[gnu::nodebug]] f32 m346;
        [[gnu::nodebug]] f32 m345;
        [[gnu::nodebug]] f32 m340;
        [[gnu::nodebug]] f32 m339;
        if ((m331 == 0) || (m330 == 0)) {
            m346 = 0.0f;
            m345 = 0.0f;
        } else {
            [[gnu::nodebug]] f32 m335;
            [[gnu::nodebug]] f32 m334;
            f32 l2 = 0.0f;
            f32 l3 = 0.0f;
            u64 l4 = m330;
            for (;;) {
                f32 v270 = At<f32>((void*)l4, 0x0);
                f32 v271 = At<f32>((void*)l4, 0x4);
                f32 t363 = l2 + v271;
                f32 t364 = l3 + v270;
                u64 t365 = (u64)(((u64)((u64)l4 + 0x8) == (u64)((u64)self + 0x84)) ? (u64)((u64)self + 0x4) : (u64)((u64)l4 + 0x8));
                if ((u8*)t365 != (u8*)t360) {
                    f32 nl2 = t363;
                    f32 nl3 = t364;
                    u64 nl4 = t365;
                    l2 = nl2;
                    l3 = nl3;
                    l4 = nl4;
                    continue;
                } else {
                    m335 = t364;
                    m334 = t363;
                    break;
                }
            }
            [[gnu::nodebug]] f32 t366 = m335 * 0.0625f;
            [[gnu::nodebug]] f32 t367 = m334 * 0.0625f;
            m340 = t366;
            m339 = t367;
            m346 = m340;
            m345 = m339;
        }
        [[gnu::nodebug]] f32 t368 = t329 * t362;
        [[gnu::nodebug]] f32 t369 = t330 * t362;
        f32 t370 = (r130 >= 0.0f) ? r130 : 0.0f;
        f32 t371 = t368 + m346;
        f32 t372 = t369 + m345;
        [[gnu::nodebug]] f32 t373 = t371 * t371;
        [[gnu::nodebug]] f32 t374 = __builtin_elementwise_fma(t372, t372, t373);
        [[gnu::nodebug]] f32 m349;
        if (!(t374 > 0.0f)) {
            m349 = 0.0f;
        } else {
            f64 v272 = At<f64>(G_71013BF2E0, 0);
            v4f t375 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t374, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v259), vcreate_u64(v260))), 0);
            v4f t376 = vcombine_f32(vget_low_f32(vmaxq_f32(t375, vreinterpretq_f32_f64(vsetq_lane_f64(v272, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t377 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t376)), vdup_n_f32(0));
            [[gnu::nodebug]] v4f t378 = vcombine_f32(vget_low_f32(vmulq_f32(t377, t377)), vdup_n_f32(0));
            v4f t379 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t376, t378)), vdup_n_f32(0));
            [[gnu::nodebug]] v4f t380 = vcombine_f32(vget_low_f32(vmulq_f32(t377, t379)), vdup_n_f32(0));
            [[gnu::nodebug]] v4f t381 = vcombine_f32(vget_low_f32(vmulq_f32(t380, t380)), vdup_n_f32(0));
            v4f t382 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t376, t381)), vdup_n_f32(0));
            [[gnu::nodebug]] v4f t383 = vcombine_f32(vget_low_f32(vmulq_f32(t380, t382)), vdup_n_f32(0));
            [[gnu::nodebug]] f32 t384 = t374 * vgetq_lane_f32(t383, 0);
            m349 = t384;
        }
        [[gnu::nodebug]] f32 m356;
        if (m349 < t370) {
            [[gnu::nodebug]] f32 m353;  // warm 15
            if (!(t370 > 0.0f)) {  // warm 15
                m353 = 1.0f;  // warm 15
            } else {
                f32 t385 = m349 / t370;  // warm 16
                f32 t386 = 0.0f - t385;  // warm 16
                f32 t387 = (t386 >= 0.0f) ? 0.0f : t385;  // warm 16
                f32 t388 = t387 + -1.0f;  // warm 16
                f32 t389 = (t388 >= 0.0f) ? 1.0f : t387;  // warm 16
                m353 = t389;  // warm 16
            }
            m356 = m353;  // warm 17
        } else {
            m356 = 1.0f;
        }
        [[gnu::nodebug]] f32 t390 = t371 * m356;
        [[gnu::nodebug]] f32 t391 = t372 * m356;
        f32 v273 = At<f32>(self, 0x98);
        f32 v274 = At<f32>(self, 0x9C);
        f32 t392 = v273 + t390;
        f32 t393 = t391 + v274;
        At<f32>(self, 0x98) = t392;
        At<f32>(self, 0x9C) = t393;
        At<f32>(self, 0xD0) = t392;
        At<f32>(self, 0xD4) = t393;
        u64 r131 = Fn_GetHashVal43BB0(0x38);
        f32 r132 = Fn_71000F0E7C((u8*)a1 + 0x6F0310, r131, a2, 0x0);
        u64 r133 = Fn_GetHashVal43BB0(0x39);
        f32 r134 = Fn_71000F0E7C((u8*)a1 + 0x6F0310, r133, a2, 0x0);
        f32 t394 = r134 - r132;
        u64 r135 = Fn_GetHashVal43BB0(0x37);
        f32 r136 = Fn_71000F0E7C((u8*)a1 + 0x6F0310, r135, a2, 0x0);
        u64 r137 = Fn_GetHashVal43BB0(0x36);
        f32 r138 = Fn_71000F0E7C((u8*)a1 + 0x6F0310, r137, a2, 0x0);
        f32 t395 = r138 - r136;
        f32 v275 = At<f32>(self, 0xD8);
        f32 v276 = At<f32>(self, 0xDC);
        f32 t396 = t394 + v275;
        f32 t397 = v276 - t395;
        At<f32>(self, 0xD8) = t396;
        At<f32>(self, 0xDC) = t397;
        m359 = t397;
        m358 = t396;
        m364 = m313;
        m368 = m359;
        m367 = m358;
        m373 = m364;
    }
    f32 v277 = At<f32>(self, 0xD0);
    f32 v278 = At<f32>(self, 0xD4);
    f32 t398 = m368 + v278;
    f32 t399 = m367 + v277;
    f32 v279 = At<f32>(self, 0x10C);
    self->mUnkE0 = t399;
    self->mUnkE4 = t398;
    f32 v280 = At<f32>(a2, 0x0);
    f32 t400 = v279 - v280;
    f32 t401 = 0.0f - t400;
    f32 v281 = At<f32>(self, 0x104);
    f32 t402 = (t401 >= 0.0f) ? 0.0f : t400;
    At<f32>(self, 0x10C) = t402;
    f32 t403 = t402 / r10;
    f32 t404 = (r10 > 0.0f) ? t403 : 0.0f;
    f32 v282 = At<f32>(self, 0x100);
    [[gnu::nodebug]] f32 t405 = v282 * t404;
    [[gnu::nodebug]] f32 t406 = v281 * t404;
    f32 t407 = t399 + t405;
    f32 t408 = t398 + t406;
    self->mUnkE0 = t407;
    self->mUnkE4 = t408;
    u64 r139 = Fn_GetHashVal43BB0(0x51);
    u64 r140 = Fn_71000592D0((u8*)a1 + 0x6F0310, r139, a2, 0x1);
    if ((((u32)r140 >> 0) & 1) == 0) {
        if (!(!(r3 > 1.1920928955078125e-07f))) {
            f32 t409 = r3 + r3;
            f32 v283 = self->mUnkE0;
            f32 v284 = At<f32>(self, 0xD8);
            [[gnu::nodebug]] f32 m378;
            [[gnu::nodebug]] f32 m379;
            if (!(v283 > t409)) {
                m378 = v283;
                m379 = v284;
            } else {
                [[gnu::nodebug]] f32 m376;
                [[gnu::nodebug]] f32 m377;
                f32 l5 = v283;
                f32 l6 = v284;
                for (;;) {
                    [[gnu::nodebug]] f32 t410 = __builtin_elementwise_fma(r3, -4.0f, l5);
                    [[gnu::nodebug]] f32 t411 = __builtin_elementwise_fma(r3, -4.0f, l6);
                    if (t410 > t409) {
                        f32 nl5 = t410;
                        f32 nl6 = t411;
                        l5 = nl5;
                        l6 = nl6;
                        continue;
                    } else {
                        m376 = t410;
                        m377 = t411;
                        break;
                    }
                }
                self->mUnkE0 = m376;
                At<f32>(self, 0xD8) = m377;
                m378 = m376;
                m379 = m377;
            }
            [[gnu::nodebug]] f32 t412 = r3 * -2.0f;
            if (!(!(m378 < t412))) {
                [[gnu::nodebug]] f32 m380;
                [[gnu::nodebug]] f32 m381;
                f32 l7 = m378;
                f32 l8 = m379;
                for (;;) {
                    [[gnu::nodebug]] f32 t413 = __builtin_elementwise_fma(r3, 4.0f, l7);
                    [[gnu::nodebug]] f32 t414 = __builtin_elementwise_fma(r3, 4.0f, l8);
                    if (t413 < t412) {
                        f32 nl7 = t413;
                        f32 nl8 = t414;
                        l7 = nl7;
                        l8 = nl8;
                        continue;
                    } else {
                        m380 = t413;
                        m381 = t414;
                        break;
                    }
                }
                self->mUnkE0 = m380;
                At<f32>(self, 0xD8) = m381;
            }
        }
        if (!(!(r5 > 1.1920928955078125e-07f))) {
            f32 t415 = r5 + r5;
            f32 v285 = self->mUnkE4;
            [[gnu::nodebug]] f32 m386;
            if (!(v285 > t415)) {
                m386 = v285;
            } else {
                f32 v286 = At<f32>(self, 0xDC);
                [[gnu::nodebug]] f32 m384;
                [[gnu::nodebug]] f32 m385;
                f32 l9 = v285;
                f32 l10 = v286;
                for (;;) {
                    [[gnu::nodebug]] f32 t416 = __builtin_elementwise_fma(r5, -4.0f, l9);
                    [[gnu::nodebug]] f32 t417 = __builtin_elementwise_fma(r5, -4.0f, l10);
                    if (t416 > t415) {
                        f32 nl9 = t416;
                        f32 nl10 = t417;
                        l9 = nl9;
                        l10 = nl10;
                        continue;
                    } else {
                        m384 = t416;
                        m385 = t417;
                        break;
                    }
                }
                self->mUnkE4 = m384;
                At<f32>(self, 0xDC) = m385;
                m386 = m384;
            }
            [[gnu::nodebug]] f32 t418 = r5 * -2.0f;
            if (!(!(m386 < t418))) {
                f32 v287 = At<f32>(self, 0xDC);
                [[gnu::nodebug]] f32 m388;
                [[gnu::nodebug]] f32 m387;
                f32 l11 = v287;
                f32 l12 = m386;
                for (;;) {
                    [[gnu::nodebug]] f32 t419 = __builtin_elementwise_fma(r5, 4.0f, l12);
                    [[gnu::nodebug]] f32 t420 = __builtin_elementwise_fma(r5, 4.0f, l11);
                    if (t419 < t418) {
                        f32 nl11 = t420;
                        f32 nl12 = t419;
                        l11 = nl11;
                        l12 = nl12;
                        continue;
                    } else {
                        m388 = t419;
                        m387 = t420;
                        break;
                    }
                }
                self->mUnkE4 = m388;
                At<f32>(self, 0xDC) = m387;
            }
        }
    } else {
        f32 v288 = self->mUnkE0;
        f32 v289 = self->mUnkE4;
        f32 t421 = -(r3);
        f32 t422 = t421 - v288;
        f32 t423 = (t422 >= 0.0f) ? t421 : v288;
        f32 t424 = -(r5);
        f32 t425 = t423 - r3;
        f32 t426 = t424 - v289;
        f32 t427 = (t425 >= 0.0f) ? r3 : t423;
        f32 t428 = (t426 >= 0.0f) ? t424 : v289;
        f32 t429 = t428 - r5;
        f32 v290 = At<f32>(self, 0xD8);
        f32 v291 = At<f32>(self, 0xDC);
        f32 t430 = __builtin_fabsf(v290);
        f32 v292 = At<f32>(G_71013BEE0C, 0);
        f32 t431 = (t429 >= 0.0f) ? r5 : t428;
        self->mUnkE0 = t427;
        self->mUnkE4 = t431;
        if (!(t430 < v292)) {
            f32 t432 = t427 - t399;
            f32 t433 = t431 - t398;
            f32 t434 = v290 + t432;
            At<f32>(self, 0xD8) = t434;
            f32 t435 = t433 + v291;
            At<f32>(self, 0xDC) = t435;
        } else {
            f32 t436 = __builtin_fabsf(v291);
            if (!(t436 < v292)) {
                f32 t437 = t427 - t399;
                f32 t438 = t431 - t398;
                f32 t439 = v290 + t437;
                At<f32>(self, 0xD8) = t439;
                f32 t440 = t438 + v291;
                At<f32>(self, 0xDC) = t440;
            }
        }
    }
    f32 v293 = self->mUnkE0;
    u64 r141 = Fn_InitF1190(a2, 0x4);
    f32 v294 = self->mUnkE0;
    f32 t441 = __builtin_fabsf(v294);
    f32 r142 = Fn_EvaluateCurveRaw(r141, 0x0, t441, 0.0f, 0.0f);
    u32 v295 = (u32)(s8)At<u8>((void*)r141, 0x2A);
    [[gnu::nodebug]] f32 m417;
    [[gnu::nodebug]] f32 m419;
    if (v295 == 0x1u) {
        f32 v296 = At<f32>((void*)r141, 0x20);
        f32 v297 = At<f32>((void*)r141, 0x24);
        f32 t442 = v296 - r142;
        f32 t443 = (t442 >= 0.0f) ? v296 : r142;
        f32 t444 = t443 - v297;
        f32 t445 = (t444 >= 0.0f) ? v297 : t443;
        m417 = t445;
        m419 = m373;
    } else {
        [[gnu::nodebug]] f32 m411;
        [[gnu::nodebug]] f32 m413;
        if (v295 == 0x2u) {
            f32 v298 = At<f32>((void*)r141, 0x20);  // warm 18
            f32 v299 = At<f32>((void*)r141, 0x24);  // warm 18
            f32 t446 = v299 - v298;  // warm 18
            [[gnu::nodebug]] f32 m406;  // warm 18
            [[gnu::nodebug]] f32 m407;  // warm 18
            if (!(t446 > 0.0f)) {  // warm 18
                f32 v300 = At<f32>(frame, 0x1C);  // warm 18
                m406 = v298;  // warm 18
                m407 = v300;  // warm 18
            } else {
                f32 t447 = v299 + 1.1920928955078125e-07f;  // warm 19
                [[gnu::nodebug]] f32 m401;  // warm 19
                [[gnu::nodebug]] f32 m402;  // warm 19
                if (r142 > t447) {  // warm 19
                    f32 t448 = r142 - v299;  // warm 19
                    f32 v301 = At<f32>(frame, 0x1C);  // warm 19
                    f32 t449 = t448 / t446;  // warm 19
                    u32 t450 = (u32)(t449 != t449 ? 0 : t449 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t449 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t449);  // warm 19
                    u32 t451 = (u32)(t450 + 0x1u);  // warm 19
                    f32 t452 = (f32)(s32)t451;  // warm 19
                    [[gnu::nodebug]] f32 t453 = __builtin_elementwise_fma(-(t446), t452, r142);  // warm 19
                    m401 = t453;  // warm 19
                    m402 = v301;  // warm 19
                } else {
                    f32 v302 = At<f32>(frame, 0x1C);  // warm 20
                    f32 t454 = v298 + -1.1920928955078125e-07f;  // warm 20
                    [[gnu::nodebug]] f32 m398;  // warm 20
                    if (!(r142 < t454)) {  // warm 20
                        m398 = r142;  // warm 20
                    } else {
                        f32 t455 = r142 - v298;  // warm 21
                        f32 t456 = t455 / t446;  // warm 21
                        u32 t457 = (u32)(t456 != t456 ? 0 : t456 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t456 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t456);  // warm 21
                        u32 t458 = (u32)(((s32)(t457 - 0x0u) < 0) ? -t457 : t457);  // warm 21
                        u32 t459 = (u32)(t458 + 0x1u);  // warm 21
                        f32 t460 = (f32)(s32)t459;  // warm 21
                        [[gnu::nodebug]] f32 t461 = __builtin_elementwise_fma(t446, t460, r142);  // warm 21
                        m398 = t461;  // warm 21
                    }
                    m401 = m398;  // warm 22
                    m402 = v302;  // warm 22
                }
                m406 = m401;  // warm 23
                m407 = m402;  // warm 23
            }
            m411 = m406;  // warm 24
            m413 = m407;  // warm 24
        } else {
            m411 = r142;
            m413 = m373;
        }
        m417 = m411;
        m419 = m413;
    }
    f32 t462 = -(m417);
    f32 v303 = self->mUnkE4;
    f32 t463 = (v293 >= 0.0f) ? m417 : t462;
    self->mUnkF0 = t463;
    u64 r143 = Fn_InitF1190(a2, 0x3);
    f32 v304 = self->mUnkE4;
    f32 t464 = __builtin_fabsf(v304);
    f32 r144 = Fn_EvaluateCurveRaw(r143, 0x0, t464, 0.0f, 0.0f);
    u32 v305 = (u32)(s8)At<u8>((void*)r143, 0x2A);
    [[gnu::nodebug]] f32 m442;
    [[gnu::nodebug]] f32 m444;
    if (v305 == 0x1u) {
        f32 v306 = At<f32>((void*)r143, 0x20);
        f32 v307 = At<f32>((void*)r143, 0x24);
        f32 t465 = v306 - r144;
        f32 t466 = (t465 >= 0.0f) ? v306 : r144;
        f32 t467 = t466 - v307;
        f32 t468 = (t467 >= 0.0f) ? v307 : t466;
        m442 = t468;
        m444 = m419;
    } else {
        [[gnu::nodebug]] f32 m436;
        [[gnu::nodebug]] f32 m438;
        if (v305 == 0x2u) {
            f32 v308 = At<f32>((void*)r143, 0x20);  // warm 25
            f32 v309 = At<f32>((void*)r143, 0x24);  // warm 25
            f32 t469 = v309 - v308;  // warm 25
            [[gnu::nodebug]] f32 m431;  // warm 25
            [[gnu::nodebug]] f32 m432;  // warm 25
            if (!(t469 > 0.0f)) {  // warm 25
                f32 v310 = At<f32>(frame, 0x1C);  // warm 25
                m431 = v308;  // warm 25
                m432 = v310;  // warm 25
            } else {
                f32 t470 = v309 + 1.1920928955078125e-07f;  // warm 26
                [[gnu::nodebug]] f32 m426;  // warm 26
                [[gnu::nodebug]] f32 m427;  // warm 26
                if (r144 > t470) {  // warm 26
                    f32 t471 = r144 - v309;  // warm 26
                    f32 v311 = At<f32>(frame, 0x1C);  // warm 26
                    f32 t472 = t471 / t469;  // warm 26
                    u32 t473 = (u32)(t472 != t472 ? 0 : t472 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t472 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t472);  // warm 26
                    u32 t474 = (u32)(t473 + 0x1u);  // warm 26
                    f32 t475 = (f32)(s32)t474;  // warm 26
                    [[gnu::nodebug]] f32 t476 = __builtin_elementwise_fma(-(t469), t475, r144);  // warm 26
                    m426 = t476;  // warm 26
                    m427 = v311;  // warm 26
                } else {
                    f32 v312 = At<f32>(frame, 0x1C);  // warm 27
                    f32 t477 = v308 + -1.1920928955078125e-07f;  // warm 27
                    [[gnu::nodebug]] f32 m423;  // warm 27
                    if (!(r144 < t477)) {  // warm 27
                        m423 = r144;  // warm 27
                    } else {
                        f32 t478 = r144 - v308;  // warm 28
                        f32 t479 = t478 / t469;  // warm 28
                        u32 t480 = (u32)(t479 != t479 ? 0 : t479 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t479 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t479);  // warm 28
                        u32 t481 = (u32)(((s32)(t480 - 0x0u) < 0) ? -t480 : t480);  // warm 28
                        u32 t482 = (u32)(t481 + 0x1u);  // warm 28
                        f32 t483 = (f32)(s32)t482;  // warm 28
                        [[gnu::nodebug]] f32 t484 = __builtin_elementwise_fma(t469, t483, r144);  // warm 28
                        m423 = t484;  // warm 28
                    }
                    m426 = m423;  // warm 29
                    m427 = v312;  // warm 29
                }
                m431 = m426;  // warm 30
                m432 = m427;  // warm 30
            }
            m436 = m431;  // warm 31
            m438 = m432;  // warm 31
        } else {
            m436 = r144;
            m438 = m419;
        }
        m442 = m436;
        m444 = m438;
    }
    f32 t485 = -(m442);
    f32 t486 = (v303 >= 0.0f) ? m442 : t485;
    f32 v313 = self->mUnkF0;
    self->mUnkF4 = t486;
    [[gnu::nodebug]] f32 t487 = v313 * v313;
    [[gnu::nodebug]] f32 t488 = __builtin_elementwise_fma(t486, t486, t487);
    [[gnu::nodebug]] f32 m820;
    [[gnu::nodebug]] f32 m819;
    if (!(t488 > 0.0f)) {
        f32 v314 = At<f32>(frame, 0x18);
        u64 v315 = At<u64>(frame, 0x20);
        u64 v316 = At<u64>(frame, 0x28);
        [[gnu::nodebug]] f32 m626;
        [[gnu::nodebug]] f32 m625;
        if (m288 != 0) {
            f32 v317 = At<f32>(self, 0x108);
            u32 v318 = (u32)self->mUnk121;
            [[gnu::nodebug]] f32 m586;
            [[gnu::nodebug]] f32 m585;
            if (0.0f < v317) {
                At<u32>(self, 0x108) = 0x0;
                [[gnu::nodebug]] f32 m494;
                [[gnu::nodebug]] f32 m493;
                if (!(v314 > 0.0f)) {
                    At<u32>(self, 0x108) = 0x0;
                    [[gnu::nodebug]] f32 m468;
                    [[gnu::nodebug]] f32 m467;
                    if (v318 != 0) {
                        u32 t489 = __builtin_bit_cast(u32, v313);
                        [[gnu::nodebug]] f32 m462;
                        [[gnu::nodebug]] f32 m463;
                        if ((u32)(0x7F800000u & (u32)~t489) == 0) {
                            m462 = 0.0f;  // warm 32
                            m463 = 0.0f;  // warm 32
                        } else {
                            u32 t490 = __builtin_bit_cast(u32, t486);
                            u32 t491 = (u32)(t490 & 0x7F800000u);
                            [[gnu::nodebug]] f32 m457;
                            [[gnu::nodebug]] f32 m458;
                            if (t491 == 0x7F800000u) {
                                m457 = 0.0f;  // warm 33
                                m458 = 0.0f;  // warm 33
                            } else {
                                [[gnu::nodebug]] f32 t492 = t486 * t486;
                                [[gnu::nodebug]] f32 t493 = __builtin_elementwise_fma(v313, v313, t492);
                                f32 v319 = At<f32>(G_71013BE960, 0);
                                [[gnu::nodebug]] f32 m453;
                                [[gnu::nodebug]] f32 m454;
                                if (!(t493 >= v319)) {
                                    m453 = 0.0f;
                                    m454 = 0.0f;
                                } else {
                                    [[gnu::nodebug]] f32 m448;
                                    if (!(t488 > 0.0f)) {
                                        m448 = 0.0f;  // warm 34
                                    } else {
                                        v4f t494 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t488, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v315), vcreate_u64(v316))), 0);
                                        f64 v320 = At<f64>(G_71013BF2E0, 0);
                                        v4f t495 = vcombine_f32(vget_low_f32(vmaxq_f32(t494, vreinterpretq_f32_f64(vsetq_lane_f64(v320, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                        v4f t496 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t495)), vdup_n_f32(0));
                                        [[gnu::nodebug]] v4f t497 = vcombine_f32(vget_low_f32(vmulq_f32(t496, t496)), vdup_n_f32(0));
                                        v4f t498 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t495, t497)), vdup_n_f32(0));
                                        [[gnu::nodebug]] v4f t499 = vcombine_f32(vget_low_f32(vmulq_f32(t496, t498)), vdup_n_f32(0));
                                        [[gnu::nodebug]] v4f t500 = vcombine_f32(vget_low_f32(vmulq_f32(t499, t499)), vdup_n_f32(0));
                                        v4f t501 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t495, t500)), vdup_n_f32(0));
                                        [[gnu::nodebug]] v4f t502 = vcombine_f32(vget_low_f32(vmulq_f32(t499, t501)), vdup_n_f32(0));
                                        [[gnu::nodebug]] f32 t503 = t488 * vgetq_lane_f32(t502, 0);
                                        m448 = t503;
                                    }
                                    f32 t504 = 1.0f / m448;
                                    [[gnu::nodebug]] f32 t505 = t504 * v313;
                                    [[gnu::nodebug]] f32 t506 = t504 * t486;
                                    m453 = t505;
                                    m454 = t506;
                                }
                                m457 = m453;
                                m458 = m454;
                            }
                            m462 = m457;
                            m463 = m458;
                        }
                        [[gnu::nodebug]] f32 t507 = m462 * 0.0f;
                        [[gnu::nodebug]] f32 t508 = m463 * 0.0f;
                        self->mUnkF0 = t507;
                        self->mUnkF4 = t508;
                        m468 = t507;
                        m467 = t508;
                    } else {
                        m468 = v313;
                        m467 = t486;
                    }
                    m494 = m468;
                    m493 = m467;
                } else {
                    [[gnu::nodebug]] f32 t509 = __builtin_elementwise_fma(-(v314), m444, 0.0f);
                    self->mUnk121 = 0x1;
                    f32 t510 = 0.0f - t509;
                    f32 t511 = (t510 >= 0.0f) ? 0.0f : t509;
                    At<f32>(self, 0x108) = t511;
                    u32 t512 = __builtin_bit_cast(u32, v313);
                    [[gnu::nodebug]] f32 m488;
                    [[gnu::nodebug]] f32 m489;
                    if ((u32)(0x7F800000u & (u32)~t512) == 0) {
                        m488 = 0.0f;  // warm 35
                        m489 = 0.0f;  // warm 35
                    } else {
                        u32 t513 = __builtin_bit_cast(u32, t486);
                        u32 t514 = (u32)(t513 & 0x7F800000u);
                        [[gnu::nodebug]] f32 m483;
                        [[gnu::nodebug]] f32 m484;
                        if (t514 == 0x7F800000u) {
                            m483 = 0.0f;  // warm 36
                            m484 = 0.0f;  // warm 36
                        } else {
                            [[gnu::nodebug]] f32 t515 = t486 * t486;
                            [[gnu::nodebug]] f32 t516 = __builtin_elementwise_fma(v313, v313, t515);
                            f32 v321 = At<f32>(G_71013BE960, 0);
                            [[gnu::nodebug]] f32 m479;
                            [[gnu::nodebug]] f32 m480;
                            if (!(t516 >= v321)) {
                                m479 = 0.0f;
                                m480 = 0.0f;
                            } else {
                                [[gnu::nodebug]] f32 m474;
                                if (!(t488 > 0.0f)) {
                                    m474 = 0.0f;  // warm 37
                                } else {
                                    v4f t517 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t488, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v315), vcreate_u64(v316))), 0);
                                    f64 v322 = At<f64>(G_71013BF2E0, 0);
                                    v4f t518 = vcombine_f32(vget_low_f32(vmaxq_f32(t517, vreinterpretq_f32_f64(vsetq_lane_f64(v322, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                    v4f t519 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t518)), vdup_n_f32(0));
                                    [[gnu::nodebug]] v4f t520 = vcombine_f32(vget_low_f32(vmulq_f32(t519, t519)), vdup_n_f32(0));
                                    v4f t521 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t518, t520)), vdup_n_f32(0));
                                    [[gnu::nodebug]] v4f t522 = vcombine_f32(vget_low_f32(vmulq_f32(t519, t521)), vdup_n_f32(0));
                                    [[gnu::nodebug]] v4f t523 = vcombine_f32(vget_low_f32(vmulq_f32(t522, t522)), vdup_n_f32(0));
                                    v4f t524 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t518, t523)), vdup_n_f32(0));
                                    [[gnu::nodebug]] v4f t525 = vcombine_f32(vget_low_f32(vmulq_f32(t522, t524)), vdup_n_f32(0));
                                    [[gnu::nodebug]] f32 t526 = t488 * vgetq_lane_f32(t525, 0);
                                    m474 = t526;
                                }
                                f32 t527 = 1.0f / m474;
                                [[gnu::nodebug]] f32 t528 = t527 * v313;
                                [[gnu::nodebug]] f32 t529 = t527 * t486;
                                m479 = t528;
                                m480 = t529;
                            }
                            m483 = m479;
                            m484 = m480;
                        }
                        m488 = m483;
                        m489 = m484;
                    }
                    [[gnu::nodebug]] f32 t530 = m488 * t511;
                    [[gnu::nodebug]] f32 t531 = m489 * t511;
                    self->mUnkF0 = t530;
                    self->mUnkF4 = t531;
                    m494 = t530;
                    m493 = t531;
                }
                m586 = m494;
                m585 = m493;
            } else {
                [[gnu::nodebug]] f32 m578;
                [[gnu::nodebug]] f32 m577;
                if (v318 == 0) {
                    At<u32>(self, 0x108) = 0x0;
                    [[gnu::nodebug]] f32 m547;
                    [[gnu::nodebug]] f32 m546;
                    if (!(v314 > 0.0f)) {
                        At<u32>(self, 0x108) = 0x0;
                        [[gnu::nodebug]] f32 m521;
                        [[gnu::nodebug]] f32 m520;
                        if (v318 != 0) {
                            u32 t532 = __builtin_bit_cast(u32, v313);
                            [[gnu::nodebug]] f32 m515;
                            [[gnu::nodebug]] f32 m516;
                            if ((u32)(0x7F800000u & (u32)~t532) == 0) {
                                m515 = 0.0f;  // warm 38
                                m516 = 0.0f;  // warm 38
                            } else {
                                u32 t533 = __builtin_bit_cast(u32, t486);
                                u32 t534 = (u32)(t533 & 0x7F800000u);
                                [[gnu::nodebug]] f32 m510;
                                [[gnu::nodebug]] f32 m511;
                                if (t534 == 0x7F800000u) {
                                    m510 = 0.0f;  // warm 39
                                    m511 = 0.0f;  // warm 39
                                } else {
                                    [[gnu::nodebug]] f32 t535 = t486 * t486;
                                    [[gnu::nodebug]] f32 t536 = __builtin_elementwise_fma(v313, v313, t535);
                                    f32 v323 = At<f32>(G_71013BE960, 0);
                                    [[gnu::nodebug]] f32 m506;
                                    [[gnu::nodebug]] f32 m507;
                                    if (!(t536 >= v323)) {
                                        m506 = 0.0f;
                                        m507 = 0.0f;
                                    } else {
                                        [[gnu::nodebug]] f32 m501;
                                        if (!(t488 > 0.0f)) {
                                            m501 = 0.0f;  // warm 40
                                        } else {
                                            v4f t537 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t488, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v315), vcreate_u64(v316))), 0);
                                            f64 v324 = At<f64>(G_71013BF2E0, 0);
                                            v4f t538 = vcombine_f32(vget_low_f32(vmaxq_f32(t537, vreinterpretq_f32_f64(vsetq_lane_f64(v324, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                            v4f t539 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t538)), vdup_n_f32(0));
                                            [[gnu::nodebug]] v4f t540 = vcombine_f32(vget_low_f32(vmulq_f32(t539, t539)), vdup_n_f32(0));
                                            v4f t541 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t538, t540)), vdup_n_f32(0));
                                            [[gnu::nodebug]] v4f t542 = vcombine_f32(vget_low_f32(vmulq_f32(t539, t541)), vdup_n_f32(0));
                                            [[gnu::nodebug]] v4f t543 = vcombine_f32(vget_low_f32(vmulq_f32(t542, t542)), vdup_n_f32(0));
                                            v4f t544 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t538, t543)), vdup_n_f32(0));
                                            [[gnu::nodebug]] v4f t545 = vcombine_f32(vget_low_f32(vmulq_f32(t542, t544)), vdup_n_f32(0));
                                            [[gnu::nodebug]] f32 t546 = t488 * vgetq_lane_f32(t545, 0);
                                            m501 = t546;
                                        }
                                        f32 t547 = 1.0f / m501;
                                        [[gnu::nodebug]] f32 t548 = t547 * v313;
                                        [[gnu::nodebug]] f32 t549 = t547 * t486;
                                        m506 = t548;
                                        m507 = t549;
                                    }
                                    m510 = m506;
                                    m511 = m507;
                                }
                                m515 = m510;
                                m516 = m511;
                            }
                            [[gnu::nodebug]] f32 t550 = m515 * 0.0f;
                            [[gnu::nodebug]] f32 t551 = m516 * 0.0f;
                            self->mUnkF0 = t550;
                            self->mUnkF4 = t551;
                            m521 = t550;
                            m520 = t551;
                        } else {
                            m521 = v313;
                            m520 = t486;
                        }
                        m547 = m521;
                        m546 = m520;
                    } else {
                        [[gnu::nodebug]] f32 t552 = __builtin_elementwise_fma(-(v314), m444, 0.0f);
                        self->mUnk121 = 0x1;
                        f32 t553 = 0.0f - t552;
                        f32 t554 = (t553 >= 0.0f) ? 0.0f : t552;
                        At<f32>(self, 0x108) = t554;
                        u32 t555 = __builtin_bit_cast(u32, v313);
                        [[gnu::nodebug]] f32 m541;
                        [[gnu::nodebug]] f32 m542;
                        if ((u32)(0x7F800000u & (u32)~t555) == 0) {
                            m541 = 0.0f;  // warm 41
                            m542 = 0.0f;  // warm 41
                        } else {
                            u32 t556 = __builtin_bit_cast(u32, t486);
                            u32 t557 = (u32)(t556 & 0x7F800000u);
                            [[gnu::nodebug]] f32 m536;
                            [[gnu::nodebug]] f32 m537;
                            if (t557 == 0x7F800000u) {
                                m536 = 0.0f;  // warm 42
                                m537 = 0.0f;  // warm 42
                            } else {
                                [[gnu::nodebug]] f32 t558 = t486 * t486;
                                [[gnu::nodebug]] f32 t559 = __builtin_elementwise_fma(v313, v313, t558);
                                f32 v325 = At<f32>(G_71013BE960, 0);
                                [[gnu::nodebug]] f32 m532;
                                [[gnu::nodebug]] f32 m533;
                                if (!(t559 >= v325)) {
                                    m532 = 0.0f;
                                    m533 = 0.0f;
                                } else {
                                    [[gnu::nodebug]] f32 m527;
                                    if (!(t488 > 0.0f)) {
                                        m527 = 0.0f;  // warm 43
                                    } else {
                                        v4f t560 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t488, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v315), vcreate_u64(v316))), 0);
                                        f64 v326 = At<f64>(G_71013BF2E0, 0);
                                        v4f t561 = vcombine_f32(vget_low_f32(vmaxq_f32(t560, vreinterpretq_f32_f64(vsetq_lane_f64(v326, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                        v4f t562 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t561)), vdup_n_f32(0));
                                        [[gnu::nodebug]] v4f t563 = vcombine_f32(vget_low_f32(vmulq_f32(t562, t562)), vdup_n_f32(0));
                                        v4f t564 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t561, t563)), vdup_n_f32(0));
                                        [[gnu::nodebug]] v4f t565 = vcombine_f32(vget_low_f32(vmulq_f32(t562, t564)), vdup_n_f32(0));
                                        [[gnu::nodebug]] v4f t566 = vcombine_f32(vget_low_f32(vmulq_f32(t565, t565)), vdup_n_f32(0));
                                        v4f t567 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t561, t566)), vdup_n_f32(0));
                                        [[gnu::nodebug]] v4f t568 = vcombine_f32(vget_low_f32(vmulq_f32(t565, t567)), vdup_n_f32(0));
                                        [[gnu::nodebug]] f32 t569 = t488 * vgetq_lane_f32(t568, 0);
                                        m527 = t569;
                                    }
                                    f32 t570 = 1.0f / m527;
                                    [[gnu::nodebug]] f32 t571 = t570 * v313;
                                    [[gnu::nodebug]] f32 t572 = t570 * t486;
                                    m532 = t571;
                                    m533 = t572;
                                }
                                m536 = m532;
                                m537 = m533;
                            }
                            m541 = m536;
                            m542 = m537;
                        }
                        [[gnu::nodebug]] f32 t573 = m541 * t554;
                        [[gnu::nodebug]] f32 t574 = m542 * t554;
                        self->mUnkF0 = t573;
                        self->mUnkF4 = t574;
                        m547 = t573;
                        m546 = t574;
                    }
                    m578 = m547;
                    m577 = m546;
                } else {
                    [[gnu::nodebug]] f32 m554;
                    if (v314 > 0.0f) {
                        [[gnu::nodebug]] f32 t575 = __builtin_elementwise_fma(-(v314), m444, v317);
                        self->mUnk121 = 0x1;
                        f32 t576 = 0.0f - t575;
                        f32 t577 = (t576 >= 0.0f) ? 0.0f : t575;
                        m554 = t577;
                    } else {
                        m554 = 0.0f;
                    }
                    At<f32>(self, 0x108) = m554;
                    u32 t578 = __builtin_bit_cast(u32, v313);
                    [[gnu::nodebug]] f32 m572;
                    [[gnu::nodebug]] f32 m573;
                    if ((u32)(0x7F800000u & (u32)~t578) == 0) {
                        m572 = 0.0f;  // warm 44
                        m573 = 0.0f;  // warm 44
                    } else {
                        u32 t579 = __builtin_bit_cast(u32, t486);
                        u32 t580 = (u32)(t579 & 0x7F800000u);
                        [[gnu::nodebug]] f32 m567;
                        [[gnu::nodebug]] f32 m568;
                        if (t580 == 0x7F800000u) {
                            m567 = 0.0f;  // warm 45
                            m568 = 0.0f;  // warm 45
                        } else {
                            [[gnu::nodebug]] f32 t581 = t486 * t486;
                            [[gnu::nodebug]] f32 t582 = __builtin_elementwise_fma(v313, v313, t581);
                            f32 v327 = At<f32>(G_71013BE960, 0);
                            [[gnu::nodebug]] f32 m563;
                            [[gnu::nodebug]] f32 m564;
                            if (!(t582 >= v327)) {
                                m563 = 0.0f;
                                m564 = 0.0f;
                            } else {
                                [[gnu::nodebug]] f32 m558;
                                if (!(t488 > 0.0f)) {
                                    m558 = 0.0f;  // warm 46
                                } else {
                                    v4f t583 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t488, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v315), vcreate_u64(v316))), 0);
                                    f64 v328 = At<f64>(G_71013BF2E0, 0);
                                    v4f t584 = vcombine_f32(vget_low_f32(vmaxq_f32(t583, vreinterpretq_f32_f64(vsetq_lane_f64(v328, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                    v4f t585 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t584)), vdup_n_f32(0));
                                    [[gnu::nodebug]] v4f t586 = vcombine_f32(vget_low_f32(vmulq_f32(t585, t585)), vdup_n_f32(0));
                                    v4f t587 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t584, t586)), vdup_n_f32(0));
                                    [[gnu::nodebug]] v4f t588 = vcombine_f32(vget_low_f32(vmulq_f32(t585, t587)), vdup_n_f32(0));
                                    [[gnu::nodebug]] v4f t589 = vcombine_f32(vget_low_f32(vmulq_f32(t588, t588)), vdup_n_f32(0));
                                    v4f t590 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t584, t589)), vdup_n_f32(0));
                                    [[gnu::nodebug]] v4f t591 = vcombine_f32(vget_low_f32(vmulq_f32(t588, t590)), vdup_n_f32(0));
                                    [[gnu::nodebug]] f32 t592 = t488 * vgetq_lane_f32(t591, 0);
                                    m558 = t592;
                                }
                                f32 t593 = 1.0f / m558;
                                [[gnu::nodebug]] f32 t594 = t593 * v313;
                                [[gnu::nodebug]] f32 t595 = t593 * t486;
                                m563 = t594;
                                m564 = t595;
                            }
                            m567 = m563;
                            m568 = m564;
                        }
                        m572 = m567;
                        m573 = m568;
                    }
                    [[gnu::nodebug]] f32 t596 = m572 * m554;
                    [[gnu::nodebug]] f32 t597 = m573 * m554;
                    self->mUnkF0 = t596;
                    self->mUnkF4 = t597;
                    m578 = t596;
                    m577 = t597;
                }
                m586 = m578;
                m585 = m577;
            }
            m626 = m586;
            m625 = m585;
        } else {
            u32 v329 = (u32)self->mUnk121;
            [[gnu::nodebug]] f32 m619;
            [[gnu::nodebug]] f32 m618;
            if (v329 == 0) {
                m619 = v313;
                m618 = t486;
            } else {
                f32 v330 = At<f32>(self, 0x108);
                [[gnu::nodebug]] f32 t598 = __builtin_elementwise_fma(v314, m444, v330);
                At<f32>(self, 0x108) = t598;
                [[gnu::nodebug]] f32 m613;
                [[gnu::nodebug]] f32 m612;
                if (0.0f <= t598) {
                    self->mUnk121 = 0x0;
                    m613 = v313;
                    m612 = t486;
                } else {
                    u32 t599 = __builtin_bit_cast(u32, v313);
                    [[gnu::nodebug]] f32 m607;
                    [[gnu::nodebug]] f32 m608;
                    if ((u32)(0x7F800000u & (u32)~t599) == 0) {
                        m607 = 0.0f;  // warm 47
                        m608 = 0.0f;  // warm 47
                    } else {
                        u32 t600 = __builtin_bit_cast(u32, t486);
                        u32 t601 = (u32)(t600 & 0x7F800000u);
                        [[gnu::nodebug]] f32 m602;
                        [[gnu::nodebug]] f32 m603;
                        if (t601 == 0x7F800000u) {
                            m602 = 0.0f;  // warm 48
                            m603 = 0.0f;  // warm 48
                        } else {
                            [[gnu::nodebug]] f32 t602 = t486 * t486;
                            [[gnu::nodebug]] f32 t603 = __builtin_elementwise_fma(v313, v313, t602);
                            f32 v331 = At<f32>(G_71013BE960, 0);
                            [[gnu::nodebug]] f32 m598;
                            [[gnu::nodebug]] f32 m599;
                            if (!(t603 >= v331)) {
                                m598 = 0.0f;
                                m599 = 0.0f;
                            } else {
                                [[gnu::nodebug]] f32 m593;
                                if (!(t488 > 0.0f)) {
                                    m593 = 0.0f;  // warm 49
                                } else {
                                    v4f t604 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t488, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v315), vcreate_u64(v316))), 0);
                                    f64 v332 = At<f64>(G_71013BF2E0, 0);
                                    v4f t605 = vcombine_f32(vget_low_f32(vmaxq_f32(t604, vreinterpretq_f32_f64(vsetq_lane_f64(v332, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                    v4f t606 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t605)), vdup_n_f32(0));
                                    [[gnu::nodebug]] v4f t607 = vcombine_f32(vget_low_f32(vmulq_f32(t606, t606)), vdup_n_f32(0));
                                    v4f t608 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t605, t607)), vdup_n_f32(0));
                                    [[gnu::nodebug]] v4f t609 = vcombine_f32(vget_low_f32(vmulq_f32(t606, t608)), vdup_n_f32(0));
                                    [[gnu::nodebug]] v4f t610 = vcombine_f32(vget_low_f32(vmulq_f32(t609, t609)), vdup_n_f32(0));
                                    v4f t611 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t605, t610)), vdup_n_f32(0));
                                    [[gnu::nodebug]] v4f t612 = vcombine_f32(vget_low_f32(vmulq_f32(t609, t611)), vdup_n_f32(0));
                                    [[gnu::nodebug]] f32 t613 = t488 * vgetq_lane_f32(t612, 0);
                                    m593 = t613;
                                }
                                f32 t614 = 1.0f / m593;
                                [[gnu::nodebug]] f32 t615 = t614 * v313;
                                [[gnu::nodebug]] f32 t616 = t614 * t486;
                                m598 = t615;
                                m599 = t616;
                            }
                            m602 = m598;
                            m603 = m599;
                        }
                        m607 = m602;
                        m608 = m603;
                    }
                    [[gnu::nodebug]] f32 t617 = m607 * t598;
                    [[gnu::nodebug]] f32 t618 = m608 * t598;
                    self->mUnkF0 = t617;
                    self->mUnkF4 = t618;
                    m613 = t617;
                    m612 = t618;
                }
                m619 = m613;
                m618 = m612;
            }
            m626 = m619;
            m625 = m618;
        }
        m820 = m626;
        m819 = m625;
    } else {
        u64 v333 = At<u64>(frame, 0x20);
        u64 v334 = At<u64>(frame, 0x28);
        f64 v335 = At<f64>(G_71013BF2E0, 0);
        f32 v336 = At<f32>(frame, 0x18);
        v4f t619 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t488, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v333), vcreate_u64(v334))), 0);
        v4f t620 = vcombine_f32(vget_low_f32(vmaxq_f32(t619, vreinterpretq_f32_f64(vsetq_lane_f64(v335, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t621 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t620)), vdup_n_f32(0));
        [[gnu::nodebug]] v4f t622 = vcombine_f32(vget_low_f32(vmulq_f32(t621, t621)), vdup_n_f32(0));
        v4f t623 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t620, t622)), vdup_n_f32(0));
        [[gnu::nodebug]] v4f t624 = vcombine_f32(vget_low_f32(vmulq_f32(t621, t623)), vdup_n_f32(0));
        [[gnu::nodebug]] v4f t625 = vcombine_f32(vget_low_f32(vmulq_f32(t624, t624)), vdup_n_f32(0));
        v4f t626 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t620, t625)), vdup_n_f32(0));
        [[gnu::nodebug]] v4f t627 = vcombine_f32(vget_low_f32(vmulq_f32(t624, t626)), vdup_n_f32(0));
        [[gnu::nodebug]] f32 t628 = t488 * vgetq_lane_f32(t627, 0);
        [[gnu::nodebug]] f32 m812;
        [[gnu::nodebug]] f32 m811;
        if (m288 == 0) {
            u32 v337 = (u32)self->mUnk121;
            [[gnu::nodebug]] f32 m659;
            [[gnu::nodebug]] f32 m658;
            if (v337 == 0) {
                m659 = v313;
                m658 = t486;
            } else {
                f32 v338 = At<f32>(self, 0x108);
                [[gnu::nodebug]] f32 t629 = __builtin_elementwise_fma(v336, m444, v338);
                At<f32>(self, 0x108) = t629;
                [[gnu::nodebug]] f32 m652;
                [[gnu::nodebug]] f32 m651;
                if (t628 <= t629) {
                    self->mUnk121 = 0x0;
                    m652 = v313;
                    m651 = t486;
                } else {
                    u32 t630 = __builtin_bit_cast(u32, v313);
                    [[gnu::nodebug]] f32 m646;
                    [[gnu::nodebug]] f32 m647;
                    if ((u32)(0x7F800000u & (u32)~t630) == 0) {
                        m646 = 0.0f;  // warm 50
                        m647 = 0.0f;  // warm 50
                    } else {
                        u32 t631 = __builtin_bit_cast(u32, t486);
                        u32 t632 = (u32)(t631 & 0x7F800000u);
                        [[gnu::nodebug]] f32 m641;
                        [[gnu::nodebug]] f32 m642;
                        if (t632 == 0x7F800000u) {
                            m641 = 0.0f;  // warm 51
                            m642 = 0.0f;  // warm 51
                        } else {
                            [[gnu::nodebug]] f32 t633 = t486 * t486;
                            [[gnu::nodebug]] f32 t634 = __builtin_elementwise_fma(v313, v313, t633);
                            f32 v339 = At<f32>(G_71013BE960, 0);
                            [[gnu::nodebug]] f32 m637;
                            [[gnu::nodebug]] f32 m638;
                            if (!(t634 >= v339)) {
                                m637 = 0.0f;
                                m638 = 0.0f;
                            } else {
                                [[gnu::nodebug]] f32 m632;
                                if (!(t488 > 0.0f)) {
                                    m632 = 0.0f;  // warm 52
                                } else {
                                    v4f t635 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t488, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v333), vcreate_u64(v334))), 0);
                                    f64 v340 = At<f64>(G_71013BF2E0, 0);
                                    v4f t636 = vcombine_f32(vget_low_f32(vmaxq_f32(t635, vreinterpretq_f32_f64(vsetq_lane_f64(v340, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                    v4f t637 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t636)), vdup_n_f32(0));
                                    [[gnu::nodebug]] v4f t638 = vcombine_f32(vget_low_f32(vmulq_f32(t637, t637)), vdup_n_f32(0));
                                    v4f t639 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t636, t638)), vdup_n_f32(0));
                                    [[gnu::nodebug]] v4f t640 = vcombine_f32(vget_low_f32(vmulq_f32(t637, t639)), vdup_n_f32(0));
                                    [[gnu::nodebug]] v4f t641 = vcombine_f32(vget_low_f32(vmulq_f32(t640, t640)), vdup_n_f32(0));
                                    v4f t642 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t636, t641)), vdup_n_f32(0));
                                    [[gnu::nodebug]] v4f t643 = vcombine_f32(vget_low_f32(vmulq_f32(t640, t642)), vdup_n_f32(0));
                                    [[gnu::nodebug]] f32 t644 = t488 * vgetq_lane_f32(t643, 0);
                                    m632 = t644;
                                }
                                f32 t645 = 1.0f / m632;
                                [[gnu::nodebug]] f32 t646 = t645 * v313;
                                [[gnu::nodebug]] f32 t647 = t645 * t486;
                                m637 = t646;
                                m638 = t647;
                            }
                            m641 = m637;
                            m642 = m638;
                        }
                        m646 = m641;
                        m647 = m642;
                    }
                    [[gnu::nodebug]] f32 t648 = m646 * t629;
                    [[gnu::nodebug]] f32 t649 = m647 * t629;
                    self->mUnkF0 = t648;
                    self->mUnkF4 = t649;
                    m652 = t648;
                    m651 = t649;
                }
                m659 = m652;
                m658 = m651;
            }
            m812 = m659;
            m811 = m658;
        } else {
            f32 v341 = At<f32>(self, 0x108);
            u32 v342 = (u32)self->mUnk121;
            [[gnu::nodebug]] f32 m804;
            [[gnu::nodebug]] f32 m803;
            if (t628 < v341) {
                At<f32>(self, 0x108) = t628;
                [[gnu::nodebug]] f32 m712;
                [[gnu::nodebug]] f32 m711;
                if (!(v336 > 0.0f)) {
                    At<u32>(self, 0x108) = 0x0;
                    [[gnu::nodebug]] f32 m686;
                    [[gnu::nodebug]] f32 m685;
                    if (v342 != 0) {
                        u32 t650 = __builtin_bit_cast(u32, v313);
                        [[gnu::nodebug]] f32 m680;
                        [[gnu::nodebug]] f32 m681;
                        if ((u32)(0x7F800000u & (u32)~t650) == 0) {
                            m680 = 0.0f;  // warm 53
                            m681 = 0.0f;  // warm 53
                        } else {
                            u32 t651 = __builtin_bit_cast(u32, t486);
                            u32 t652 = (u32)(t651 & 0x7F800000u);
                            [[gnu::nodebug]] f32 m675;
                            [[gnu::nodebug]] f32 m676;
                            if (t652 == 0x7F800000u) {
                                m675 = 0.0f;  // warm 54
                                m676 = 0.0f;  // warm 54
                            } else {
                                [[gnu::nodebug]] f32 t653 = t486 * t486;
                                [[gnu::nodebug]] f32 t654 = __builtin_elementwise_fma(v313, v313, t653);
                                f32 v343 = At<f32>(G_71013BE960, 0);
                                [[gnu::nodebug]] f32 m671;
                                [[gnu::nodebug]] f32 m672;
                                if (!(t654 >= v343)) {
                                    m671 = 0.0f;
                                    m672 = 0.0f;
                                } else {
                                    [[gnu::nodebug]] f32 m666;
                                    if (!(t488 > 0.0f)) {
                                        m666 = 0.0f;  // warm 55
                                    } else {
                                        v4f t655 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t488, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v333), vcreate_u64(v334))), 0);
                                        f64 v344 = At<f64>(G_71013BF2E0, 0);
                                        v4f t656 = vcombine_f32(vget_low_f32(vmaxq_f32(t655, vreinterpretq_f32_f64(vsetq_lane_f64(v344, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                        v4f t657 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t656)), vdup_n_f32(0));
                                        [[gnu::nodebug]] v4f t658 = vcombine_f32(vget_low_f32(vmulq_f32(t657, t657)), vdup_n_f32(0));
                                        v4f t659 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t656, t658)), vdup_n_f32(0));
                                        [[gnu::nodebug]] v4f t660 = vcombine_f32(vget_low_f32(vmulq_f32(t657, t659)), vdup_n_f32(0));
                                        [[gnu::nodebug]] v4f t661 = vcombine_f32(vget_low_f32(vmulq_f32(t660, t660)), vdup_n_f32(0));
                                        v4f t662 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t656, t661)), vdup_n_f32(0));
                                        [[gnu::nodebug]] v4f t663 = vcombine_f32(vget_low_f32(vmulq_f32(t660, t662)), vdup_n_f32(0));
                                        [[gnu::nodebug]] f32 t664 = t488 * vgetq_lane_f32(t663, 0);
                                        m666 = t664;
                                    }
                                    f32 t665 = 1.0f / m666;
                                    [[gnu::nodebug]] f32 t666 = t665 * v313;
                                    [[gnu::nodebug]] f32 t667 = t665 * t486;
                                    m671 = t666;
                                    m672 = t667;
                                }
                                m675 = m671;
                                m676 = m672;
                            }
                            m680 = m675;
                            m681 = m676;
                        }
                        [[gnu::nodebug]] f32 t668 = m680 * 0.0f;
                        [[gnu::nodebug]] f32 t669 = m681 * 0.0f;
                        self->mUnkF0 = t668;
                        self->mUnkF4 = t669;
                        m686 = t668;
                        m685 = t669;
                    } else {
                        m686 = v313;
                        m685 = t486;
                    }
                    m712 = m686;
                    m711 = m685;
                } else {
                    [[gnu::nodebug]] f32 t670 = __builtin_elementwise_fma(-(v336), m444, t628);
                    self->mUnk121 = 0x1;
                    f32 t671 = 0.0f - t670;
                    f32 t672 = (t671 >= 0.0f) ? 0.0f : t670;
                    At<f32>(self, 0x108) = t672;
                    u32 t673 = __builtin_bit_cast(u32, v313);
                    [[gnu::nodebug]] f32 m706;
                    [[gnu::nodebug]] f32 m707;
                    if ((u32)(0x7F800000u & (u32)~t673) == 0) {
                        m706 = 0.0f;  // warm 56
                        m707 = 0.0f;  // warm 56
                    } else {
                        u32 t674 = __builtin_bit_cast(u32, t486);
                        u32 t675 = (u32)(t674 & 0x7F800000u);
                        [[gnu::nodebug]] f32 m701;
                        [[gnu::nodebug]] f32 m702;
                        if (t675 == 0x7F800000u) {
                            m701 = 0.0f;  // warm 57
                            m702 = 0.0f;  // warm 57
                        } else {
                            [[gnu::nodebug]] f32 t676 = t486 * t486;
                            [[gnu::nodebug]] f32 t677 = __builtin_elementwise_fma(v313, v313, t676);
                            f32 v345 = At<f32>(G_71013BE960, 0);
                            [[gnu::nodebug]] f32 m697;
                            [[gnu::nodebug]] f32 m698;
                            if (!(t677 >= v345)) {
                                m697 = 0.0f;
                                m698 = 0.0f;
                            } else {
                                [[gnu::nodebug]] f32 m692;
                                if (!(t488 > 0.0f)) {
                                    m692 = 0.0f;  // warm 58
                                } else {
                                    v4f t678 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t488, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v333), vcreate_u64(v334))), 0);
                                    f64 v346 = At<f64>(G_71013BF2E0, 0);
                                    v4f t679 = vcombine_f32(vget_low_f32(vmaxq_f32(t678, vreinterpretq_f32_f64(vsetq_lane_f64(v346, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                    v4f t680 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t679)), vdup_n_f32(0));
                                    [[gnu::nodebug]] v4f t681 = vcombine_f32(vget_low_f32(vmulq_f32(t680, t680)), vdup_n_f32(0));
                                    v4f t682 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t679, t681)), vdup_n_f32(0));
                                    [[gnu::nodebug]] v4f t683 = vcombine_f32(vget_low_f32(vmulq_f32(t680, t682)), vdup_n_f32(0));
                                    [[gnu::nodebug]] v4f t684 = vcombine_f32(vget_low_f32(vmulq_f32(t683, t683)), vdup_n_f32(0));
                                    v4f t685 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t679, t684)), vdup_n_f32(0));
                                    [[gnu::nodebug]] v4f t686 = vcombine_f32(vget_low_f32(vmulq_f32(t683, t685)), vdup_n_f32(0));
                                    [[gnu::nodebug]] f32 t687 = t488 * vgetq_lane_f32(t686, 0);
                                    m692 = t687;
                                }
                                f32 t688 = 1.0f / m692;
                                [[gnu::nodebug]] f32 t689 = t688 * v313;
                                [[gnu::nodebug]] f32 t690 = t688 * t486;
                                m697 = t689;
                                m698 = t690;
                            }
                            m701 = m697;
                            m702 = m698;
                        }
                        m706 = m701;
                        m707 = m702;
                    }
                    [[gnu::nodebug]] f32 t691 = m706 * t672;
                    [[gnu::nodebug]] f32 t692 = m707 * t672;
                    self->mUnkF0 = t691;
                    self->mUnkF4 = t692;
                    m712 = t691;
                    m711 = t692;
                }
                m804 = m712;
                m803 = m711;
            } else {
                [[gnu::nodebug]] f32 m796;
                [[gnu::nodebug]] f32 m795;
                if (v342 == 0) {
                    At<f32>(self, 0x108) = t628;
                    [[gnu::nodebug]] f32 m765;
                    [[gnu::nodebug]] f32 m764;
                    if (!(v336 > 0.0f)) {
                        At<u32>(self, 0x108) = 0x0;
                        [[gnu::nodebug]] f32 m739;
                        [[gnu::nodebug]] f32 m738;
                        if (v342 != 0) {
                            u32 t693 = __builtin_bit_cast(u32, v313);
                            [[gnu::nodebug]] f32 m733;
                            [[gnu::nodebug]] f32 m734;
                            if ((u32)(0x7F800000u & (u32)~t693) == 0) {
                                m733 = 0.0f;  // warm 59
                                m734 = 0.0f;  // warm 59
                            } else {
                                u32 t694 = __builtin_bit_cast(u32, t486);
                                u32 t695 = (u32)(t694 & 0x7F800000u);
                                [[gnu::nodebug]] f32 m728;
                                [[gnu::nodebug]] f32 m729;
                                if (t695 == 0x7F800000u) {
                                    m728 = 0.0f;  // warm 60
                                    m729 = 0.0f;  // warm 60
                                } else {
                                    [[gnu::nodebug]] f32 t696 = t486 * t486;
                                    [[gnu::nodebug]] f32 t697 = __builtin_elementwise_fma(v313, v313, t696);
                                    f32 v347 = At<f32>(G_71013BE960, 0);
                                    [[gnu::nodebug]] f32 m724;
                                    [[gnu::nodebug]] f32 m725;
                                    if (!(t697 >= v347)) {
                                        m724 = 0.0f;
                                        m725 = 0.0f;
                                    } else {
                                        [[gnu::nodebug]] f32 m719;
                                        if (!(t488 > 0.0f)) {
                                            m719 = 0.0f;  // warm 61
                                        } else {
                                            v4f t698 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t488, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v333), vcreate_u64(v334))), 0);
                                            f64 v348 = At<f64>(G_71013BF2E0, 0);
                                            v4f t699 = vcombine_f32(vget_low_f32(vmaxq_f32(t698, vreinterpretq_f32_f64(vsetq_lane_f64(v348, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                            v4f t700 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t699)), vdup_n_f32(0));
                                            [[gnu::nodebug]] v4f t701 = vcombine_f32(vget_low_f32(vmulq_f32(t700, t700)), vdup_n_f32(0));
                                            v4f t702 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t699, t701)), vdup_n_f32(0));
                                            [[gnu::nodebug]] v4f t703 = vcombine_f32(vget_low_f32(vmulq_f32(t700, t702)), vdup_n_f32(0));
                                            [[gnu::nodebug]] v4f t704 = vcombine_f32(vget_low_f32(vmulq_f32(t703, t703)), vdup_n_f32(0));
                                            v4f t705 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t699, t704)), vdup_n_f32(0));
                                            [[gnu::nodebug]] v4f t706 = vcombine_f32(vget_low_f32(vmulq_f32(t703, t705)), vdup_n_f32(0));
                                            [[gnu::nodebug]] f32 t707 = t488 * vgetq_lane_f32(t706, 0);
                                            m719 = t707;
                                        }
                                        f32 t708 = 1.0f / m719;
                                        [[gnu::nodebug]] f32 t709 = t708 * v313;
                                        [[gnu::nodebug]] f32 t710 = t708 * t486;
                                        m724 = t709;
                                        m725 = t710;
                                    }
                                    m728 = m724;
                                    m729 = m725;
                                }
                                m733 = m728;
                                m734 = m729;
                            }
                            [[gnu::nodebug]] f32 t711 = m733 * 0.0f;
                            [[gnu::nodebug]] f32 t712 = m734 * 0.0f;
                            self->mUnkF0 = t711;
                            self->mUnkF4 = t712;
                            m739 = t711;
                            m738 = t712;
                        } else {
                            m739 = v313;
                            m738 = t486;
                        }
                        m765 = m739;
                        m764 = m738;
                    } else {
                        [[gnu::nodebug]] f32 t713 = __builtin_elementwise_fma(-(v336), m444, t628);
                        self->mUnk121 = 0x1;
                        f32 t714 = 0.0f - t713;
                        f32 t715 = (t714 >= 0.0f) ? 0.0f : t713;
                        At<f32>(self, 0x108) = t715;
                        u32 t716 = __builtin_bit_cast(u32, v313);
                        [[gnu::nodebug]] f32 m759;
                        [[gnu::nodebug]] f32 m760;
                        if ((u32)(0x7F800000u & (u32)~t716) == 0) {
                            m759 = 0.0f;  // warm 62
                            m760 = 0.0f;  // warm 62
                        } else {
                            u32 t717 = __builtin_bit_cast(u32, t486);
                            u32 t718 = (u32)(t717 & 0x7F800000u);
                            [[gnu::nodebug]] f32 m754;
                            [[gnu::nodebug]] f32 m755;
                            if (t718 == 0x7F800000u) {
                                m754 = 0.0f;  // warm 63
                                m755 = 0.0f;  // warm 63
                            } else {
                                [[gnu::nodebug]] f32 t719 = t486 * t486;
                                [[gnu::nodebug]] f32 t720 = __builtin_elementwise_fma(v313, v313, t719);
                                f32 v349 = At<f32>(G_71013BE960, 0);
                                [[gnu::nodebug]] f32 m750;
                                [[gnu::nodebug]] f32 m751;
                                if (!(t720 >= v349)) {
                                    m750 = 0.0f;
                                    m751 = 0.0f;
                                } else {
                                    [[gnu::nodebug]] f32 m745;
                                    if (!(t488 > 0.0f)) {
                                        m745 = 0.0f;  // warm 64
                                    } else {
                                        v4f t721 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t488, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v333), vcreate_u64(v334))), 0);
                                        f64 v350 = At<f64>(G_71013BF2E0, 0);
                                        v4f t722 = vcombine_f32(vget_low_f32(vmaxq_f32(t721, vreinterpretq_f32_f64(vsetq_lane_f64(v350, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                        v4f t723 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t722)), vdup_n_f32(0));
                                        [[gnu::nodebug]] v4f t724 = vcombine_f32(vget_low_f32(vmulq_f32(t723, t723)), vdup_n_f32(0));
                                        v4f t725 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t722, t724)), vdup_n_f32(0));
                                        [[gnu::nodebug]] v4f t726 = vcombine_f32(vget_low_f32(vmulq_f32(t723, t725)), vdup_n_f32(0));
                                        [[gnu::nodebug]] v4f t727 = vcombine_f32(vget_low_f32(vmulq_f32(t726, t726)), vdup_n_f32(0));
                                        v4f t728 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t722, t727)), vdup_n_f32(0));
                                        [[gnu::nodebug]] v4f t729 = vcombine_f32(vget_low_f32(vmulq_f32(t726, t728)), vdup_n_f32(0));
                                        [[gnu::nodebug]] f32 t730 = t488 * vgetq_lane_f32(t729, 0);
                                        m745 = t730;
                                    }
                                    f32 t731 = 1.0f / m745;
                                    [[gnu::nodebug]] f32 t732 = t731 * v313;
                                    [[gnu::nodebug]] f32 t733 = t731 * t486;
                                    m750 = t732;
                                    m751 = t733;
                                }
                                m754 = m750;
                                m755 = m751;
                            }
                            m759 = m754;
                            m760 = m755;
                        }
                        [[gnu::nodebug]] f32 t734 = m759 * t715;
                        [[gnu::nodebug]] f32 t735 = m760 * t715;
                        self->mUnkF0 = t734;
                        self->mUnkF4 = t735;
                        m765 = t734;
                        m764 = t735;
                    }
                    m796 = m765;
                    m795 = m764;
                } else {
                    [[gnu::nodebug]] f32 m772;
                    if (v336 > 0.0f) {
                        [[gnu::nodebug]] f32 t736 = __builtin_elementwise_fma(-(v336), m444, v341);
                        self->mUnk121 = 0x1;
                        f32 t737 = 0.0f - t736;
                        f32 t738 = (t737 >= 0.0f) ? 0.0f : t736;
                        m772 = t738;
                    } else {
                        m772 = 0.0f;
                    }
                    At<f32>(self, 0x108) = m772;
                    u32 t739 = __builtin_bit_cast(u32, v313);
                    [[gnu::nodebug]] f32 m790;
                    [[gnu::nodebug]] f32 m791;
                    if ((u32)(0x7F800000u & (u32)~t739) == 0) {
                        m790 = 0.0f;  // warm 65
                        m791 = 0.0f;  // warm 65
                    } else {
                        u32 t740 = __builtin_bit_cast(u32, t486);
                        u32 t741 = (u32)(t740 & 0x7F800000u);
                        [[gnu::nodebug]] f32 m785;
                        [[gnu::nodebug]] f32 m786;
                        if (t741 == 0x7F800000u) {
                            m785 = 0.0f;  // warm 66
                            m786 = 0.0f;  // warm 66
                        } else {
                            [[gnu::nodebug]] f32 t742 = t486 * t486;
                            [[gnu::nodebug]] f32 t743 = __builtin_elementwise_fma(v313, v313, t742);
                            f32 v351 = At<f32>(G_71013BE960, 0);
                            [[gnu::nodebug]] f32 m781;
                            [[gnu::nodebug]] f32 m782;
                            if (!(t743 >= v351)) {
                                m781 = 0.0f;
                                m782 = 0.0f;
                            } else {
                                [[gnu::nodebug]] f32 m776;
                                if (!(t488 > 0.0f)) {
                                    m776 = 0.0f;  // warm 67
                                } else {
                                    v4f t744 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t488, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v333), vcreate_u64(v334))), 0);
                                    f64 v352 = At<f64>(G_71013BF2E0, 0);
                                    v4f t745 = vcombine_f32(vget_low_f32(vmaxq_f32(t744, vreinterpretq_f32_f64(vsetq_lane_f64(v352, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                    v4f t746 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t745)), vdup_n_f32(0));
                                    [[gnu::nodebug]] v4f t747 = vcombine_f32(vget_low_f32(vmulq_f32(t746, t746)), vdup_n_f32(0));
                                    v4f t748 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t745, t747)), vdup_n_f32(0));
                                    [[gnu::nodebug]] v4f t749 = vcombine_f32(vget_low_f32(vmulq_f32(t746, t748)), vdup_n_f32(0));
                                    [[gnu::nodebug]] v4f t750 = vcombine_f32(vget_low_f32(vmulq_f32(t749, t749)), vdup_n_f32(0));
                                    v4f t751 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t745, t750)), vdup_n_f32(0));
                                    [[gnu::nodebug]] v4f t752 = vcombine_f32(vget_low_f32(vmulq_f32(t749, t751)), vdup_n_f32(0));
                                    [[gnu::nodebug]] f32 t753 = t488 * vgetq_lane_f32(t752, 0);
                                    m776 = t753;
                                }
                                f32 t754 = 1.0f / m776;
                                [[gnu::nodebug]] f32 t755 = t754 * v313;
                                [[gnu::nodebug]] f32 t756 = t754 * t486;
                                m781 = t755;
                                m782 = t756;
                            }
                            m785 = m781;
                            m786 = m782;
                        }
                        m790 = m785;
                        m791 = m786;
                    }
                    [[gnu::nodebug]] f32 t757 = m790 * m772;
                    [[gnu::nodebug]] f32 t758 = m791 * m772;
                    self->mUnkF0 = t757;
                    self->mUnkF4 = t758;
                    m796 = t757;
                    m795 = t758;
                }
                m804 = m796;
                m803 = m795;
            }
            m812 = m804;
            m811 = m803;
        }
        m820 = m812;
        m819 = m811;
    }
    f32 v353 = self->mUnkE0;
    f32 t759 = __builtin_fabsf(v353);
    [[gnu::nodebug]] f32 m828;
    if (!(t759 > 1.0f)) {
        m828 = 0.0f;
    } else {
        f32 t760 = 1.0f - t759;
        [[gnu::nodebug]] f32 t761 = __builtin_elementwise_fma(r3, 2.0f, -1.0f);
        f32 t762 = -(t760);
        f32 t763 = (m820 >= 0.0f) ? t760 : t762;
        f32 t764 = t763 / t761;
        m828 = t764;
    }
    f32 v354 = self->mUnkE4;
    self->mUnkF8 = m828;
    f32 t765 = __builtin_fabsf(v354);
    [[gnu::nodebug]] f32 m830;
    if (!(t765 > 1.0f)) {
        m830 = 0.0f;
    } else {
        f32 t766 = 1.0f - t765;
        [[gnu::nodebug]] f32 t767 = __builtin_elementwise_fma(r5, 2.0f, -1.0f);
        f32 t768 = -(t766);
        f32 t769 = (m819 >= 0.0f) ? t766 : t768;
        f32 t770 = t769 / t767;
        m830 = t770;
    }
    self->mUnkFC = m830;
    f32 v355 = At<f32>(G_71013BEA48, 0);
    f32 t771 = v355 - v353;
    f32 t772 = v355 - v354;
    f32 t773 = (t771 >= 0.0f) ? v355 : v353;
    f32 t774 = t773 + v355;
    f32 v356 = At<f32>(G_71013BEF08, 0);
    f32 t775 = (t774 >= 0.0f) ? v356 : t773;
    f32 t776 = (t772 >= 0.0f) ? v355 : v354;
    f32 t777 = t776 + v355;
    f32 t778 = (t777 >= 0.0f) ? v356 : t776;
    At<f32>(self, 0xE8) = t775;
    At<f32>(self, 0xEC) = t778;
    return {t778, t776, t775, v356};
}
