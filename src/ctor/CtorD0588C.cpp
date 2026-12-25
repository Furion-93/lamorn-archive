// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
void Fn_710017316C(void*, f32, f32, f32, f32, f32, f32) __asm__("Fn_710017316C");
Floats4f Fn_71004E9CB4(u64, void*, u64) __asm__("Fn_71004E9CB4");
Floats4f Fn_7100557390(u64, void*, f32, f32, f32, f32) __asm__("Fn_7100557390");
u64 Fn_Init482C58(void*, void*) __asm__("_Z10Init482C58P9Obj482C58Ph");
u64 Fn_SetSlot4D15E0(u64, void*, void*, s32, s32) __asm__("_Z13SetSlot4D15E0P12Object4D15E0P13Records4D15E0Pvii");

struct ObjD0588C {
    u8 mPad0[0x24];
    f32 mUnk24;  // 0x24
    f32 mUnk28;  // 0x28
    f32 mUnk2C;  // 0x2C
    u8 mPad30[0x4];
    u32 mUnk34;  // 0x34
    u8 mPad38[0x4];
    u32 mUnk3C;  // 0x3C
    u8 mPad40[0xC];
    u32 mUnk4C;  // 0x4C
};

u64 GetD0588C(ObjD0588C* self, u8* a1);

// 0x7100D0588C
u64 GetD0588C(ObjD0588C* self, u8* a1) {
    alignas(8) u8 loc48[0x38];
    u32 v0 = self->mUnk34;
    u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
    u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
    u64 v1 = At<u64>((void*)t2, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x0);
    u64 v3 = At<u64>((void*)v2, 0x10);
    u64 r0 = ((u64 (*)(u64))v3)(v1);
    u32 v4 = At<u32>((void*)v1, 0xE0);
    u64 m15;
    u64 m4;
    u64 m13;
    if ((u32)(v4 + 0x1u) == 0) {
        m4 = r0;  // cold
        goto tail0;  // cold
    }
    {
        u64 t3 = (u64)((u64)v4 & 0x1FFFFull);
        u64 t5 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t3];
        u64 v5 = At<u64>((void*)t5, 0x0);
        if (v5 == 0) {
            m4 = r0;  // cold
            goto tail0;  // cold
        }
        u32 v6 = At<u32>((void*)v5, 0x18);
        if (v6 != v4) {
            m4 = r0;  // cold
            goto tail0;  // cold
        }
        u32 v7 = (u32)At<u8>((void*)v5, 0x1C);
        u32 t6 = (u32)(v7 & 0x6u);
        if (t6 != 0x2u) {
            m4 = r0;  // cold
            goto tail0;  // cold
        }
        u64 v8 = At<u64>((void*)v5, 0x0);
        u64 v9 = At<u64>((void*)v8, 0x10);
        u64 r1 = ((u64 (*)(u64))v9)(v5);
        if ((u32)r1 != 0x21C57D2Bu) {
            m4 = r1;  // cold
            goto tail0;  // cold
        }
        m15 = v5;
        m13 = r1;
        goto tail2;
    }
    tail0:;
    {
        m15 = 0x0;
        m13 = m4;
    }
    tail2:;
    u64 v10 = At<u64>(a1, 0x6F02B8);
    u64 m148;
    if (v10 == 0) {
        m148 = m13;
    } else {
        u32 v11 = At<u32>((void*)m15, 0x140);
        u64 m130;
        if ((u32)(v11 + 0x1u) == 0) {
            m130 = m13;
        } else {
            u64 t7 = (u64)((u64)v11 & 0x7FFull);
            u64 t8 = (u64)&((u64*)(v10))[t7];
            u64 v12 = At<u64>((void*)t8, 0x10);
            u64 m113;
            if (v12 == 0) {
                m113 = m13;
            } else {
                u32 v13 = At<u32>((void*)v12, 0x0);
                u64 m96;
                if (v13 != v11) {
                    m96 = m13;
                } else {
                    f32 v14 = At<f32>((void*)v12, 0x84);
                    f32 v15 = At<f32>((void*)v12, 0x88);
                    f32 v16 = At<f32>((void*)v12, 0x8C);
                    f32 v17 = self->mUnk2C;
                    f32 v18 = self->mUnk24;
                    f32 v19 = self->mUnk28;
                    u64 r2 = Fn_Init482C58(self, a1);
                    u64 m81;
                    if ((((u32)r2 >> 0) & 1) != 0) {
                        goto tail3;  // cold
                    }
                    {
                        u32 v20 = self->mUnk3C;
                        u64 t9 = (u64)((u64)v20 & 0x1FFFFull);
                        u64 t11 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t9];
                        u64 v21 = At<u64>((void*)t11, 0x0);
                        u64 v22 = At<u64>((void*)v21, 0x0);
                        u64 v23 = At<u64>((void*)v22, 0x10);
                        ((void (*)(u64))v23)(v21);
                        u32 v24 = At<u32>((void*)v21, 0xCF8);
                        if (v24 != 0) {
                            goto tail3;  // cold
                        }
                        u32 v25 = (u32)At<u8>((void*)v21, 0xD1C);
                        if (v25 != 0) {
                            goto tail3;  // cold
                        }
                        f32 t12 = v18 - v14;
                        f32 v26 = At<f32>((void*)v12, 0x24);
                        f32 t13 = v19 - v15;
                        f32 t14 = v17 - v16;
                        f32 v27 = At<f32>(G_71013BEE0C, 0);
                        f32 t15 = t12 * v26;
                        f32 t16 = t13 * v26;
                        f32 t17 = t14 * v26;
                        f32 t18 = __builtin_fabsf(t15);
                        f32 m19;
                        f32 m20;
                        f32 m21;
                        f32 m22;
                        f32 m23;
                        f32 m24;
                        if (!(t18 < v27)) {
                            goto tail5;
                        }
                        {
                            f32 t19 = __builtin_fabsf(t16);
                            if (!(t19 < v27)) {
                                goto tail5;
                            }
                            f32 t20 = __builtin_fabsf(t17);
                            if (!(t20 < v27)) {
                                goto tail5;
                            }
                            m19 = t15;
                            m20 = t16;
                            m21 = t17;
                            m22 = t20;
                            m23 = 0.0f;
                            m24 = 0.0f;
                            goto tail7;
                        }
                        tail5:;
                        {
                            f32 v28 = At<f32>((void*)v12, 0x9C);
                            f32 v29 = At<f32>((void*)v12, 0xA0);
                            f32 t21 = t16 + v29;
                            f32 v30 = At<f32>((void*)v12, 0xA4);
                            u64 v31 = At<u64>((void*)v12, 0x18);
                            u64 t22 = (u64)(v31 | 0x100ull);
                            f32 t23 = t15 + v28;
                            f32 t24 = t17 + v30;
                            At<u64>((void*)v12, 0x18) = t22;
                            At<f32>((void*)v12, 0x9C) = t23;
                            At<f32>((void*)v12, 0xA0) = t21;
                            At<f32>((void*)v12, 0xA4) = t24;
                            m19 = t23;
                            m20 = t21;
                            m21 = t24;
                            m22 = v28;
                            m23 = v29;
                            m24 = v30;
                        }
                        tail7:;
                        u64 v32 = At<u64>(a1, 0x6F02B8);
                        u64 m34;
                        if (v32 == 0) {
                            Fn_710017316C(a1, m19, m20, m21, m22, m23, m24);  // warm 1
                            u64 v33 = At<u64>(a1, 0x6F02B8);  // warm 1
                            m34 = v33;  // warm 1
                        } else {
                            m34 = v32;
                        }
                        At<u64>(loc48, 0x0) = m34;
                        u64 r5 = Fn_SetSlot4D15E0(m15, (loc48 + 0x0), a1, 0x2, 0x0);
                        f32 v34 = At<f32>((void*)v12, 0xE4);
                        f32 t25 = __builtin_fabsf(v34);
                        if (!(t25 < v27)) {
                            goto tail8;
                        }
                        {
                            f32 v35 = At<f32>((void*)v12, 0xE8);
                            f32 t26 = __builtin_fabsf(v35);
                            if (!(t26 < v27)) {
                                goto tail8;
                            }
                            f32 v36 = At<f32>((void*)v12, 0xEC);
                            f32 t27 = __builtin_fabsf(v36);
                            if (!(t27 < v27)) {
                                goto tail8;
                            }
                            goto tail10;
                        }
                        tail8:;
                        {
                            At<u32>((void*)v12, 0xEC) = 0x0;
                            At<u64>((void*)v12, 0xE4) = 0x0;
                            u64 v37 = At<u64>((void*)v12, 0x18);
                            u64 t28 = (u64)(v37 | 0x4000ull);
                            At<u64>((void*)v12, 0x18) = t28;
                        }
                        tail10:;
                        m81 = r5;
                        goto tail11;
                    }
                    tail3:;
                    {
                        u32 v38 = self->mUnk4C;
                        u64 m53;
                        if ((u32)(v38 + 0x1u) == 0) {
                            goto tail12;
                        }
                        {
                            u64 t29 = (u64)((u64)v38 & 0x1FFFFull);
                            u64 t31 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t29];
                            u64 v39 = At<u64>((void*)t31, 0x0);
                            if (v39 == 0) {
                                goto tail12;
                            }
                            u32 v40 = At<u32>((void*)v39, 0x18);
                            if (v40 != v38) {
                                goto tail12;
                            }
                            u32 v41 = (u32)At<u8>((void*)v39, 0x1C);
                            u32 t32 = (u32)(v41 & 0x6u);
                            if (t32 != 0x2u) {
                                goto tail12;
                            }
                            u64 v42 = At<u64>((void*)v39, 0x0);
                            u64 v43 = At<u64>((void*)v42, 0x10);
                            u64 r6 = ((u64 (*)(u64))v43)(v39);
                            if ((u32)r6 != 0xA60A6693u) {
                                goto tail12;
                            }
                            m53 = v39;
                            goto tail14;
                        }
                        tail12:;
                        {
                            m53 = 0x0;
                        }
                        tail14:;
                        Floats4f r7 = Fn_71004E9CB4(m53, a1, 0x1);
                        u32 v44 = At<u32>((void*)m53, 0xD8);
                        f32 m58;
                        f32 m59;
                        f32 m60;
                        f32 m61;
                        if (v44 > 0x5u) {
                            goto tail15;
                        }
                        {
                            u32 t33 = (u32)(0x1u << (v44 & 31));
                            if ((u32)(t33 & 0x23u) == 0) {
                                goto tail15;
                            }
                            m58 = r7.f0;
                            m59 = r7.f1;
                            m60 = r7.f2;
                            m61 = r7.f3;
                            goto tail16;
                        }
                        tail15:;
                        {
                            At<u32>((void*)m53, 0xD8) = 0x1;
                            At<u32>((void*)m53, 0xDC) = v44;
                            At<u32>((void*)m53, 0x100) = 0xFFFFFFFF;
                            Floats4f r8 = Fn_7100557390(m53, a1, r7.f0, r7.f1, r7.f2, r7.f3);
                            m58 = r8.f0;
                            m59 = r8.f1;
                            m60 = r8.f2;
                            m61 = r8.f3;
                        }
                        tail16:;
                        u64 v45 = At<u64>(a1, 0x6F02B8);
                        u64 m74;
                        if (v45 == 0) {
                            Fn_710017316C(a1, m58, m59, m60, m61, 0.0f, 0.0f);
                            u64 v46 = At<u64>(a1, 0x6F02B8);
                            m74 = v46;
                        } else {
                            m74 = v45;
                        }
                        At<u64>(loc48, 0x0) = m74;
                        u64 r10 = Fn_SetSlot4D15E0(m15, (loc48 + 0x0), a1, 0x1, 0x0);
                        m81 = r10;
                    }
                    tail11:;
                    m96 = m81;
                }
                m113 = m96;
            }
            m130 = m113;
        }
        m148 = m130;
    }
    return m148;
}
