// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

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

extern u8 G_71013BE640[] __asm__("g_71013BE640") __attribute__((aligned(8)));
extern u8 G_71013BEA10[] __asm__("g_71013BEA10") __attribute__((aligned(8)));
u64 Fn_7100316004(void*, void*) __asm__("Fn_7100316004");
Result Fn_7100888FF0(u64, void*, void*, u64, f32, f32) __asm__("Fn_7100888FF0");
Floats3f Fn_7100A112B0(void*, u64, f32) __asm__("Fn_7100A112B0");
u64 Fn_AcceptedBy72669C(u64, u64, void*, u64) __asm__("_Z16AcceptedBy72669CP12Parent72669CiPv");
u64 Fn_CastEntity6BE93C(u64) __asm__("_Z16CastEntity6BE93CP10EntityBase");
u64 Fn_FindLinkedKind5ADAFC(u64, void*) __asm__("_Z20FindLinkedKind5ADAFCP17HandleOwner5ADAFCP11EntityWorld");
Floats4f Fn_GetNodeSeconds5E8868(u64, u64, u64) __asm__("_Z20GetNodeSeconds5E8868P9Ctx5E8868i");
u64 Fn_PackFlags506E40(void*) __asm__("_Z15PackFlags506E40PK11Flags506E40");
Floats4f Fn_ParamSize2A1930(void*, u64, u64) __asm__("_Z15ParamSize2A1930P11EntityWorldPK12Params2A1930i");
f32 Fn_SafeNormalize73A394(void*) __asm__("_Z19SafeNormalize73A394P9AudioVec3");
f32 Fn_Vec2Length(void*) __asm__("_Z10Vec2LengthPKf");
f32 Fn_Vec3Length(void*) __asm__("_Z10Vec3LengthPK9AudioVec3");

struct ObjA10F54 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u32 mUnk20;  // 0x20
    u32 mUnk24;  // 0x24
    u8 mPad28[0x4];
    u32 mUnk2C;  // 0x2C
    u8 mPad30[0xA0];
    u32 mUnkD0;  // 0xD0
};

void InitA10F54(ObjA10F54* self, u8* a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100A10F54
void InitA10F54(ObjA10F54* self, u8* a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(8) u8 loc18[0x48];
    alignas(8) u8 loc8[0x10];
    u32 v0 = At<u32>(a2, 0x0);
    u64 m131;
    if ((u32)(v0 + 0x1u) == 0) {
        m131 = (u64)(u64)self;
    } else {
        u64 r0 = Fn_7100316004(self, a1);
        u64 v1 = At<u64>((void*)r0, 0x0);
        u32 v2 = At<u32>(a2, 0x0);
        u64 v3 = At<u64>((void*)v1, 0x8);
        u64 r1 = Fn_AcceptedBy72669C(v3, (u64)v2, (loc18 + 0x2C), 0x0);
        u64 m113;
        if (r1 == 0) {
            m113 = r1;
        } else {
            u32 v4 = self->mUnk20;
            u64 t0 = (u64)((u64)v4 & 0x1FFFFull);
            u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
            u64 v5 = At<u64>((void*)t2, 0x0);
            u64 v6 = At<u64>((void*)v5, 0x0);
            u64 v7 = At<u64>((void*)v6, 0x10);
            ((void (*)(u64))v7)(v5);
            u64 r3 = Fn_FindLinkedKind5ADAFC(v5, a1);
            u64 m97;
            if (r3 == 0) {
                m97 = r3;
            } else {
                u32 v8 = self->mUnkD0;
                u64 m81;
                if ((u32)(v8 + 0x1u) == 0) {
                    m81 = r3;
                } else {
                    u64 v9 = self->mUnk08;
                    u32 v10 = At<u32>((void*)v9, 0xE8);
                    u64 m0;
                    if (((v8 >> 31) & 1) != 0) {
                        goto tail0;  // cold
                    }
                    {
                        if ((s32)v10 <= (s32)v8) {
                            goto tail0;  // cold
                        }
                        u64 v11 = At<u64>((void*)v9, 0xF0);
                        u64 t3 = (u64)(v11 + (u64)(u64)(u32)v8 * (u64)(u64)(u32)0x70u);
                        m0 = t3;
                        goto tail1;
                    }
                    tail0:;
                    {
                        u64 v12 = At<u64>((void*)v9, 0xF0);
                        u32 t4 = (u32)(v10 - 0x1u);
                        u64 t5 = (u64)(v12 + (u64)(s64)(s32)t4 * (u64)(s64)(s32)0x70u);
                        m0 = t5;
                    }
                    tail1:;
                    Floats4f r4 = Fn_ParamSize2A1930(a1, r3, 0x1);
                    u32 v13 = (u32)At<u8>((void*)m0, 0x6B);
                    f32 m13;
                    f32 m16;
                    f32 m12;
                    if (v13 == 0) {
                        u64 v14 = At<u64>((void*)r3, 0x38);  // cold
                        f32 v15 = At<f32>((void*)v14, 0x3C);  // cold
                        f32 v16 = At<f32>((void*)v14, 0x40);  // cold
                        f32 v17 = At<f32>((void*)v14, 0x44);  // cold
                        m13 = v16;  // cold
                        m16 = v15;  // cold
                        m12 = v17;  // cold
                    } else {
                        u32 v18 = (u32)At<u8>((void*)m0, 0x6A);
                        f32 m3;
                        f32 m4;
                        f32 m5;
                        f32 m6;
                        if (v18 != 0) {
                            f32 v19 = At<f32>((void*)m0, 0x60);  // cold
                            m3 = v19;  // cold
                            m4 = r4.f1;  // cold
                            m5 = r4.f2;  // cold
                            m6 = r4.f3;  // cold
                        } else {
                            u32 v20 = At<u32>(a2, 0x0);
                            Floats4f r5 = Fn_GetNodeSeconds5E8868(v3, (u64)v20, 0x0);
                            m3 = r5.f0;
                            m4 = r5.f1;
                            m5 = r5.f2;
                            m6 = r5.f3;
                        }
                        Floats3f r6 = Fn_7100A112B0(a1, r3, m3);
                        m13 = r6.f1;
                        m16 = r6.f0;
                        m12 = r6.f2;
                    }
                    u32 v21 = self->mUnk2C;
                    u64 m24;
                    if ((u32)(v21 + 0x1u) == 0) {
                        goto tail2;  // cold
                    }
                    {
                        u64 t6 = (u64)((u64)v21 & 0x1FFFFull);
                        u64 t8 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t6];
                        u64 v22 = At<u64>((void*)t8, 0x0);
                        if (v22 == 0) {
                            goto tail2;  // cold
                        }
                        u32 v23 = At<u32>((void*)v22, 0x18);
                        if (v23 != v21) {
                            goto tail2;  // cold
                        }
                        u32 v24 = (u32)At<u8>((void*)v22, 0x1C);
                        u32 t9 = (u32)(v24 & 0x6u);
                        if (t9 != 0x2u) {
                            goto tail2;  // cold
                        }
                        u64 v25 = At<u64>((void*)v22, 0x20);
                        m24 = v25;
                        goto tail4;
                    }
                    tail2:;
                    {
                        m24 = 0x0;
                    }
                    tail4:;
                    u32 v26 = (u32)At<u8>((void*)m0, 0x6C);
                    f32 m60;
                    f32 m56;
                    if (v26 != 0) {
                        u32 v27 = self->mUnk24;  // cold
                        u64 m30;  // cold
                        if ((u32)(v27 + 0x1u) == 0) {  // cold
                            goto tail5;  // cold
                        }
                        {
                            u64 t10 = (u64)((u64)v27 & 0x1FFFFull);  // cold
                            u64 t12 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t10];  // cold
                            u64 v28 = At<u64>((void*)t12, 0x0);  // cold
                            if (v28 == 0) {  // cold
                                goto tail5;  // cold
                            }
                            u32 v29 = At<u32>((void*)v28, 0x18);  // cold
                            if (v29 != v27) {  // cold
                                goto tail5;  // cold
                            }
                            u32 v30 = (u32)At<u8>((void*)v28, 0x1C);  // cold
                            u32 t13 = (u32)(v30 & 0x6u);  // cold
                            if (t13 != 0x2u) {  // cold
                                goto tail5;  // cold
                            }
                            m30 = v28;  // cold
                            goto tail7;  // cold
                        }
                        tail5:;
                        {
                            m30 = 0x0;  // cold
                        }
                        tail7:;
                        u64 r7 = Fn_CastEntity6BE93C(m30);  // cold
                        f32 m49;  // cold
                        f32 m45;  // cold
                        if (r7 == 0) {  // cold
                            m49 = m16;  // cold
                            m45 = m12;  // cold
                        } else {
                            u64 v31 = At<u64>((void*)m24, 0x38);  // cold
                            f32 v32 = At<f32>((void*)v31, 0x3C);  // cold
                            f32 v33 = At<f32>((void*)v31, 0x40);  // cold
                            f32 v34 = At<f32>((void*)v31, 0x44);  // cold
                            f32 t14 = m13 - v33;  // cold
                            f32 t15 = m16 - v32;  // cold
                            At<f32>(loc18, 0x20) = t15;  // cold
                            At<f32>(loc18, 0x24) = t14;  // cold
                            f32 t16 = m12 - v34;  // cold
                            At<f32>(loc18, 0x28) = t16;  // cold
                            f32 r8 = Fn_SafeNormalize73A394((loc18 + 0x20));  // cold
                            f32 m39;  // cold
                            f32 m35;  // cold
                            if (!(r8 > 0.0f)) {  // cold
                                m39 = m16;  // cold
                                m35 = m12;  // cold
                            } else {
                                u64 r9 = Fn_PackFlags506E40((u8*)m0 + 0x34);  // cold
                                u64 v35 = At<u64>((void*)m24, 0x38);  // cold
                                u64 v36 = At<u64>((void*)r7, 0xA8);  // cold
                                u64 v37 = At<u64>(loc18, 0x20);  // cold
                                u32 v38 = At<u32>(loc18, 0x28);  // cold
                                At<u64>(loc8, 0x0) = v37;  // cold
                                At<u32>(loc8, 0x8) = v38;  // cold
                                new ((loc18 + 0x0)) Result(Fn_7100888FF0(v36, (u8*)v35 + 0x3C, (loc8 + 0x0), (u64)(u32)r9, r8, 1.0f));  // cold
                                u32 v39 = (u32)At<u8>(loc18, 0x1C);  // cold
                                u32 v40 = (u32)At<u8>(loc18, 0x18);  // cold
                                f32 v41 = At<f32>(loc18, 0x0);  // cold
                                f32 v42 = At<f32>(loc18, 0x8);  // cold
                                u32 t17 = (u32)((v39 != 0x0u) ? 1 : 0);  // cold
                                u32 t18 = (u32)((v40 != 0x0u) ? 1 : 0);  // cold
                                f32 t19 = ((u32)(t17 & t18) != 0) ? v41 : m16;  // cold
                                f32 t20 = ((u32)(t17 & t18) != 0) ? v42 : m12;  // cold
                                m39 = t19;  // cold
                                m35 = t20;  // cold
                            }
                            m49 = m39;  // cold
                            m45 = m35;  // cold
                        }
                        m60 = m49;  // cold
                        m56 = m45;  // cold
                    } else {
                        m60 = m16;
                        m56 = m12;
                    }
                    u64 v43 = At<u64>((void*)m24, 0x38);
                    f32 v44 = At<f32>((void*)v43, 0x3C);
                    f32 v45 = At<f32>((void*)v43, 0x44);
                    f32 t21 = m60 - v44;
                    f32 t22 = m56 - v45;
                    At<f32>(loc18, 0x0) = t21;
                    At<f32>(loc18, 0x4) = t22;
                    f32 r11 = Fn_Vec2Length((loc18 + 0x0));
                    f32 t23 = r11 - r4.f0;
                    u32 v46 = (u32)At<u8>((void*)m0, 0x6A);
                    f32 m66;
                    if (v46 != 0) {
                        f32 v47 = At<f32>((void*)m0, 0x5C);  // cold
                        m66 = v47;  // cold
                    } else {
                        f32 r12 = Fn_Vec3Length((u8*)r1 + 0x10);
                        m66 = r12;
                    }
                    f32 v48 = At<f32>((void*)m0, 0x50);
                    f32 v49 = At<f32>((void*)m0, 0x54);
                    f32 t24 = t23 - v48;
                    f32 t25 = 0.0f - t24;
                    f32 t26 = (t25 >= 0.0f) ? 0.0f : t24;
                    f32 v50 = At<f32>(G_71013BE640, 0);
                    f32 t27 = m66 + v50;
                    f32 v51 = At<f32>(G_71013BEA10, 0);
                    u32 v52 = self->mUnk18;
                    u64 t28 = (u64)((u64)v52 & 0x1FFFFull);
                    f32 t29 = (t27 >= 0.0f) ? m66 : v51;
                    f32 t31 = t26 / t29;
                    f32 v53 = At<f32>((void*)m0, 0x58);
                    u64 t32 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t28];
                    u64 v54 = At<u64>((void*)t32, 0x0);
                    u64 v55 = At<u64>((void*)v54, 0x0);
                    u64 v56 = At<u64>((void*)v55, 0x10);
                    f32 t33 = v49 - t31;
                    f32 t34 = (t33 >= 0.0f) ? v49 : t31;
                    f32 t35 = t34 - v53;
                    f32 t36 = (t35 >= 0.0f) ? v53 : t34;
                    u64 r13 = ((u64 (*)(u64, f32, f32, f32, f32, f32))v56)(v54, t34, v53, t35, t33, t25);
                    At<f32>((void*)v54, 0x334) = t36;
                    At<f32>((void*)v54, 0x338) = t36;
                    At<f32>((void*)v54, 0x33C) = t36;
                    m81 = r13;
                }
                m97 = m81;
            }
            m113 = m97;
        }
        m131 = m113;
    }

}
