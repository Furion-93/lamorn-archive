// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats2f {
    f32 f0, f1;
};

struct Floats3f {
    f32 f0, f1, f2;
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

extern u8 G_71013BE9B0[] __asm__("g_71013BE9B0") __attribute__((aligned(8)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
void Fn_710050FF28(u64) __asm__("Fn_710050FF28");
void Fn_710051564C(u64) __asm__("Fn_710051564C");
void Fn_7100543CB0(u64, u64, u64) __asm__("Fn_7100543CB0");
void Fn_710073A59C(void*, void*, void*, void*, f32, f32, f32) __asm__("Fn_710073A59C");
void Fn_710073A6C8(void*, void*, void*, void*, f32, f32, f32) __asm__("Fn_710073A6C8");
void Fn_710073A804(void*) __asm__("Fn_710073A804");
void Fn_710073AAB0(void*) __asm__("Fn_710073AAB0");
u64 Fn_71007C0AA8(u64) __asm__("Fn_71007C0AA8");
f32 Fn_7100C764A8(u32, u64, u64, u64, u64, u32, u64) __asm__("Fn_7100C764A8");
f32 Fn_7100EF3380() __asm__("Fn_7100EF3380");
u64 Fn_7100EF3390(u32) __asm__("Fn_7100EF3390");
f32 Fn_AngleBetween(void*, void*) __asm__("_Z12AngleBetweenRK5Vec3fS1_");
Floats2f Fn_FramePoint2C14F0_WorldPoint(u64) __asm__("_ZNK16FramePoint2C14F010WorldPointEv");
f32 Fn_GetF8312C(u64) __asm__("_Z9GetF8312CP9ObjF8312C");
Result Fn_Init6D044C(void*, u64, f32, f32) __asm__("_Z10Init6D044CP9Obj6D044Cmff");
Floats3f Fn_LocalPoint2BAD3C_WorldPoint(u64) __asm__("_ZNK16LocalPoint2BAD3C10WorldPointEv");
f32 Fn_SafeNormalize73A394(void*) __asm__("_Z19SafeNormalize73A394P9AudioVec3");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");
Floats3f Fn_SafeNormalizedXZ2181AC(void*) __asm__("_Z22SafeNormalizedXZ2181ACPK9AudioVec3");
f32 Fn_Vec3Length(void*) __asm__("_Z10Vec3LengthPK9AudioVec3");
void Fn_memcpy(u64, u64, u32) __asm__("memcpy");

struct Obj11168DC {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x88];
    u32 mUnk98;  // 0x98
    u8 mPad9C[0xC];
    u64 mUnkA8;  // 0xA8
    u8 mPadB0[0x8];
    u64 mUnkB8;  // 0xB8
};

void Init11168DC(Obj11168DC* self, u64 a1, u64 a2, u8* a3);

// 0x71011168DC
void Init11168DC(Obj11168DC* self, u64 a1, u64 a2, u8* a3) {
    alignas(16) u8 loc60[0xF0];
    alignas(4) u8 loc54[0xC];
    alignas(8) u8 loc8[0x48];
    u64 v0 = At<u64>(a3, 0x10);
    u32 v1 = At<u32>((void*)v0, 0x0);
    if (!(v1 == 0)) {
        u32 v2 = At<u32>(a3, 0x18);
        if (!(v2 > 0x1Fu)) {
            u32 v3 = At<u32>(a3, 0x1C);
            u32 t0 = (u32)(v1 - 0x1u);
            if ((((s32)v3 < (s32)v1) ? v3 <= 0x1Fu : 0) ? (s32)v2 < (s32)t0 : 0) {
                u64 v4 = At<u64>(a3, 0x0);
                u64 v5 = At<u64>((void*)v4, 0xA8);
                u64 v6 = At<u64>((void*)v5, 0x8);
                if (!(v6 == 0)) {
                    u64 v7 = self->mUnk08;
                    u32 v8 = At<u32>((void*)v7, 0x188);
                    if (v8 > 0x6u) {
                        u64 r0 = Fn_7100EF3390((u64)v8);
                        u64 v9 = self->mUnk08;
                        At<u32>(loc8, 0x2C) = (u32)r0;
                        u32 v10 = At<u32>((void*)v9, 0x188);
                        u32 t1 = (u32)(((v10 != 0x2u) ? v10 == 0x5u : 1) ? 1 : 0);
                        At<u32>(loc8, 0x40) = t1;
                        u64 t2 = (u64)(((u32)((u32)r0 & 0x1u) != 0) ? (u64)((u64)a3 + 0x1C) : (u64)((u64)a3 + 0x18));
                        u64 t3 = (u64)(((u32)((u32)r0 & 0x1u) != 0) ? (u64)((u64)a3 + 0x18) : (u64)((u64)a3 + 0x1C));
                        u64 v11 = (u64)(s32)At<u32>((void*)t2, 0x0);
                        u64 t4 = (u64)((u64)((u64)v0 + 0x8) + (u64)(s64)(s32)(u32)v11 * (u64)(s64)(s32)0x28u);
                        Floats2f r1 = Fn_FramePoint2C14F0_WorldPoint(t4);
                        u64 v12 = (u64)(s32)At<u32>((void*)t3, 0x0);
                        At<void*>(loc8, 0x30) = (u8*)v0 + 0x8;
                        u64 t5 = (u64)((u64)((u64)v0 + 0x8) + (u64)(s64)(s32)(u32)v12 * (u64)(s64)(s32)0x28u);
                        Floats2f r2 = Fn_FramePoint2C14F0_WorldPoint(t5);
                        u32 v13 = At<u32>(loc8, 0x40);
                        At<u8>(a3, 0x51) = (u8)v13;
                        if (!(r2.f1 > r1.f1)) {
                            u32 v14 = At<u32>((void*)v0, 0x0);
                            At<u64>(loc8, 0x18) = v6;
                            u64 m146;
                            if ((s32)v14 < (s32)0x2u) {
                                m146 = (u64)((u64)self + 0xB0);
                            } else {
                                u64 v15 = self->mUnk08;
                                u32 v16 = (u32)At<u8>((void*)v15, 0x19D);
                                u64 m142;
                                if (v10 == 0x5u) {
                                    u64 m50;
                                    if (v16 == 0) {
                                        m50 = (u64)((u64)self + 0xB0);
                                    } else {
                                        u64 v17 = At<u64>(loc8, 0x30);
                                        At<void*>(loc8, 0x20) = (u8*)a3 + 0x2C;
                                        u32 t6 = (u32)(v14 - 0x1u);
                                        At<void*>(loc8, 0x0) = (u8*)self + 0xB0;
                                        At<void*>(loc8, 0x8) = (u8*)v0 + 0x30;
                                        At<void*>(loc8, 0x38) = (u8*)a3 + 0x20;
                                        At<u64>(loc8, 0x40) = (u64)v14;
                                        At<u32>(loc8, 0x10) = 0x0;
                                        u64 m45;
                                        u64 l0 = v17;
                                        u64 l1 = (u64)((u64)self + 0xB0);
                                        u64 l2 = (u64)t6;
                                        u64 l3 = (u64)v14;
                                        u64 l4 = 0x28;
                                        for (;;) {
                                            if ((s64)l3 < (s64)0x2ull) {
                                                m45 = l1;
                                                break;
                                            } else {
                                                u64 v18 = At<u64>(loc8, 0x40);
                                                u32 t7 = (u32)((u32)v18 - 0x1u);
                                                u64 t8 = (u64)(l0 + (u64)(u64)(u32)t7 * (u64)(u64)(u32)(u32)l4);
                                                At<u64>(loc8, 0x40) = (u64)t7;
                                                Floats3f r3 = ((Floats3f (*)(u64))Fn_FramePoint2C14F0_WorldPoint)(t8);
                                                u64 v19 = At<u64>(loc8, 0x38);
                                                At<f32>(loc60, 0x24) = r3.f0;
                                                At<f32>(loc60, 0x28) = r3.f1;
                                                At<f32>(loc60, 0x2C) = r3.f2;
                                                f32 r4 = Fn_7100C764A8(0x0, a1, a2, v19, (u64)(u64)(loc60 + 0x24), 0x0, l1);
                                                f32 r5 = Fn_7100EF3380();
                                                u64 m41;
                                                u64 m42;
                                                if (r4 == r5) {
                                                    u64 v20 = At<u64>(loc60, 0x24);
                                                    u64 v21 = At<u64>(loc8, 0x20);
                                                    At<u64>((void*)v21, 0x0) = v20;
                                                    u32 v22 = At<u32>(loc60, 0x2C);
                                                    At<u32>((void*)v21, 0x8) = v22;
                                                    u64 m31;
                                                    u64 m32;
                                                    if (l3 < 0x3ull) {
                                                        m31 = l0;
                                                        m32 = l1;
                                                    } else {
                                                        u64 v23 = At<u64>(loc8, 0x8);
                                                        u64 m22;
                                                        u64 m23;
                                                        if ((u8*)v23 == (u8*)t8) {
                                                            m22 = l0;
                                                            m23 = l1;
                                                        } else {
                                                            u64 v24 = (u64)(s32)At<u32>((void*)v0, 0x0);
                                                            u64 v25 = At<u64>(loc8, 0x40);
                                                            u64 m13;
                                                            if ((u8*)v24 == (u8*)v25) {
                                                                m13 = 0x1;
                                                            } else {
                                                                u64 t9 = (u64)((u64)(u64)(u32)(u32)l2 * (u64)(u64)(u32)0x28u);
                                                                u64 t10 = (u64)((u64)(s64)(s32)(u32)v24 * (u64)(s64)(s32)0x28u);
                                                                u64 t11 = (u64)(t9 + 0x8ull);
                                                                u64 t12 = (u64)(t10 - t9);
                                                                At<u64>(loc8, 0x10) = t11;
                                                                u64 l5 = 0x1;
                                                                u64 l6 = v0;
                                                                u64 l7 = t12;
                                                                for (;;) {
                                                                    u64 v26 = At<u64>(loc8, 0x10);
                                                                    u64 t13 = (u64)(l6 + v26);
                                                                    Fn_memcpy((u64)((u64)l6 + 0x30), t13, 0x28);
                                                                    u64 t14 = (u64)(l7 - 0x28ull);
                                                                    if (l7 != 0x28ull) {
                                                                        u64 nl5 = (u64)((u64)l5 + 0x1);
                                                                        u64 nl6 = (u64)((u64)l6 + 0x28);
                                                                        u64 nl7 = t14;
                                                                        l5 = nl5;
                                                                        l6 = nl6;
                                                                        l7 = nl7;
                                                                        continue;
                                                                    } else {
                                                                        break;
                                                                    }
                                                                }
                                                                m13 = (u64)((u64)l5 + 0x1);
                                                            }
                                                            At<u32>((void*)v0, 0x0) = (u32)m13;
                                                            u64 v27 = At<u64>(loc8, 0x0);
                                                            u64 v28 = At<u64>(loc8, 0x30);
                                                            m22 = v28;
                                                            m23 = v27;
                                                        }
                                                        At<u32>(loc8, 0x10) = 0x1;
                                                        m31 = m22;
                                                        m32 = m23;
                                                    }
                                                    Fn_710073A804(a3);
                                                    m41 = m31;
                                                    m42 = m32;
                                                } else {
                                                    m41 = l0;
                                                    m42 = l1;
                                                }
                                                u32 t15 = (u32)((u32)l2 - 0x1u);
                                                if (!(r4 == r5)) {
                                                    u64 nl0 = m41;
                                                    u64 nl1 = m42;
                                                    u64 nl2 = (u64)t15;
                                                    u64 nl3 = (u64)((u64)l3 - 0x1);
                                                    u64 nl4 = 0x28;
                                                    l0 = nl0;
                                                    l1 = nl1;
                                                    l2 = nl2;
                                                    l3 = nl3;
                                                    l4 = nl4;
                                                    continue;
                                                } else {
                                                    m45 = m42;
                                                    break;
                                                }
                                            }
                                        }
                                        u32 v29 = At<u32>(loc8, 0x10);
                                        if (!(((v29 >> 0) & 1) == 0)) {
                                            u64 v30 = At<u64>(loc8, 0x18);
                                            Fn_710051564C(v30);
                                        }
                                        m50 = m45;
                                    }
                                    m142 = m50;
                                } else {
                                    u64 m138;
                                    if (v10 != 0x2u) {
                                        if (!(v16 == 0)) {
                                            At<void*>(loc8, 0x40) = (u8*)a3 + 0x2C;
                                            At<void*>(loc8, 0x30) = (u8*)v0 - 0x48;
                                            At<void*>(loc8, 0x38) = (u8*)a3 + 0x20;
                                            u64 l8 = 0x0;
                                            u64 l9 = 0x0;
                                            for (;;) {
                                                u64 t16 = (u64)(v0 + l9);
                                                u64 t17 = (u64)(t16 + 0x8ull);
                                                Floats3f r9 = ((Floats3f (*)(u64))Fn_FramePoint2C14F0_WorldPoint)(t17);
                                                u64 v31 = At<u64>(loc8, 0x40);
                                                At<f32>(loc60, 0x24) = r9.f0;
                                                At<f32>(loc60, 0x28) = r9.f1;
                                                At<f32>(loc60, 0x2C) = r9.f2;
                                                f32 r10 = Fn_7100C764A8(0x0, a1, a2, (u64)(u64)(loc60 + 0x24), v31, 0x0, (u64)((u64)self + 0xB0));
                                                f32 r11 = Fn_7100EF3380();
                                                if (r10 == r11) {
                                                    u64 v32 = At<u64>(loc60, 0x24);
                                                    u64 v33 = At<u64>(loc8, 0x38);
                                                    At<u64>((void*)v33, 0x0) = v32;
                                                    u32 v34 = At<u32>(loc60, 0x2C);
                                                    At<u32>((void*)v33, 0x8) = v34;
                                                    u32 t18 = (u32)((u32)l8 + 0x1u);
                                                    At<u32>(a3, 0x18) = (u32)l8;
                                                    At<u32>(a3, 0x1C) = t18;
                                                    u64 v35 = (u64)(s32)At<u32>((void*)v0, 0x0);
                                                    if ((s64)l8 <= (s64)(u64)((u64)v35 - 0x2)) {
                                                        u64 t19 = (u64)(v35 + (v35 << 2));
                                                        u64 t20 = (u64)(t19 << 3);
                                                        u64 t21 = (u64)(t20 - 0x50ull);
                                                        if (!((u8*)t21 == (u8*)l9)) {
                                                            u64 v36 = At<u64>(loc8, 0x30);
                                                            u64 t22 = (u64)(v36 + (t19 << 3));
                                                            Fn_memcpy(t17, t22, 0x28);
                                                            u64 t23 = (u64)(t22 + 0x28ull);
                                                            u64 t24 = (u64)(t16 + 0x30ull);
                                                            Fn_memcpy(t24, t23, 0x28);
                                                            u32 t25 = (u32)((u32)l8 + 0x2u);
                                                            At<u32>((void*)v0, 0x0) = t25;
                                                        }
                                                        Fn_710073AAB0(a3);
                                                        u64 v37 = At<u64>(loc8, 0x18);
                                                        Fn_710051564C(v37);
                                                        break;
                                                    } else {
                                                        Fn_710073AAB0(a3);
                                                        break;
                                                    }
                                                } else {
                                                    u64 v38 = (u64)(s32)At<u32>((void*)v0, 0x0);
                                                    if ((s64)(u64)((u64)l8 + 0x1) < (s64)(u64)((u64)v38 - 0x1)) {
                                                        u64 nl8 = (u64)((u64)l8 + 0x1);
                                                        u64 nl9 = (u64)((u64)l9 + 0x28);
                                                        l8 = nl8;
                                                        l9 = nl9;
                                                        continue;
                                                    } else {
                                                        break;
                                                    }
                                                }
                                            }
                                        }
                                        m138 = (u64)((u64)self + 0xB0);
                                    } else {
                                        u64 m134;
                                        if (v16 == 0) {
                                            m134 = (u64)((u64)self + 0xB0);
                                        } else {
                                            u64 v39 = At<u64>(loc8, 0x30);
                                            At<void*>(loc8, 0x20) = (u8*)a3 + 0x2C;
                                            u32 t26 = (u32)(v14 - 0x1u);
                                            At<void*>(loc8, 0x0) = (u8*)self + 0xB0;
                                            At<void*>(loc8, 0x8) = (u8*)v0 + 0x30;
                                            At<void*>(loc8, 0x38) = (u8*)a3 + 0x20;
                                            At<u64>(loc8, 0x40) = (u64)v14;
                                            At<u32>(loc8, 0x10) = 0x0;
                                            u64 m129;
                                            u64 l10 = v39;
                                            u64 l11 = (u64)((u64)self + 0xB0);
                                            u64 l12 = (u64)t26;
                                            u64 l13 = (u64)v14;
                                            u64 l14 = 0x28;
                                            for (;;) {
                                                if ((s64)l13 < (s64)0x2ull) {
                                                    m129 = l11;
                                                    break;
                                                } else {
                                                    u64 v40 = At<u64>(loc8, 0x40);
                                                    u32 t27 = (u32)((u32)v40 - 0x1u);
                                                    u64 t28 = (u64)(l10 + (u64)(u64)(u32)t27 * (u64)(u64)(u32)(u32)l14);
                                                    At<u64>(loc8, 0x40) = (u64)t27;
                                                    Floats3f r17 = ((Floats3f (*)(u64))Fn_FramePoint2C14F0_WorldPoint)(t28);
                                                    u64 v41 = At<u64>(loc8, 0x38);
                                                    At<f32>(loc60, 0x24) = r17.f0;
                                                    At<f32>(loc60, 0x28) = r17.f1;
                                                    At<f32>(loc60, 0x2C) = r17.f2;
                                                    f32 r18 = Fn_7100C764A8(0x0, a1, a2, v41, (u64)(u64)(loc60 + 0x24), 0x0, l11);
                                                    f32 r19 = Fn_7100EF3380();
                                                    u64 m125;
                                                    u64 m126;
                                                    if (r18 == r19) {
                                                        u64 v42 = At<u64>(loc60, 0x24);
                                                        u64 v43 = At<u64>(loc8, 0x20);
                                                        At<u64>((void*)v43, 0x0) = v42;
                                                        u32 v44 = At<u32>(loc60, 0x2C);
                                                        At<u32>((void*)v43, 0x8) = v44;
                                                        u64 m115;
                                                        u64 m116;
                                                        if (l13 < 0x3ull) {
                                                            m115 = l10;
                                                            m116 = l11;
                                                        } else {
                                                            u64 v45 = At<u64>(loc8, 0x8);
                                                            u64 m106;
                                                            u64 m107;
                                                            if ((u8*)v45 == (u8*)t28) {
                                                                m106 = l10;
                                                                m107 = l11;
                                                            } else {
                                                                u64 v46 = (u64)(s32)At<u32>((void*)v0, 0x0);
                                                                u64 v47 = At<u64>(loc8, 0x40);
                                                                u64 m97;
                                                                if ((u8*)v46 == (u8*)v47) {
                                                                    m97 = 0x1;
                                                                } else {
                                                                    u64 t29 = (u64)((u64)(u64)(u32)(u32)l12 * (u64)(u64)(u32)0x28u);
                                                                    u64 t30 = (u64)((u64)(s64)(s32)(u32)v46 * (u64)(s64)(s32)0x28u);
                                                                    u64 t31 = (u64)(t29 + 0x8ull);
                                                                    u64 t32 = (u64)(t30 - t29);
                                                                    At<u64>(loc8, 0x10) = t31;
                                                                    u64 l15 = 0x1;
                                                                    u64 l16 = v0;
                                                                    u64 l17 = t32;
                                                                    for (;;) {
                                                                        u64 v48 = At<u64>(loc8, 0x10);
                                                                        u64 t33 = (u64)(l16 + v48);
                                                                        Fn_memcpy((u64)((u64)l16 + 0x30), t33, 0x28);
                                                                        u64 t34 = (u64)(l17 - 0x28ull);
                                                                        if (l17 != 0x28ull) {
                                                                            u64 nl15 = (u64)((u64)l15 + 0x1);
                                                                            u64 nl16 = (u64)((u64)l16 + 0x28);
                                                                            u64 nl17 = t34;
                                                                            l15 = nl15;
                                                                            l16 = nl16;
                                                                            l17 = nl17;
                                                                            continue;
                                                                        } else {
                                                                            break;
                                                                        }
                                                                    }
                                                                    m97 = (u64)((u64)l15 + 0x1);
                                                                }
                                                                At<u32>((void*)v0, 0x0) = (u32)m97;
                                                                u64 v49 = At<u64>(loc8, 0x0);
                                                                u64 v50 = At<u64>(loc8, 0x30);
                                                                m106 = v50;
                                                                m107 = v49;
                                                            }
                                                            At<u32>(loc8, 0x10) = 0x1;
                                                            m115 = m106;
                                                            m116 = m107;
                                                        }
                                                        Fn_710073A804(a3);
                                                        m125 = m115;
                                                        m126 = m116;
                                                    } else {
                                                        m125 = l10;
                                                        m126 = l11;
                                                    }
                                                    u32 t35 = (u32)((u32)l12 - 0x1u);
                                                    if (!(r18 == r19)) {
                                                        u64 nl10 = m125;
                                                        u64 nl11 = m126;
                                                        u64 nl12 = (u64)t35;
                                                        u64 nl13 = (u64)((u64)l13 - 0x1);
                                                        u64 nl14 = 0x28;
                                                        l10 = nl10;
                                                        l11 = nl11;
                                                        l12 = nl12;
                                                        l13 = nl13;
                                                        l14 = nl14;
                                                        continue;
                                                    } else {
                                                        m129 = m126;
                                                        break;
                                                    }
                                                }
                                            }
                                            u32 v51 = At<u32>(loc8, 0x10);
                                            if (!(((v51 >> 0) & 1) == 0)) {
                                                u64 v52 = At<u64>(loc8, 0x18);
                                                Fn_710051564C(v52);
                                            }
                                            m134 = m129;
                                        }
                                        m138 = m134;
                                    }
                                    m142 = m138;
                                }
                                m146 = m142;
                            }
                            f32 v53 = At<f32>(a3, 0x44);
                            f32 v54 = At<f32>(a3, 0x48);
                            u64 v55 = At<u64>(a3, 0x8);
                            new ((loc60 + 0x24)) Result(Fn_Init6D044C(self, a1, v53, v54));
                            u32 v56 = At<u32>((void*)v55, 0x0);
                            if (!((s32)v56 < (s32)0x2u)) {
                                Floats3f r24 = Fn_SafeNormalizedXZ2181AC((u8*)a3 + 0x38);
                                u64 v57 = self->mUnk08;
                                u32 v58 = At<u32>(loc8, 0x2C);
                                At<f32>(loc60, 0x18) = r24.f0;
                                At<f32>(loc60, 0x1C) = r24.f1;
                                At<f32>(loc60, 0x20) = r24.f2;
                                u32 v59 = (u32)At<u8>((void*)v57, 0x19D);
                                if (((v58 >> 0) & 1) == 0) {
                                    u32 m189;
                                    u32 m185;
                                    if (v59 == 0) {
                                        u32 v60 = At<u32>((void*)v55, 0x0);
                                        m189 = v60;
                                        m185 = 0x0;
                                    } else {
                                        u32 v61 = At<u32>((void*)v55, 0x0);
                                        u32 m178;
                                        u32 m174;
                                        if ((s32)v61 <= (s32)0x2u) {
                                            m178 = v61;
                                            m174 = 0x0;
                                        } else {
                                            u64 t36 = (u64)((u64)(u64)(u32)v61 * (u64)(u64)(u32)0x58u);
                                            u32 m164;
                                            if (t36 == 0x58ull) {
                                                m164 = 0x0;
                                            } else {
                                                u64 t37 = (u64)((u64)(u64)(u32)v61 * (u64)(u64)(u32)0x58u);
                                                u32 m156;
                                                u64 l18 = t37;
                                                for (;;) {
                                                    u64 t38 = (u64)(v55 + l18);
                                                    u64 t39 = (u64)(t38 - 0x50ull);
                                                    Floats3f r25 = Fn_LocalPoint2BAD3C_WorldPoint(t39);
                                                    At<f32>(loc60, 0x3C) = r25.f0;
                                                    At<f32>(loc60, 0x40) = r25.f1;
                                                    At<f32>(loc60, 0x44) = r25.f2;
                                                    f32 r26 = Fn_7100C764A8(0x0, a1, a2, (u64)((u64)a3 + 0x20), (u64)(u64)(loc60 + 0x3C), 0x0, m146);
                                                    f32 r27 = Fn_7100EF3380();
                                                    if (r26 == r27) {
                                                        u64 v62 = At<u64>(loc60, 0x3C);
                                                        At<u64>(a3, 0x2C) = v62;
                                                        u32 v63 = At<u32>(loc60, 0x44);
                                                        At<u32>(a3, 0x34) = v63;
                                                        Fn_7100543CB0(v55, (u64)((u64)v55 + 0x8), t39);
                                                        Fn_710073A804(a3);
                                                        m156 = 0x1;
                                                        break;
                                                    } else {
                                                        if ((u64)((u64)l18 - 0x58) != 0x58ull) {
                                                            l18 = (u64)((u64)l18 - 0x58);
                                                            continue;
                                                        } else {
                                                            m156 = 0x0;
                                                            break;
                                                        }
                                                    }
                                                }
                                                m164 = m156;
                                            }
                                            u32 v64 = At<u32>((void*)v55, 0x0);
                                            m178 = v64;
                                            m174 = m164;
                                        }
                                        m189 = m178;
                                        m185 = m174;
                                    }
                                    if ((s32)m189 < (s32)0x2u) {
                                        if (!(m185 == 0)) {
                                            u64 v65 = At<u64>(a3, 0x0);
                                            u64 v66 = At<u64>((void*)v65, 0xA8);
                                            Fn_710050FF28(v66);
                                        }
                                    } else {
                                        u64 v67 = self->mUnkB8;
                                        f32 v68 = At<f32>(a3, 0x48);
                                        u32 v69 = self->mUnk98;
                                        u64 v70 = At<u64>((void*)v67, 0x8);
                                        f32 v71 = At<f32>((void*)v70, 0x8);
                                        f32 t40 = v68 - v71;
                                        f32 t41 = (t40 >= 0.0f) ? v68 : v71;
                                        u64 m202;
                                        if ((u32)(v69 + 0x1u) == 0) {
                                            m202 = 0x0;
                                        } else {
                                            u64 t42 = (u64)((u64)v69 & 0x1FFFFull);
                                            u64 t43 = (u64)((Stride<16>*)(u64)a1 + t42);
                                            u64 t44 = (u64)((u8*)t43) + 0x570160ull;
                                            u64 v72 = At<u64>((void*)t44, 0x0);
                                            u64 m199;
                                            if (v72 == 0) {
                                                m199 = 0x0;
                                            } else {
                                                u32 v73 = At<u32>((void*)v72, 0x18);
                                                u64 m197;
                                                if (v73 != v69) {
                                                    m197 = 0x0;
                                                } else {
                                                    u32 v74 = (u32)At<u8>((void*)v72, 0x1C);
                                                    u32 t45 = (u32)(v74 & 0x6u);
                                                    u64 m196;
                                                    if (t45 != 0x2u) {
                                                        m196 = 0x0;
                                                    } else {
                                                        m196 = v72;
                                                    }
                                                    m197 = m196;
                                                }
                                                m199 = m197;
                                            }
                                            m202 = m199;
                                        }
                                        f32 v75 = At<f32>((void*)v70, 0xC);
                                        u64 r31 = Fn_71007C0AA8(m202);
                                        f32 r32 = Fn_GetF8312C(r31);
                                        Floats3f r33 = Fn_LocalPoint2BAD3C_WorldPoint((u64)((u64)v55 + 0x60));
                                        f32 v76 = At<f32>(a3, 0x2C);
                                        f32 t46 = r33.f0 - v76;
                                        f32 v77 = At<f32>(a3, 0x30);
                                        f32 v78 = At<f32>(a3, 0x34);
                                        f32 t47 = r33.f1 - v77;
                                        At<f32>(loc60, 0xC) = t46;
                                        At<f32>(loc60, 0x10) = t47;
                                        f32 t48 = r33.f2 - v78;
                                        At<f32>(loc60, 0x14) = t48;
                                        f32 r34 = Fn_SafeNormalize73A394((loc60 + 0xC));
                                        f32 v79 = At<f32>(a3, 0x38);
                                        f32 v80 = At<f32>(a3, 0x40);
                                        At<u32>(loc60, 0x40) = 0x0;
                                        At<u32>(loc60, 0x4) = 0x0;
                                        At<f32>(loc60, 0x3C) = v79;
                                        At<f32>(loc60, 0x44) = v80;
                                        f32 v81 = At<f32>(loc60, 0xC);
                                        f32 v82 = At<f32>(loc60, 0x14);
                                        At<f32>(loc60, 0x0) = v81;
                                        At<f32>(loc60, 0x8) = v82;
                                        f32 r35 = Fn_AngleBetween((loc60 + 0x3C), (loc60 + 0x0));
                                        f32 v83 = At<f32>(G_71013BE9B0, 0);
                                        if (!(!(r35 < v83))) {
                                            f32 t49 = v75 - v68;
                                            f32 t50 = t41 - v68;
                                            f32 t51 = t49 - r32;
                                            At<f32>(loc8, 0x40) = t51;
                                            Floats3f r36 = Fn_LocalPoint2BAD3C_WorldPoint((u64)((u64)v55 + 0x60));
                                            u64 v84 = self->mUnkA8;
                                            At<f32>(loc60, 0x0) = r36.f0;
                                            At<f32>(loc60, 0x4) = r36.f1;
                                            At<f32>(loc60, 0x8) = r36.f2;
                                            u64 v85 = At<u64>((void*)v84, 0x0);
                                            u64 v86 = At<u64>((void*)v85, 0x38);
                                            u64 r37 = ((u64 (*)(u64))v86)(v84);
                                            f32 m217;
                                            f32 m216;
                                            f32 m215;
                                            if ((u32)r37 == 0) {
                                                m217 = r36.f1;
                                                m216 = r36.f0;
                                                m215 = r36.f2;
                                            } else {
                                                f32 v87 = At<f32>(loc60, 0x28);
                                                At<u32>(loc60, 0x3C) = 0x0;
                                                f32 v88 = At<f32>(G_71013BEEAC, 0);
                                                f32 t52 = __builtin_fabsf(v87);
                                                f32 m208;
                                                f32 m207;
                                                f32 m206;
                                                if (t52 < v88) {
                                                    m208 = r36.f1;
                                                    m207 = r36.f0;
                                                    m206 = r36.f2;
                                                } else {
                                                    f32 v89 = At<f32>(a3, 0x4C);
                                                    f32 v90 = At<f32>(loc60, 0x24);
                                                    Fn_710073A6C8((u8*)a3 + 0x20, (u8*)a3 + 0x2C, (loc60 + 0x0), (loc60 + 0x3C), v89, v90, v87);
                                                    f32 v91 = At<f32>(loc60, 0x0);
                                                    f32 v92 = At<f32>(loc60, 0x4);
                                                    f32 v93 = At<f32>(loc60, 0x8);
                                                    m208 = v92;
                                                    m207 = v91;
                                                    m206 = v93;
                                                }
                                                m217 = m208;
                                                m216 = m207;
                                                m215 = m206;
                                            }
                                            f32 v94 = At<f32>(a3, 0x2C);
                                            f32 v95 = At<f32>(a3, 0x30);
                                            f32 v96 = At<f32>(a3, 0x34);
                                            At<u32>(loc60, 0x40) = 0x0;
                                            f32 t53 = m217 - v95;
                                            f32 t54 = m216 - v94;
                                            At<f32>(loc54, 0x0) = t54;
                                            At<f32>(loc54, 0x4) = t53;
                                            f32 t55 = m215 - v96;
                                            At<f32>(loc60, 0x3C) = t54;
                                            At<f32>(loc54, 0x8) = t55;
                                            At<f32>(loc60, 0x44) = t55;
                                            Floats3f r39 = Fn_SafeNormalized((loc60 + 0x3C));
                                            f32 t56 = r24.f1 * r39.f1;
                                            f32 t57 = __builtin_elementwise_fma(r39.f0, r24.f0, t56);
                                            f32 t58 = __builtin_elementwise_fma(r39.f2, r24.f2, t57);
                                            f32 r40 = Fn_Vec3Length((loc54 + 0x0));
                                            f32 t59 = -(r40);
                                            f32 v97 = At<f32>(loc8, 0x40);
                                            f32 v98 = At<f32>(a3, 0x2C);
                                            f32 v99 = At<f32>(a3, 0x30);
                                            f32 v100 = At<f32>(loc60, 0x14);
                                            f32 t60 = (t58 >= 0.0f) ? r40 : t59;
                                            f32 t61 = t60 - r34;
                                            f32 t62 = (t61 >= 0.0f) ? r34 : t60;
                                            f32 t63 = t50 - t62;
                                            f32 t64 = (t63 >= 0.0f) ? t50 : t62;
                                            f32 t65 = t64 - v97;
                                            f32 t66 = (t65 >= 0.0f) ? v97 : t64;
                                            f32 t67 = t58 * t66;
                                            f32 v101 = At<f32>(loc60, 0xC);
                                            f32 v102 = At<f32>(loc60, 0x10);
                                            f32 t68 = v101 * t67;
                                            f32 t69 = v102 * t67;
                                            f32 t70 = v100 * t67;
                                            f32 t71 = v98 + t68;
                                            f32 t72 = v99 + t69;
                                            At<f32>(a3, 0x2C) = t71;
                                            f32 v103 = At<f32>(a3, 0x34);
                                            At<f32>(a3, 0x30) = t72;
                                            f32 t73 = v103 + t70;
                                            At<f32>(a3, 0x34) = t73;
                                            Fn_710073A804(a3);
                                        }
                                        if (((m185 >> 0) & 1) != 0) {
                                            u64 v104 = At<u64>(a3, 0x0);
                                            u64 v105 = At<u64>((void*)v104, 0xA8);
                                            Fn_710050FF28(v105);
                                        }
                                    }
                                } else {
                                    u32 m274;
                                    u64 m277;
                                    if (v59 == 0) {
                                        u32 v106 = At<u32>((void*)v55, 0x0);
                                        m274 = 0x0;
                                        m277 = (u64)v106;
                                    } else {
                                        u64 v107 = (u64)(s32)At<u32>((void*)v55, 0x0);
                                        u64 t74 = (u64)((u64)((u64)v55 - 0x50) + (u64)(s64)(s32)(u32)v107 * (u64)(s64)(s32)0x58u);
                                        u32 m264;
                                        u64 m266;
                                        if ((u8*)((u64)v55 + 0x8) == (u8*)t74) {
                                            m264 = 0x0;
                                            m266 = v107;
                                        } else {
                                            At<void*>(loc8, 0x40) = (u8*)v55 + 0x8;
                                            u32 m255;
                                            u64 m256;
                                            u64 l19 = (u64)((u64)v55 + 0x60);
                                            for (;;) {
                                                Floats3f r43 = Fn_LocalPoint2BAD3C_WorldPoint((u64)((u64)l19 - 0x58));
                                                At<f32>(loc60, 0x3C) = r43.f0;
                                                At<f32>(loc60, 0x40) = r43.f1;
                                                At<f32>(loc60, 0x44) = r43.f2;
                                                f32 r44 = Fn_7100C764A8(0x0, a1, a2, (u64)(u64)(loc60 + 0x3C), (u64)((u64)a3 + 0x2C), 0x0, m146);
                                                f32 r45 = Fn_7100EF3380();
                                                if (r44 == r45) {
                                                    u64 v108 = At<u64>(loc60, 0x3C);
                                                    u64 v109 = At<u64>(loc8, 0x40);
                                                    At<u64>(a3, 0x20) = v108;
                                                    u32 v110 = At<u32>(loc60, 0x44);
                                                    At<u32>(a3, 0x28) = v110;
                                                    u64 v111 = (u64)(s32)At<u32>((void*)v55, 0x0);
                                                    u64 t75 = (u64)(v109 + (u64)(s64)(s32)(u32)v111 * (u64)(s64)(s32)0x58u);
                                                    Fn_7100543CB0(v55, l19, t75);
                                                    Fn_710073AAB0(a3);
                                                    u32 v112 = At<u32>((void*)v55, 0x0);
                                                    m255 = 0x1;
                                                    m256 = (u64)v112;
                                                    break;
                                                } else {
                                                    u64 v113 = (u64)(s32)At<u32>((void*)v55, 0x0);
                                                    u64 t76 = (u64)((u64)((u64)v55 - 0x50) + (u64)(s64)(s32)(u32)v113 * (u64)(s64)(s32)0x58u);
                                                    if ((u8*)l19 != (u8*)t76) {
                                                        l19 = (u64)((u64)l19 + 0x58);
                                                        continue;
                                                    } else {
                                                        m255 = 0x0;
                                                        m256 = v113;
                                                        break;
                                                    }
                                                }
                                            }
                                            m264 = m255;
                                            m266 = m256;
                                        }
                                        m274 = m264;
                                        m277 = m266;
                                    }
                                    u32 t77 = (u32)((m274 != 0x0u) ? 1 : 0);
                                    if ((s32)(u32)m277 < (s32)0x2u) {
                                        if (!(t77 == 0)) {
                                            u64 v114 = At<u64>(a3, 0x0);
                                            u64 v115 = At<u64>((void*)v114, 0xA8);
                                            Fn_710050FF28(v115);
                                        }
                                    } else {
                                        u64 v116 = self->mUnkB8;
                                        f32 v117 = At<f32>(a3, 0x48);
                                        u32 v118 = self->mUnk98;
                                        u64 v119 = At<u64>((void*)v116, 0x8);
                                        f32 v120 = At<f32>((void*)v119, 0x8);
                                        f32 t78 = v117 - v120;
                                        f32 t79 = (t78 >= 0.0f) ? v117 : v120;
                                        u64 m290;
                                        if ((u32)(v118 + 0x1u) == 0) {
                                            m290 = 0x0;
                                        } else {
                                            u64 t80 = (u64)((u64)v118 & 0x1FFFFull);
                                            u64 t81 = (u64)((Stride<16>*)(u64)a1 + t80);
                                            u64 t82 = (u64)((u8*)t81) + 0x570160ull;
                                            u64 v121 = At<u64>((void*)t82, 0x0);
                                            u64 m287;
                                            if (v121 == 0) {
                                                m287 = 0x0;
                                            } else {
                                                u32 v122 = At<u32>((void*)v121, 0x18);
                                                u64 m285;
                                                if (v122 != v118) {
                                                    m285 = 0x0;
                                                } else {
                                                    u32 v123 = (u32)At<u8>((void*)v121, 0x1C);
                                                    u32 t83 = (u32)(v123 & 0x6u);
                                                    u64 m284;
                                                    if (t83 != 0x2u) {
                                                        m284 = 0x0;
                                                    } else {
                                                        m284 = v121;
                                                    }
                                                    m285 = m284;
                                                }
                                                m287 = m285;
                                            }
                                            m290 = m287;
                                        }
                                        f32 v124 = At<f32>((void*)v119, 0xC);
                                        u64 r49 = Fn_71007C0AA8(m290);
                                        f32 r50 = Fn_GetF8312C(r49);
                                        u64 v125 = (u64)(s32)At<u32>((void*)v55, 0x0);
                                        u64 t84 = (u64)(v55 + (u64)(s64)(s32)(u32)v125 * (u64)(s64)(s32)0x58u);
                                        u64 t85 = (u64)(t84 - 0xA8ull);
                                        Floats3f r51 = Fn_LocalPoint2BAD3C_WorldPoint(t85);
                                        f32 v126 = At<f32>(a3, 0x20);
                                        f32 t86 = v126 - r51.f0;
                                        f32 v127 = At<f32>(a3, 0x24);
                                        f32 v128 = At<f32>(a3, 0x28);
                                        f32 t87 = v127 - r51.f1;
                                        At<f32>(loc60, 0xC) = t86;
                                        At<f32>(loc60, 0x10) = t87;
                                        f32 t88 = v128 - r51.f2;
                                        At<f32>(loc60, 0x14) = t88;
                                        f32 r52 = Fn_SafeNormalize73A394((loc60 + 0xC));
                                        Floats3f r53 = Fn_SafeNormalized((loc60 + 0xC));
                                        At<f32>(loc60, 0x3C) = r53.f0;
                                        At<f32>(loc60, 0x40) = r53.f1;
                                        At<f32>(loc60, 0x44) = r53.f2;
                                        f32 r54 = Fn_AngleBetween((loc60 + 0x18), (loc60 + 0x3C));
                                        f32 v129 = At<f32>(G_71013BE9B0, 0);
                                        if (!(!(r54 < v129))) {
                                            f32 t89 = v124 - v117;
                                            f32 t90 = t79 - v117;
                                            f32 t91 = t89 - r50;
                                            At<f32>(loc8, 0x40) = t91;
                                            Floats3f r55 = Fn_LocalPoint2BAD3C_WorldPoint(t85);
                                            u64 v130 = self->mUnkA8;
                                            At<f32>(loc60, 0x0) = r55.f0;
                                            At<f32>(loc60, 0x4) = r55.f1;
                                            At<f32>(loc60, 0x8) = r55.f2;
                                            u64 v131 = At<u64>((void*)v130, 0x0);
                                            u64 v132 = At<u64>((void*)v131, 0x38);
                                            u64 r56 = ((u64 (*)(u64))v132)(v130);
                                            f32 m296;
                                            f32 m295;
                                            f32 m294;
                                            if ((u32)r56 == 0) {
                                                m296 = r55.f1;
                                                m295 = r55.f0;
                                                m294 = r55.f2;
                                            } else {
                                                f32 v133 = At<f32>(a3, 0x4C);
                                                f32 v134 = At<f32>(loc60, 0x24);
                                                f32 v135 = At<f32>(loc60, 0x28);
                                                At<u32>(loc60, 0x3C) = 0x0;
                                                Fn_710073A59C((u8*)a3 + 0x2C, (u8*)a3 + 0x20, (loc60 + 0x0), (loc60 + 0x3C), v133, v134, v135);
                                                f32 v136 = At<f32>(loc60, 0x0);
                                                f32 v137 = At<f32>(loc60, 0x4);
                                                f32 v138 = At<f32>(loc60, 0x8);
                                                m296 = v137;
                                                m295 = v136;
                                                m294 = v138;
                                            }
                                            f32 v139 = At<f32>(a3, 0x20);
                                            f32 v140 = At<f32>(a3, 0x24);
                                            f32 v141 = At<f32>(a3, 0x28);
                                            At<u32>(loc60, 0x40) = 0x0;
                                            f32 t92 = m296 - v140;
                                            f32 t93 = m295 - v139;
                                            At<f32>(loc54, 0x0) = t93;
                                            At<f32>(loc54, 0x4) = t92;
                                            f32 t94 = m294 - v141;
                                            At<f32>(loc60, 0x3C) = t93;
                                            At<f32>(loc54, 0x8) = t94;
                                            At<f32>(loc60, 0x44) = t94;
                                            Floats3f r58 = Fn_SafeNormalized((loc60 + 0x3C));
                                            f32 t95 = -(r24.f1 * r58.f1);
                                            f32 t96 = __builtin_elementwise_fma(-(r58.f0), r24.f0, t95);
                                            f32 t97 = __builtin_elementwise_fma(-(r58.f2), r24.f2, t96);
                                            f32 r59 = Fn_Vec3Length((loc54 + 0x0));
                                            f32 t98 = -(r59);
                                            f32 v142 = At<f32>(loc8, 0x40);
                                            f32 v143 = At<f32>(a3, 0x20);
                                            f32 v144 = At<f32>(a3, 0x24);
                                            f32 t99 = (t97 >= 0.0f) ? r59 : t98;
                                            f32 t100 = t99 - r52;
                                            f32 t101 = (t100 >= 0.0f) ? r52 : t99;
                                            f32 t102 = t90 - t101;
                                            f32 t103 = (t102 >= 0.0f) ? t90 : t101;
                                            f32 t104 = t103 - v142;
                                            f32 v145 = At<f32>(loc60, 0xC);
                                            f32 t105 = (t104 >= 0.0f) ? v142 : t103;
                                            f32 v146 = At<f32>(loc60, 0x14);
                                            f32 t106 = t97 * t105;
                                            f32 t107 = v145 * t106;
                                            f32 t108 = t106 * 0.0f;
                                            f32 t109 = v146 * t106;
                                            f32 t110 = v143 - t107;
                                            f32 t111 = v144 - t108;
                                            At<f32>(a3, 0x20) = t110;
                                            At<f32>(a3, 0x24) = t111;
                                            f32 v147 = At<f32>(a3, 0x28);
                                            f32 t112 = v147 - t109;
                                            At<f32>(a3, 0x28) = t112;
                                            Fn_710073AAB0(a3);
                                        }
                                        if (m274 != 0) {
                                            u64 v148 = At<u64>(a3, 0x0);
                                            u64 v149 = At<u64>((void*)v148, 0xA8);
                                            Fn_710050FF28(v149);
                                        }
                                    }
                                }
                            }
                        }
                    } else {
                        u32 t113 = (u32)(0x1u << (v8 & 31));
                        if (!((u32)(t113 & 0x68u) != 0)) {
                            u64 r62 = Fn_7100EF3390((u64)v8);
                            u64 v150 = self->mUnk08;
                            At<u32>(loc8, 0x2C) = (u32)r62;
                            u32 v151 = At<u32>((void*)v150, 0x188);
                            u32 t114 = (u32)(((v151 != 0x2u) ? v151 == 0x5u : 1) ? 1 : 0);
                            At<u32>(loc8, 0x40) = t114;
                            u64 t115 = (u64)(((u32)((u32)r62 & 0x1u) != 0) ? (u64)((u64)a3 + 0x1C) : (u64)((u64)a3 + 0x18));
                            u64 t116 = (u64)(((u32)((u32)r62 & 0x1u) != 0) ? (u64)((u64)a3 + 0x18) : (u64)((u64)a3 + 0x1C));
                            u64 v152 = (u64)(s32)At<u32>((void*)t115, 0x0);
                            u64 t117 = (u64)((u64)((u64)v0 + 0x8) + (u64)(s64)(s32)(u32)v152 * (u64)(s64)(s32)0x28u);
                            Floats2f r63 = Fn_FramePoint2C14F0_WorldPoint(t117);
                            u64 v153 = (u64)(s32)At<u32>((void*)t116, 0x0);
                            At<void*>(loc8, 0x30) = (u8*)v0 + 0x8;
                            u64 t118 = (u64)((u64)((u64)v0 + 0x8) + (u64)(s64)(s32)(u32)v153 * (u64)(s64)(s32)0x28u);
                            Floats2f r64 = Fn_FramePoint2C14F0_WorldPoint(t118);
                            u32 v154 = At<u32>(loc8, 0x40);
                            At<u8>(a3, 0x51) = (u8)v154;
                            if (!(r64.f1 > r63.f1)) {
                                u32 v155 = At<u32>((void*)v0, 0x0);
                                At<u64>(loc8, 0x18) = v6;
                                u64 m500;
                                if ((s32)v155 < (s32)0x2u) {
                                    m500 = (u64)((u64)self + 0xB0);
                                } else {
                                    u64 v156 = self->mUnk08;
                                    u32 v157 = (u32)At<u8>((void*)v156, 0x19D);
                                    u64 m496;
                                    if (v151 == 0x5u) {
                                        u64 m404;
                                        if (v157 == 0) {
                                            m404 = (u64)((u64)self + 0xB0);
                                        } else {
                                            u64 v158 = At<u64>(loc8, 0x30);
                                            At<void*>(loc8, 0x20) = (u8*)a3 + 0x2C;
                                            u32 t119 = (u32)(v155 - 0x1u);
                                            At<void*>(loc8, 0x0) = (u8*)self + 0xB0;
                                            At<void*>(loc8, 0x8) = (u8*)v0 + 0x30;
                                            At<void*>(loc8, 0x38) = (u8*)a3 + 0x20;
                                            At<u64>(loc8, 0x40) = (u64)v155;
                                            At<u32>(loc8, 0x10) = 0x0;
                                            u64 m399;
                                            u64 l20 = v158;
                                            u64 l21 = (u64)((u64)self + 0xB0);
                                            u64 l22 = (u64)t119;
                                            u64 l23 = (u64)v155;
                                            u64 l24 = 0x28;
                                            for (;;) {
                                                if ((s64)l23 < (s64)0x2ull) {
                                                    m399 = l21;
                                                    break;
                                                } else {
                                                    u64 v159 = At<u64>(loc8, 0x40);
                                                    u32 t120 = (u32)((u32)v159 - 0x1u);
                                                    u64 t121 = (u64)(l20 + (u64)(u64)(u32)t120 * (u64)(u64)(u32)(u32)l24);
                                                    At<u64>(loc8, 0x40) = (u64)t120;
                                                    Floats3f r65 = ((Floats3f (*)(u64))Fn_FramePoint2C14F0_WorldPoint)(t121);
                                                    u64 v160 = At<u64>(loc8, 0x38);
                                                    At<f32>(loc60, 0x24) = r65.f0;
                                                    At<f32>(loc60, 0x28) = r65.f1;
                                                    At<f32>(loc60, 0x2C) = r65.f2;
                                                    f32 r66 = Fn_7100C764A8(0x0, a1, a2, v160, (u64)(u64)(loc60 + 0x24), 0x0, l21);
                                                    f32 r67 = Fn_7100EF3380();
                                                    u64 m395;
                                                    u64 m396;
                                                    if (r66 == r67) {
                                                        u64 v161 = At<u64>(loc60, 0x24);
                                                        u64 v162 = At<u64>(loc8, 0x20);
                                                        At<u64>((void*)v162, 0x0) = v161;
                                                        u32 v163 = At<u32>(loc60, 0x2C);
                                                        At<u32>((void*)v162, 0x8) = v163;
                                                        u64 m385;
                                                        u64 m386;
                                                        if (l23 < 0x3ull) {
                                                            m385 = l20;
                                                            m386 = l21;
                                                        } else {
                                                            u64 v164 = At<u64>(loc8, 0x8);
                                                            u64 m376;
                                                            u64 m377;
                                                            if ((u8*)v164 == (u8*)t121) {
                                                                m376 = l20;
                                                                m377 = l21;
                                                            } else {
                                                                u64 v165 = (u64)(s32)At<u32>((void*)v0, 0x0);
                                                                u64 v166 = At<u64>(loc8, 0x40);
                                                                u64 m367;
                                                                if ((u8*)v165 == (u8*)v166) {
                                                                    m367 = 0x1;
                                                                } else {
                                                                    u64 t122 = (u64)((u64)(u64)(u32)(u32)l22 * (u64)(u64)(u32)0x28u);
                                                                    u64 t123 = (u64)((u64)(s64)(s32)(u32)v165 * (u64)(s64)(s32)0x28u);
                                                                    u64 t124 = (u64)(t122 + 0x8ull);
                                                                    u64 t125 = (u64)(t123 - t122);
                                                                    At<u64>(loc8, 0x10) = t124;
                                                                    u64 l25 = 0x1;
                                                                    u64 l26 = v0;
                                                                    u64 l27 = t125;
                                                                    for (;;) {
                                                                        u64 v167 = At<u64>(loc8, 0x10);
                                                                        u64 t126 = (u64)(l26 + v167);
                                                                        Fn_memcpy((u64)((u64)l26 + 0x30), t126, 0x28);
                                                                        u64 t127 = (u64)(l27 - 0x28ull);
                                                                        if (l27 != 0x28ull) {
                                                                            u64 nl25 = (u64)((u64)l25 + 0x1);
                                                                            u64 nl26 = (u64)((u64)l26 + 0x28);
                                                                            u64 nl27 = t127;
                                                                            l25 = nl25;
                                                                            l26 = nl26;
                                                                            l27 = nl27;
                                                                            continue;
                                                                        } else {
                                                                            break;
                                                                        }
                                                                    }
                                                                    m367 = (u64)((u64)l25 + 0x1);
                                                                }
                                                                At<u32>((void*)v0, 0x0) = (u32)m367;
                                                                u64 v168 = At<u64>(loc8, 0x0);
                                                                u64 v169 = At<u64>(loc8, 0x30);
                                                                m376 = v169;
                                                                m377 = v168;
                                                            }
                                                            At<u32>(loc8, 0x10) = 0x1;
                                                            m385 = m376;
                                                            m386 = m377;
                                                        }
                                                        Fn_710073A804(a3);
                                                        m395 = m385;
                                                        m396 = m386;
                                                    } else {
                                                        m395 = l20;
                                                        m396 = l21;
                                                    }
                                                    u32 t128 = (u32)((u32)l22 - 0x1u);
                                                    if (!(r66 == r67)) {
                                                        u64 nl20 = m395;
                                                        u64 nl21 = m396;
                                                        u64 nl22 = (u64)t128;
                                                        u64 nl23 = (u64)((u64)l23 - 0x1);
                                                        u64 nl24 = 0x28;
                                                        l20 = nl20;
                                                        l21 = nl21;
                                                        l22 = nl22;
                                                        l23 = nl23;
                                                        l24 = nl24;
                                                        continue;
                                                    } else {
                                                        m399 = m396;
                                                        break;
                                                    }
                                                }
                                            }
                                            u32 v170 = At<u32>(loc8, 0x10);
                                            if (!(((v170 >> 0) & 1) == 0)) {
                                                u64 v171 = At<u64>(loc8, 0x18);
                                                Fn_710051564C(v171);
                                            }
                                            m404 = m399;
                                        }
                                        m496 = m404;
                                    } else {
                                        u64 m492;
                                        if (v151 != 0x2u) {
                                            if (!(v157 == 0)) {
                                                At<void*>(loc8, 0x40) = (u8*)a3 + 0x2C;
                                                At<void*>(loc8, 0x30) = (u8*)v0 - 0x48;
                                                At<void*>(loc8, 0x38) = (u8*)a3 + 0x20;
                                                u64 l28 = 0x0;
                                                u64 l29 = 0x0;
                                                for (;;) {
                                                    u64 t129 = (u64)(v0 + l29);
                                                    u64 t130 = (u64)(t129 + 0x8ull);
                                                    Floats3f r71 = ((Floats3f (*)(u64))Fn_FramePoint2C14F0_WorldPoint)(t130);
                                                    u64 v172 = At<u64>(loc8, 0x40);
                                                    At<f32>(loc60, 0x24) = r71.f0;
                                                    At<f32>(loc60, 0x28) = r71.f1;
                                                    At<f32>(loc60, 0x2C) = r71.f2;
                                                    f32 r72 = Fn_7100C764A8(0x0, a1, a2, (u64)(u64)(loc60 + 0x24), v172, 0x0, (u64)((u64)self + 0xB0));
                                                    f32 r73 = Fn_7100EF3380();
                                                    if (r72 == r73) {
                                                        u64 v173 = At<u64>(loc60, 0x24);
                                                        u64 v174 = At<u64>(loc8, 0x38);
                                                        At<u64>((void*)v174, 0x0) = v173;
                                                        u32 v175 = At<u32>(loc60, 0x2C);
                                                        At<u32>((void*)v174, 0x8) = v175;
                                                        u32 t131 = (u32)((u32)l28 + 0x1u);
                                                        At<u32>(a3, 0x18) = (u32)l28;
                                                        At<u32>(a3, 0x1C) = t131;
                                                        u64 v176 = (u64)(s32)At<u32>((void*)v0, 0x0);
                                                        if ((s64)l28 <= (s64)(u64)((u64)v176 - 0x2)) {
                                                            u64 t132 = (u64)(v176 + (v176 << 2));
                                                            u64 t133 = (u64)(t132 << 3);
                                                            u64 t134 = (u64)(t133 - 0x50ull);
                                                            if (!((u8*)t134 == (u8*)l29)) {
                                                                u64 v177 = At<u64>(loc8, 0x30);
                                                                u64 t135 = (u64)(v177 + (t132 << 3));
                                                                Fn_memcpy(t130, t135, 0x28);
                                                                u64 t136 = (u64)(t135 + 0x28ull);
                                                                u64 t137 = (u64)(t129 + 0x30ull);
                                                                Fn_memcpy(t137, t136, 0x28);
                                                                u32 t138 = (u32)((u32)l28 + 0x2u);
                                                                At<u32>((void*)v0, 0x0) = t138;
                                                            }
                                                            Fn_710073AAB0(a3);
                                                            u64 v178 = At<u64>(loc8, 0x18);
                                                            Fn_710051564C(v178);
                                                            break;
                                                        } else {
                                                            Fn_710073AAB0(a3);
                                                            break;
                                                        }
                                                    } else {
                                                        u64 v179 = (u64)(s32)At<u32>((void*)v0, 0x0);
                                                        if ((s64)(u64)((u64)l28 + 0x1) < (s64)(u64)((u64)v179 - 0x1)) {
                                                            u64 nl28 = (u64)((u64)l28 + 0x1);
                                                            u64 nl29 = (u64)((u64)l29 + 0x28);
                                                            l28 = nl28;
                                                            l29 = nl29;
                                                            continue;
                                                        } else {
                                                            break;
                                                        }
                                                    }
                                                }
                                            }
                                            m492 = (u64)((u64)self + 0xB0);
                                        } else {
                                            u64 m488;
                                            if (v157 == 0) {
                                                m488 = (u64)((u64)self + 0xB0);
                                            } else {
                                                u64 v180 = At<u64>(loc8, 0x30);
                                                At<void*>(loc8, 0x20) = (u8*)a3 + 0x2C;
                                                u32 t139 = (u32)(v155 - 0x1u);
                                                At<void*>(loc8, 0x0) = (u8*)self + 0xB0;
                                                At<void*>(loc8, 0x8) = (u8*)v0 + 0x30;
                                                At<void*>(loc8, 0x38) = (u8*)a3 + 0x20;
                                                At<u64>(loc8, 0x40) = (u64)v155;
                                                At<u32>(loc8, 0x10) = 0x0;
                                                u64 m483;
                                                u64 l30 = v180;
                                                u64 l31 = (u64)((u64)self + 0xB0);
                                                u64 l32 = (u64)t139;
                                                u64 l33 = (u64)v155;
                                                u64 l34 = 0x28;
                                                for (;;) {
                                                    if ((s64)l33 < (s64)0x2ull) {
                                                        m483 = l31;
                                                        break;
                                                    } else {
                                                        u64 v181 = At<u64>(loc8, 0x40);
                                                        u32 t140 = (u32)((u32)v181 - 0x1u);
                                                        u64 t141 = (u64)(l30 + (u64)(u64)(u32)t140 * (u64)(u64)(u32)(u32)l34);
                                                        At<u64>(loc8, 0x40) = (u64)t140;
                                                        Floats3f r79 = ((Floats3f (*)(u64))Fn_FramePoint2C14F0_WorldPoint)(t141);
                                                        u64 v182 = At<u64>(loc8, 0x38);
                                                        At<f32>(loc60, 0x24) = r79.f0;
                                                        At<f32>(loc60, 0x28) = r79.f1;
                                                        At<f32>(loc60, 0x2C) = r79.f2;
                                                        f32 r80 = Fn_7100C764A8(0x0, a1, a2, v182, (u64)(u64)(loc60 + 0x24), 0x0, l31);
                                                        f32 r81 = Fn_7100EF3380();
                                                        u64 m479;
                                                        u64 m480;
                                                        if (r80 == r81) {
                                                            u64 v183 = At<u64>(loc60, 0x24);
                                                            u64 v184 = At<u64>(loc8, 0x20);
                                                            At<u64>((void*)v184, 0x0) = v183;
                                                            u32 v185 = At<u32>(loc60, 0x2C);
                                                            At<u32>((void*)v184, 0x8) = v185;
                                                            u64 m469;
                                                            u64 m470;
                                                            if (l33 < 0x3ull) {
                                                                m469 = l30;
                                                                m470 = l31;
                                                            } else {
                                                                u64 v186 = At<u64>(loc8, 0x8);
                                                                u64 m460;
                                                                u64 m461;
                                                                if ((u8*)v186 == (u8*)t141) {
                                                                    m460 = l30;
                                                                    m461 = l31;
                                                                } else {
                                                                    u64 v187 = (u64)(s32)At<u32>((void*)v0, 0x0);
                                                                    u64 v188 = At<u64>(loc8, 0x40);
                                                                    u64 m451;
                                                                    if ((u8*)v187 == (u8*)v188) {
                                                                        m451 = 0x1;
                                                                    } else {
                                                                        u64 t142 = (u64)((u64)(u64)(u32)(u32)l32 * (u64)(u64)(u32)0x28u);
                                                                        u64 t143 = (u64)((u64)(s64)(s32)(u32)v187 * (u64)(s64)(s32)0x28u);
                                                                        u64 t144 = (u64)(t142 + 0x8ull);
                                                                        u64 t145 = (u64)(t143 - t142);
                                                                        At<u64>(loc8, 0x10) = t144;
                                                                        u64 l35 = 0x1;
                                                                        u64 l36 = v0;
                                                                        u64 l37 = t145;
                                                                        for (;;) {
                                                                            u64 v189 = At<u64>(loc8, 0x10);
                                                                            u64 t146 = (u64)(l36 + v189);
                                                                            Fn_memcpy((u64)((u64)l36 + 0x30), t146, 0x28);
                                                                            u64 t147 = (u64)(l37 - 0x28ull);
                                                                            if (l37 != 0x28ull) {
                                                                                u64 nl35 = (u64)((u64)l35 + 0x1);
                                                                                u64 nl36 = (u64)((u64)l36 + 0x28);
                                                                                u64 nl37 = t147;
                                                                                l35 = nl35;
                                                                                l36 = nl36;
                                                                                l37 = nl37;
                                                                                continue;
                                                                            } else {
                                                                                break;
                                                                            }
                                                                        }
                                                                        m451 = (u64)((u64)l35 + 0x1);
                                                                    }
                                                                    At<u32>((void*)v0, 0x0) = (u32)m451;
                                                                    u64 v190 = At<u64>(loc8, 0x0);
                                                                    u64 v191 = At<u64>(loc8, 0x30);
                                                                    m460 = v191;
                                                                    m461 = v190;
                                                                }
                                                                At<u32>(loc8, 0x10) = 0x1;
                                                                m469 = m460;
                                                                m470 = m461;
                                                            }
                                                            Fn_710073A804(a3);
                                                            m479 = m469;
                                                            m480 = m470;
                                                        } else {
                                                            m479 = l30;
                                                            m480 = l31;
                                                        }
                                                        u32 t148 = (u32)((u32)l32 - 0x1u);
                                                        if (!(r80 == r81)) {
                                                            u64 nl30 = m479;
                                                            u64 nl31 = m480;
                                                            u64 nl32 = (u64)t148;
                                                            u64 nl33 = (u64)((u64)l33 - 0x1);
                                                            u64 nl34 = 0x28;
                                                            l30 = nl30;
                                                            l31 = nl31;
                                                            l32 = nl32;
                                                            l33 = nl33;
                                                            l34 = nl34;
                                                            continue;
                                                        } else {
                                                            m483 = m480;
                                                            break;
                                                        }
                                                    }
                                                }
                                                u32 v192 = At<u32>(loc8, 0x10);
                                                if (!(((v192 >> 0) & 1) == 0)) {
                                                    u64 v193 = At<u64>(loc8, 0x18);
                                                    Fn_710051564C(v193);
                                                }
                                                m488 = m483;
                                            }
                                            m492 = m488;
                                        }
                                        m496 = m492;
                                    }
                                    m500 = m496;
                                }
                                f32 v194 = At<f32>(a3, 0x44);
                                f32 v195 = At<f32>(a3, 0x48);
                                u64 v196 = At<u64>(a3, 0x8);
                                new ((loc60 + 0x24)) Result(Fn_Init6D044C(self, a1, v194, v195));
                                u32 v197 = At<u32>((void*)v196, 0x0);
                                if (!((s32)v197 < (s32)0x2u)) {
                                    Floats3f r86 = Fn_SafeNormalizedXZ2181AC((u8*)a3 + 0x38);
                                    u64 v198 = self->mUnk08;
                                    u32 v199 = At<u32>(loc8, 0x2C);
                                    At<f32>(loc60, 0x18) = r86.f0;
                                    At<f32>(loc60, 0x1C) = r86.f1;
                                    At<f32>(loc60, 0x20) = r86.f2;
                                    u32 v200 = (u32)At<u8>((void*)v198, 0x19D);
                                    if (((v199 >> 0) & 1) == 0) {
                                        u32 m543;
                                        u32 m539;
                                        if (v200 == 0) {
                                            u32 v201 = At<u32>((void*)v196, 0x0);
                                            m543 = v201;
                                            m539 = 0x0;
                                        } else {
                                            u32 v202 = At<u32>((void*)v196, 0x0);
                                            u32 m532;
                                            u32 m528;
                                            if ((s32)v202 <= (s32)0x2u) {
                                                m532 = v202;
                                                m528 = 0x0;
                                            } else {
                                                u64 t149 = (u64)((u64)(u64)(u32)v202 * (u64)(u64)(u32)0x58u);
                                                u32 m518;
                                                if (t149 == 0x58ull) {
                                                    m518 = 0x0;
                                                } else {
                                                    u64 t150 = (u64)((u64)(u64)(u32)v202 * (u64)(u64)(u32)0x58u);
                                                    u32 m510;
                                                    u64 l38 = t150;
                                                    for (;;) {
                                                        u64 t151 = (u64)(v196 + l38);
                                                        u64 t152 = (u64)(t151 - 0x50ull);
                                                        Floats3f r87 = Fn_LocalPoint2BAD3C_WorldPoint(t152);
                                                        At<f32>(loc60, 0x3C) = r87.f0;
                                                        At<f32>(loc60, 0x40) = r87.f1;
                                                        At<f32>(loc60, 0x44) = r87.f2;
                                                        f32 r88 = Fn_7100C764A8(0x0, a1, a2, (u64)((u64)a3 + 0x20), (u64)(u64)(loc60 + 0x3C), 0x0, m500);
                                                        f32 r89 = Fn_7100EF3380();
                                                        if (r88 == r89) {
                                                            u64 v203 = At<u64>(loc60, 0x3C);
                                                            At<u64>(a3, 0x2C) = v203;
                                                            u32 v204 = At<u32>(loc60, 0x44);
                                                            At<u32>(a3, 0x34) = v204;
                                                            Fn_7100543CB0(v196, (u64)((u64)v196 + 0x8), t152);
                                                            Fn_710073A804(a3);
                                                            m510 = 0x1;
                                                            break;
                                                        } else {
                                                            if ((u64)((u64)l38 - 0x58) != 0x58ull) {
                                                                l38 = (u64)((u64)l38 - 0x58);
                                                                continue;
                                                            } else {
                                                                m510 = 0x0;
                                                                break;
                                                            }
                                                        }
                                                    }
                                                    m518 = m510;
                                                }
                                                u32 v205 = At<u32>((void*)v196, 0x0);
                                                m532 = v205;
                                                m528 = m518;
                                            }
                                            m543 = m532;
                                            m539 = m528;
                                        }
                                        if ((s32)m543 < (s32)0x2u) {
                                            if (!(m539 == 0)) {
                                                u64 v206 = At<u64>(a3, 0x0);
                                                u64 v207 = At<u64>((void*)v206, 0xA8);
                                                Fn_710050FF28(v207);
                                            }
                                        } else {
                                            u64 v208 = self->mUnkB8;
                                            f32 v209 = At<f32>(a3, 0x48);
                                            u32 v210 = self->mUnk98;
                                            u64 v211 = At<u64>((void*)v208, 0x8);
                                            f32 v212 = At<f32>((void*)v211, 0x8);
                                            f32 t153 = v209 - v212;
                                            f32 t154 = (t153 >= 0.0f) ? v209 : v212;
                                            u64 m556;
                                            if ((u32)(v210 + 0x1u) == 0) {
                                                m556 = 0x0;
                                            } else {
                                                u64 t155 = (u64)((u64)v210 & 0x1FFFFull);
                                                u64 t156 = (u64)((Stride<16>*)(u64)a1 + t155);
                                                u64 t157 = (u64)((u8*)t156) + 0x570160ull;
                                                u64 v213 = At<u64>((void*)t157, 0x0);
                                                u64 m553;
                                                if (v213 == 0) {
                                                    m553 = 0x0;
                                                } else {
                                                    u32 v214 = At<u32>((void*)v213, 0x18);
                                                    u64 m551;
                                                    if (v214 != v210) {
                                                        m551 = 0x0;
                                                    } else {
                                                        u32 v215 = (u32)At<u8>((void*)v213, 0x1C);
                                                        u32 t158 = (u32)(v215 & 0x6u);
                                                        u64 m550;
                                                        if (t158 != 0x2u) {
                                                            m550 = 0x0;
                                                        } else {
                                                            m550 = v213;
                                                        }
                                                        m551 = m550;
                                                    }
                                                    m553 = m551;
                                                }
                                                m556 = m553;
                                            }
                                            f32 v216 = At<f32>((void*)v211, 0xC);
                                            u64 r93 = Fn_71007C0AA8(m556);
                                            f32 r94 = Fn_GetF8312C(r93);
                                            Floats3f r95 = Fn_LocalPoint2BAD3C_WorldPoint((u64)((u64)v196 + 0x60));
                                            f32 v217 = At<f32>(a3, 0x2C);
                                            f32 t159 = r95.f0 - v217;
                                            f32 v218 = At<f32>(a3, 0x30);
                                            f32 v219 = At<f32>(a3, 0x34);
                                            f32 t160 = r95.f1 - v218;
                                            At<f32>(loc60, 0xC) = t159;
                                            At<f32>(loc60, 0x10) = t160;
                                            f32 t161 = r95.f2 - v219;
                                            At<f32>(loc60, 0x14) = t161;
                                            f32 r96 = Fn_SafeNormalize73A394((loc60 + 0xC));
                                            f32 v220 = At<f32>(a3, 0x38);
                                            f32 v221 = At<f32>(a3, 0x40);
                                            At<u32>(loc60, 0x40) = 0x0;
                                            At<u32>(loc60, 0x4) = 0x0;
                                            At<f32>(loc60, 0x3C) = v220;
                                            At<f32>(loc60, 0x44) = v221;
                                            f32 v222 = At<f32>(loc60, 0xC);
                                            f32 v223 = At<f32>(loc60, 0x14);
                                            At<f32>(loc60, 0x0) = v222;
                                            At<f32>(loc60, 0x8) = v223;
                                            f32 r97 = Fn_AngleBetween((loc60 + 0x3C), (loc60 + 0x0));
                                            f32 v224 = At<f32>(G_71013BE9B0, 0);
                                            if (!(!(r97 < v224))) {
                                                f32 t162 = v216 - v209;
                                                f32 t163 = t154 - v209;
                                                f32 t164 = t162 - r94;
                                                At<f32>(loc8, 0x40) = t164;
                                                Floats3f r98 = Fn_LocalPoint2BAD3C_WorldPoint((u64)((u64)v196 + 0x60));
                                                u64 v225 = self->mUnkA8;
                                                At<f32>(loc60, 0x0) = r98.f0;
                                                At<f32>(loc60, 0x4) = r98.f1;
                                                At<f32>(loc60, 0x8) = r98.f2;
                                                u64 v226 = At<u64>((void*)v225, 0x0);
                                                u64 v227 = At<u64>((void*)v226, 0x38);
                                                u64 r99 = ((u64 (*)(u64))v227)(v225);
                                                f32 m571;
                                                f32 m570;
                                                f32 m569;
                                                if ((u32)r99 == 0) {
                                                    m571 = r98.f1;
                                                    m570 = r98.f0;
                                                    m569 = r98.f2;
                                                } else {
                                                    f32 v228 = At<f32>(loc60, 0x28);
                                                    At<u32>(loc60, 0x3C) = 0x0;
                                                    f32 v229 = At<f32>(G_71013BEEAC, 0);
                                                    f32 t165 = __builtin_fabsf(v228);
                                                    f32 m562;
                                                    f32 m561;
                                                    f32 m560;
                                                    if (t165 < v229) {
                                                        m562 = r98.f1;
                                                        m561 = r98.f0;
                                                        m560 = r98.f2;
                                                    } else {
                                                        f32 v230 = At<f32>(a3, 0x4C);
                                                        f32 v231 = At<f32>(loc60, 0x24);
                                                        Fn_710073A6C8((u8*)a3 + 0x20, (u8*)a3 + 0x2C, (loc60 + 0x0), (loc60 + 0x3C), v230, v231, v228);
                                                        f32 v232 = At<f32>(loc60, 0x0);
                                                        f32 v233 = At<f32>(loc60, 0x4);
                                                        f32 v234 = At<f32>(loc60, 0x8);
                                                        m562 = v233;
                                                        m561 = v232;
                                                        m560 = v234;
                                                    }
                                                    m571 = m562;
                                                    m570 = m561;
                                                    m569 = m560;
                                                }
                                                f32 v235 = At<f32>(a3, 0x2C);
                                                f32 v236 = At<f32>(a3, 0x30);
                                                f32 v237 = At<f32>(a3, 0x34);
                                                At<u32>(loc60, 0x40) = 0x0;
                                                f32 t166 = m571 - v236;
                                                f32 t167 = m570 - v235;
                                                At<f32>(loc54, 0x0) = t167;
                                                At<f32>(loc54, 0x4) = t166;
                                                f32 t168 = m569 - v237;
                                                At<f32>(loc60, 0x3C) = t167;
                                                At<f32>(loc54, 0x8) = t168;
                                                At<f32>(loc60, 0x44) = t168;
                                                Floats3f r101 = Fn_SafeNormalized((loc60 + 0x3C));
                                                f32 t169 = r86.f1 * r101.f1;
                                                f32 t170 = __builtin_elementwise_fma(r101.f0, r86.f0, t169);
                                                f32 t171 = __builtin_elementwise_fma(r101.f2, r86.f2, t170);
                                                f32 r102 = Fn_Vec3Length((loc54 + 0x0));
                                                f32 t172 = -(r102);
                                                f32 v238 = At<f32>(loc8, 0x40);
                                                f32 v239 = At<f32>(a3, 0x2C);
                                                f32 v240 = At<f32>(a3, 0x30);
                                                f32 v241 = At<f32>(loc60, 0x14);
                                                f32 t173 = (t171 >= 0.0f) ? r102 : t172;
                                                f32 t174 = t173 - r96;
                                                f32 t175 = (t174 >= 0.0f) ? r96 : t173;
                                                f32 t176 = t163 - t175;
                                                f32 t177 = (t176 >= 0.0f) ? t163 : t175;
                                                f32 t178 = t177 - v238;
                                                f32 t179 = (t178 >= 0.0f) ? v238 : t177;
                                                f32 t180 = t171 * t179;
                                                f32 v242 = At<f32>(loc60, 0xC);
                                                f32 v243 = At<f32>(loc60, 0x10);
                                                f32 t181 = v242 * t180;
                                                f32 t182 = v243 * t180;
                                                f32 t183 = v241 * t180;
                                                f32 t184 = v239 + t181;
                                                f32 t185 = v240 + t182;
                                                At<f32>(a3, 0x2C) = t184;
                                                f32 v244 = At<f32>(a3, 0x34);
                                                At<f32>(a3, 0x30) = t185;
                                                f32 t186 = v244 + t183;
                                                At<f32>(a3, 0x34) = t186;
                                                Fn_710073A804(a3);
                                            }
                                            if (((m539 >> 0) & 1) != 0) {
                                                u64 v245 = At<u64>(a3, 0x0);
                                                u64 v246 = At<u64>((void*)v245, 0xA8);
                                                Fn_710050FF28(v246);
                                            }
                                        }
                                    } else {
                                        u32 m628;
                                        u64 m631;
                                        if (v200 == 0) {
                                            u32 v247 = At<u32>((void*)v196, 0x0);
                                            m628 = 0x0;
                                            m631 = (u64)v247;
                                        } else {
                                            u64 v248 = (u64)(s32)At<u32>((void*)v196, 0x0);
                                            u64 t187 = (u64)((u64)((u64)v196 - 0x50) + (u64)(s64)(s32)(u32)v248 * (u64)(s64)(s32)0x58u);
                                            u32 m618;
                                            u64 m620;
                                            if ((u8*)((u64)v196 + 0x8) == (u8*)t187) {
                                                m618 = 0x0;
                                                m620 = v248;
                                            } else {
                                                At<void*>(loc8, 0x40) = (u8*)v196 + 0x8;
                                                u32 m609;
                                                u64 m610;
                                                u64 l39 = (u64)((u64)v196 + 0x60);
                                                for (;;) {
                                                    Floats3f r105 = Fn_LocalPoint2BAD3C_WorldPoint((u64)((u64)l39 - 0x58));
                                                    At<f32>(loc60, 0x3C) = r105.f0;
                                                    At<f32>(loc60, 0x40) = r105.f1;
                                                    At<f32>(loc60, 0x44) = r105.f2;
                                                    f32 r106 = Fn_7100C764A8(0x0, a1, a2, (u64)(u64)(loc60 + 0x3C), (u64)((u64)a3 + 0x2C), 0x0, m500);
                                                    f32 r107 = Fn_7100EF3380();
                                                    if (r106 == r107) {
                                                        u64 v249 = At<u64>(loc60, 0x3C);
                                                        u64 v250 = At<u64>(loc8, 0x40);
                                                        At<u64>(a3, 0x20) = v249;
                                                        u32 v251 = At<u32>(loc60, 0x44);
                                                        At<u32>(a3, 0x28) = v251;
                                                        u64 v252 = (u64)(s32)At<u32>((void*)v196, 0x0);
                                                        u64 t188 = (u64)(v250 + (u64)(s64)(s32)(u32)v252 * (u64)(s64)(s32)0x58u);
                                                        Fn_7100543CB0(v196, l39, t188);
                                                        Fn_710073AAB0(a3);
                                                        u32 v253 = At<u32>((void*)v196, 0x0);
                                                        m609 = 0x1;
                                                        m610 = (u64)v253;
                                                        break;
                                                    } else {
                                                        u64 v254 = (u64)(s32)At<u32>((void*)v196, 0x0);
                                                        u64 t189 = (u64)((u64)((u64)v196 - 0x50) + (u64)(s64)(s32)(u32)v254 * (u64)(s64)(s32)0x58u);
                                                        if ((u8*)l39 != (u8*)t189) {
                                                            l39 = (u64)((u64)l39 + 0x58);
                                                            continue;
                                                        } else {
                                                            m609 = 0x0;
                                                            m610 = v254;
                                                            break;
                                                        }
                                                    }
                                                }
                                                m618 = m609;
                                                m620 = m610;
                                            }
                                            m628 = m618;
                                            m631 = m620;
                                        }
                                        u32 t190 = (u32)((m628 != 0x0u) ? 1 : 0);
                                        if ((s32)(u32)m631 < (s32)0x2u) {
                                            if (!(t190 == 0)) {
                                                u64 v255 = At<u64>(a3, 0x0);
                                                u64 v256 = At<u64>((void*)v255, 0xA8);
                                                Fn_710050FF28(v256);
                                            }
                                        } else {
                                            u64 v257 = self->mUnkB8;
                                            f32 v258 = At<f32>(a3, 0x48);
                                            u32 v259 = self->mUnk98;
                                            u64 v260 = At<u64>((void*)v257, 0x8);
                                            f32 v261 = At<f32>((void*)v260, 0x8);
                                            f32 t191 = v258 - v261;
                                            f32 t192 = (t191 >= 0.0f) ? v258 : v261;
                                            u64 m644;
                                            if ((u32)(v259 + 0x1u) == 0) {
                                                m644 = 0x0;
                                            } else {
                                                u64 t193 = (u64)((u64)v259 & 0x1FFFFull);
                                                u64 t194 = (u64)((Stride<16>*)(u64)a1 + t193);
                                                u64 t195 = (u64)((u8*)t194) + 0x570160ull;
                                                u64 v262 = At<u64>((void*)t195, 0x0);
                                                u64 m641;
                                                if (v262 == 0) {
                                                    m641 = 0x0;
                                                } else {
                                                    u32 v263 = At<u32>((void*)v262, 0x18);
                                                    u64 m639;
                                                    if (v263 != v259) {
                                                        m639 = 0x0;
                                                    } else {
                                                        u32 v264 = (u32)At<u8>((void*)v262, 0x1C);
                                                        u32 t196 = (u32)(v264 & 0x6u);
                                                        u64 m638;
                                                        if (t196 != 0x2u) {
                                                            m638 = 0x0;
                                                        } else {
                                                            m638 = v262;
                                                        }
                                                        m639 = m638;
                                                    }
                                                    m641 = m639;
                                                }
                                                m644 = m641;
                                            }
                                            f32 v265 = At<f32>((void*)v260, 0xC);
                                            u64 r111 = Fn_71007C0AA8(m644);
                                            f32 r112 = Fn_GetF8312C(r111);
                                            u64 v266 = (u64)(s32)At<u32>((void*)v196, 0x0);
                                            u64 t197 = (u64)(v196 + (u64)(s64)(s32)(u32)v266 * (u64)(s64)(s32)0x58u);
                                            u64 t198 = (u64)(t197 - 0xA8ull);
                                            Floats3f r113 = Fn_LocalPoint2BAD3C_WorldPoint(t198);
                                            f32 v267 = At<f32>(a3, 0x20);
                                            f32 t199 = v267 - r113.f0;
                                            f32 v268 = At<f32>(a3, 0x24);
                                            f32 v269 = At<f32>(a3, 0x28);
                                            f32 t200 = v268 - r113.f1;
                                            At<f32>(loc60, 0xC) = t199;
                                            At<f32>(loc60, 0x10) = t200;
                                            f32 t201 = v269 - r113.f2;
                                            At<f32>(loc60, 0x14) = t201;
                                            f32 r114 = Fn_SafeNormalize73A394((loc60 + 0xC));
                                            Floats3f r115 = Fn_SafeNormalized((loc60 + 0xC));
                                            At<f32>(loc60, 0x3C) = r115.f0;
                                            At<f32>(loc60, 0x40) = r115.f1;
                                            At<f32>(loc60, 0x44) = r115.f2;
                                            f32 r116 = Fn_AngleBetween((loc60 + 0x18), (loc60 + 0x3C));
                                            f32 v270 = At<f32>(G_71013BE9B0, 0);
                                            if (!(!(r116 < v270))) {
                                                f32 t202 = v265 - v258;
                                                f32 t203 = t192 - v258;
                                                f32 t204 = t202 - r112;
                                                At<f32>(loc8, 0x40) = t204;
                                                Floats3f r117 = Fn_LocalPoint2BAD3C_WorldPoint(t198);
                                                u64 v271 = self->mUnkA8;
                                                At<f32>(loc60, 0x0) = r117.f0;
                                                At<f32>(loc60, 0x4) = r117.f1;
                                                At<f32>(loc60, 0x8) = r117.f2;
                                                u64 v272 = At<u64>((void*)v271, 0x0);
                                                u64 v273 = At<u64>((void*)v272, 0x38);
                                                u64 r118 = ((u64 (*)(u64))v273)(v271);
                                                f32 m650;
                                                f32 m649;
                                                f32 m648;
                                                if ((u32)r118 == 0) {
                                                    m650 = r117.f1;
                                                    m649 = r117.f0;
                                                    m648 = r117.f2;
                                                } else {
                                                    f32 v274 = At<f32>(a3, 0x4C);
                                                    f32 v275 = At<f32>(loc60, 0x24);
                                                    f32 v276 = At<f32>(loc60, 0x28);
                                                    At<u32>(loc60, 0x3C) = 0x0;
                                                    Fn_710073A59C((u8*)a3 + 0x2C, (u8*)a3 + 0x20, (loc60 + 0x0), (loc60 + 0x3C), v274, v275, v276);
                                                    f32 v277 = At<f32>(loc60, 0x0);
                                                    f32 v278 = At<f32>(loc60, 0x4);
                                                    f32 v279 = At<f32>(loc60, 0x8);
                                                    m650 = v278;
                                                    m649 = v277;
                                                    m648 = v279;
                                                }
                                                f32 v280 = At<f32>(a3, 0x20);
                                                f32 v281 = At<f32>(a3, 0x24);
                                                f32 v282 = At<f32>(a3, 0x28);
                                                At<u32>(loc60, 0x40) = 0x0;
                                                f32 t205 = m650 - v281;
                                                f32 t206 = m649 - v280;
                                                At<f32>(loc54, 0x0) = t206;
                                                At<f32>(loc54, 0x4) = t205;
                                                f32 t207 = m648 - v282;
                                                At<f32>(loc60, 0x3C) = t206;
                                                At<f32>(loc54, 0x8) = t207;
                                                At<f32>(loc60, 0x44) = t207;
                                                Floats3f r120 = Fn_SafeNormalized((loc60 + 0x3C));
                                                f32 t208 = -(r86.f1 * r120.f1);
                                                f32 t209 = __builtin_elementwise_fma(-(r120.f0), r86.f0, t208);
                                                f32 t210 = __builtin_elementwise_fma(-(r120.f2), r86.f2, t209);
                                                f32 r121 = Fn_Vec3Length((loc54 + 0x0));
                                                f32 t211 = -(r121);
                                                f32 v283 = At<f32>(loc8, 0x40);
                                                f32 v284 = At<f32>(a3, 0x20);
                                                f32 v285 = At<f32>(a3, 0x24);
                                                f32 t212 = (t210 >= 0.0f) ? r121 : t211;
                                                f32 t213 = t212 - r114;
                                                f32 t214 = (t213 >= 0.0f) ? r114 : t212;
                                                f32 t215 = t203 - t214;
                                                f32 t216 = (t215 >= 0.0f) ? t203 : t214;
                                                f32 t217 = t216 - v283;
                                                f32 v286 = At<f32>(loc60, 0xC);
                                                f32 t218 = (t217 >= 0.0f) ? v283 : t216;
                                                f32 v287 = At<f32>(loc60, 0x14);
                                                f32 t219 = t210 * t218;
                                                f32 t220 = v286 * t219;
                                                f32 t221 = t219 * 0.0f;
                                                f32 t222 = v287 * t219;
                                                f32 t223 = v284 - t220;
                                                f32 t224 = v285 - t221;
                                                At<f32>(a3, 0x20) = t223;
                                                At<f32>(a3, 0x24) = t224;
                                                f32 v288 = At<f32>(a3, 0x28);
                                                f32 t225 = v288 - t222;
                                                At<f32>(a3, 0x28) = t225;
                                                Fn_710073AAB0(a3);
                                            }
                                            if (m628 != 0) {
                                                u64 v289 = At<u64>(a3, 0x0);
                                                u64 v290 = At<u64>((void*)v289, 0xA8);
                                                Fn_710050FF28(v290);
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
