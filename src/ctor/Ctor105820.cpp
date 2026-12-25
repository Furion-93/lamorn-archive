// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

struct Floats3f {
    f32 f0, f1, f2;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71017BDB50[] __asm__("g_71017BDB50");
void Fn_7100085A70(u64, void*, u64, void*) __asm__("Fn_7100085A70");
Floats3f Fn_7100105E58(void*, void*, u64) __asm__("Fn_7100105E58");
u64 Fn_7100105EE0(u64, void*, u32, void*) __asm__("Fn_7100105EE0");
Result Fn_7100107390(void*, u64) __asm__("Fn_7100107390");
Floats4f Fn_71001B8A40(void*, void*) __asm__("Fn_71001B8A40");
Result Fn_71003C6BA0(void*) __asm__("Fn_71003C6BA0");
Result Fn_710061577C(void*, void*, u32, u32, void*) __asm__("Fn_710061577C");
Result Fn_71007195F0(void*) __asm__("Fn_71007195F0");
u64 Fn_Init105BC0(u64, void*, void*, u64) __asm__("_Z10Init105BC0P9Obj105BC0PhS1_mmmmmffffffff");
u64 Fn_Init107454(void*, void*, u32) __asm__("_Z10Init107454P9Obj107454Phj");
Floats3f Fn_Normalized(void*) __asm__("_Z10NormalizedPK9AudioVec3");
Result Fn_QuatToMatrix(void*) __asm__("_Z12QuatToMatrixRK5QuatW");

struct Obj105820 {
    u8 mPad0[0x38];
    u32 mUnk38;  // 0x38
    u8 mPad3C[0xC];
    u64 mUnk48;  // 0x48
};

void Init105820(Obj105820* self, u8* a1, u64 a2);

// 0x7100105820
void Init105820(Obj105820* self, u8* a1, u64 a2) {
    alignas(4) u8 loc3C[0x184];
    alignas(16) u8 loc0[0x3C];
    u64 v0 = self->mUnk48;
    u64 t0 = (u64)((u64)(u32)a2 & 0xFFFFull);
    u64 t1 = (u64)((u8*)v0) + (t0 << 2);
    u32 v1 = At<u32>((void*)t1, 0x0);
    u64 m65;
    if ((u32)(v1 + 0x1u) == 0) {
        u32 v2 = self->mUnk38;
        u64 t2 = (u64)((u64)v2 & 0x1FFFFull);
        u64 t4 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t2];
        u64 v3 = At<u64>((void*)t4, 0x0);
        u64 v4 = At<u64>((void*)v3, 0x0);
        u64 v5 = At<u64>((void*)v4, 0x10);
        ((void (*)(u64))v5)(v3);
        u64 v6 = At<u64>((void*)v3, 0x1B8);
        u32 v7 = At<u32>((void*)v3, 0x190);
        At<u64>(loc0, 0x0) = v3;
        u64 t5 = (u64)(v6 + (u64)(u64)(u32)(u32)t0 * (u64)(u64)(u32)0x30u);
        u64 t6 = (u64)(((s32)v7 > (s32)(u32)(u16)(u32)a2) ? t5 : (u64)(u64)G_71013C0168);
        f32 v8 = At<f32>((void*)t6, 0xC);
        f32 v9 = At<f32>((void*)t6, 0x1C);
        f32 v10 = At<f32>((void*)t6, 0x2C);
        At<void*>(loc3C, 0xF4) = G_71017BDB50;
        At<f32>(loc3C, 0x100) = v8;
        At<f32>(loc3C, 0x104) = v9;
        At<f32>(loc3C, 0x108) = v10;
        new ((loc3C + 0xB4)) Result(Fn_710061577C(self, (u8*)a1 + 0x38, 0x6E8453BA, 0xD898656D, (loc3C + 0xF4)));
        new ((loc3C + 0x4C)) Result(Fn_71007195F0((loc3C + 0xB4)));
        u64 v11 = At<u64>(loc3C, 0x4C);
        u64 v12 = At<u64>(loc3C, 0x54);
        if ((u8*)v12 == (u8*)v11) {
            At<u32>(loc3C, 0x120) = 0xFFFFFFFF;
        } else {
            At<u32>(loc3C, 0x120) = 0xFFFFFFFF;
            f32 l0 = 3.4028234663852886e+38f;
            for (;;) {
                u32 v13 = At<u32>(loc3C, 0xAC);
                f32 m30;
                if ((u32)(v13 + 0x1u) == 0) {
                    m30 = l0;
                } else {
                    u64 t7 = (u64)((u64)v13 & 0x1FFFFull);
                    u64 t9 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t7];
                    u64 v14 = At<u64>((void*)t9, 0x0);
                    f32 m28;
                    if (v14 == 0) {
                        m28 = l0;
                    } else {
                        u32 v15 = At<u32>((void*)v14, 0x18);
                        f32 m26;
                        if (v15 != v13) {
                            m26 = l0;
                        } else {
                            u32 v16 = (u32)At<u8>((void*)v14, 0x1C);
                            u32 t10 = (u32)(v16 & 0x6u);
                            f32 m24;
                            if (t10 != 0x2u) {
                                m24 = l0;
                            } else {
                                u64 v17 = At<u64>((void*)v14, 0x0);
                                u64 v18 = At<u64>((void*)v17, 0x10);
                                u64 r3 = ((u64 (*)(u64))v18)(v14);
                                f32 m20;
                                if ((u32)r3 != 0xD898656Du) {
                                    m20 = l0;
                                } else {
                                    u64 r4 = Fn_Init105BC0(v14, a1, (loc3C + 0x100), 0x1);
                                    f32 m16;
                                    if ((u32)((u32)r4 + 0x1u) == 0) {
                                        m16 = l0;
                                    } else {
                                        u32 t11 = (u32)((u32)r4 & 0x1FFFFu);
                                        u64 t12 = (u64)(((u64)t11 & 0xFFFFFFFF) << 4);
                                        u64 t13 = (u64)((u8*)a1 + 0x570160) + t12;
                                        u64 v19 = At<u64>((void*)t13, 0x0);
                                        f32 m13;
                                        if (v19 == 0) {
                                            m13 = l0;
                                        } else {
                                            u32 v20 = At<u32>((void*)v19, 0x18);
                                            f32 m10;
                                            if (v20 != (u32)r4) {
                                                m10 = l0;
                                            } else {
                                                u32 v21 = (u32)At<u8>((void*)v19, 0x1C);
                                                u32 t14 = (u32)(v21 & 0x6u);
                                                f32 m7;
                                                if (t14 != 0x2u) {
                                                    m7 = l0;
                                                } else {
                                                    u64 v22 = At<u64>((void*)v19, 0x0);
                                                    u64 v23 = At<u64>((void*)v22, 0x10);
                                                    u64 r5 = ((u64 (*)(u64))v23)(v19);
                                                    f32 m6;
                                                    if ((u32)r5 != 0xD898656Du) {
                                                        m6 = l0;
                                                    } else {
                                                        u64 v24 = At<u64>((void*)v19, 0x20);
                                                        f32 v25 = At<f32>(loc3C, 0x100);
                                                        f32 v26 = At<f32>(loc3C, 0x104);
                                                        u64 v27 = At<u64>((void*)v24, 0x38);
                                                        f32 v28 = At<f32>((void*)v27, 0x3C);
                                                        f32 v29 = At<f32>((void*)v27, 0x40);
                                                        f32 t15 = v29 - v26;
                                                        f32 v30 = At<f32>(loc3C, 0x108);
                                                        f32 t16 = v28 - v25;
                                                        f32 v31 = At<f32>((void*)v27, 0x44);
                                                        [[gnu::nodebug]] f32 t17 = t15 * t15;
                                                        f32 t18 = v31 - v30;
                                                        f32 t19 = __builtin_elementwise_fma(t16, t16, t17);
                                                        f32 t20 = __builtin_elementwise_fma(t18, t18, t19);
                                                        f32 m0;
                                                        if (!(t20 < l0)) {
                                                            m0 = l0;
                                                        } else {
                                                            u32 v32 = At<u32>((void*)v19, 0x18);
                                                            At<u32>(loc3C, 0x120) = v32;
                                                            m0 = t20;
                                                        }
                                                        m6 = m0;
                                                    }
                                                    m7 = m6;
                                                }
                                                m10 = m7;
                                            }
                                            m13 = m10;
                                        }
                                        m16 = m13;
                                    }
                                    m20 = m16;
                                }
                                m24 = m20;
                            }
                            m26 = m24;
                        }
                        m28 = m26;
                    }
                    m30 = m28;
                }
                u64 v33 = At<u64>(loc3C, 0x54);
                u64 v34 = At<u64>(loc3C, 0x5C);
                Fn_7100085A70(v34, (loc3C + 0x4C), v33, (loc3C + 0x64));
                u64 v35 = At<u64>(loc3C, 0x4C);
                u64 v36 = At<u64>(loc3C, 0x54);
                if ((u8*)v36 != (u8*)v35) {
                    l0 = m30;
                    continue;
                } else {
                    break;
                }
            }
        }
        u64 v37 = self->mUnk48;
        u32 v38 = At<u32>(loc3C, 0x120);
        u64 t21 = (u64)((u8*)v37) + (t0 << 2);
        At<u32>((void*)t21, 0x0) = v38;
        u64 r7 = Fn_Init107454(self, a1, (u64)(u32)a2);
        u64 v39 = self->mUnk48;
        u64 t22 = (u64)((u8*)v39) + (t0 << 2);
        u32 v40 = At<u32>((void*)t22, 0x0);
        u64 m59;
        if ((u32)(v40 + 0x1u) == 0) {
            m59 = r7;
        } else {
            Floats3f r8 = Fn_7100105E58((u8*)self + 0x50, a1, (u64)v40);
            u64 xj8_0 = JUNK_X(0);
            f32 v41 = At<f32>(loc3C, 0x100);
            f32 v42 = At<f32>(loc3C, 0x104);
            f32 v43 = At<f32>((void*)t6, 0x24);
            f32 t23 = r8.f1 - v42;
            f32 v44 = At<f32>((void*)t6, 0x14);
            f32 t24 = r8.f0 - v41;
            f32 v45 = At<f32>(loc3C, 0x108);
            f32 t25 = t23 * v44;
            f32 t26 = r8.f2 - v45;
            f32 v46 = At<f32>((void*)t6, 0x4);
            f32 t27 = __builtin_elementwise_fma(t24, v46, t25);
            f32 t28 = __builtin_elementwise_fma(t26, v43, t27);
            f32 t29 = v46 * t28;
            f32 t30 = v44 * t28;
            f32 t31 = v43 * t28;
            f32 t32 = t24 - t29;
            f32 t33 = t23 - t30;
            f32 t34 = t26 - t31;
            u32 t35 = __builtin_bit_cast(u32, t32);
            u32 t36 = __builtin_bit_cast(u32, t33);
            At<f32>(loc3C, 0x40) = t32;
            At<f32>(loc3C, 0x44) = t33;
            At<f32>(loc3C, 0x48) = t34;
            u32 t37 = (u32)(0x7F800000u & ~ t35);
            u32 t38 = (u32)(0x7F800000u & ~ t36);
            u32 t39 = __builtin_bit_cast(u32, t34);
            u32 t40 = (u32)(t39 & 0x7F800000u);
            u64 m53;
            if (((t37 != 0x0u) ? t38 != 0x0u : 0) ? t40 == 0x7F800000u : 1) {
                m53 = xj8_0;
            } else {
                f32 t41 = t33 * t33;
                f32 t42 = __builtin_elementwise_fma(t32, t32, t41);
                f32 t43 = __builtin_elementwise_fma(t34, t34, t42);
                f32 v47 = G_71013BE960;
                u64 m47;
                if (!(t43 >= v47)) {
                    m47 = xj8_0;
                } else {
                    f32 v48 = At<f32>((void*)t6, 0x8);
                    f32 v49 = At<f32>((void*)t6, 0x18);
                    At<f32>(loc3C, 0x4C) = v48;
                    At<f32>(loc3C, 0x50) = v49;
                    f32 v50 = At<f32>((void*)t6, 0x28);
                    At<f32>(loc3C, 0x54) = v50;
                    Floats3f r9 = Fn_Normalized((loc3C + 0x40));
                    At<f32>(loc3C, 0x0) = r9.f0;
                    At<f32>(loc3C, 0x4) = r9.f1;
                    At<f32>(loc3C, 0x8) = r9.f2;
                    Floats4f r10 = Fn_71001B8A40((loc3C + 0x4C), (loc3C + 0x0));
                    At<f32>(loc3C, 0x30) = r10.f0;
                    At<f32>(loc3C, 0x34) = r10.f1;
                    At<f32>(loc3C, 0x38) = r10.f2;
                    At<f32>(loc3C, 0x3C) = r10.f3;
                    new ((loc0 + 0xC)) Result(Fn_QuatToMatrix((loc3C + 0x30)));
                    new ((loc3C + 0x0)) Result(Fn_7100107390((loc0 + 0xC), t6));
                    new ((loc3C + 0x4C)) Result(Fn_71003C6BA0((loc3C + 0x0)));
                    u64 v51 = At<u64>(loc0, 0x0);
                    u64 r14 = Fn_7100105EE0(v51, a1, (u64)(u32)a2, (loc3C + 0x4C));
                    m47 = r14;
                }
                m53 = m47;
            }
            m59 = m53;
        }
        m65 = m59;
    } else {
        m65 = (u64)(u64)self;
    }

}
