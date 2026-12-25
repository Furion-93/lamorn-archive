// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_71003821FC(void*, void*) __asm__("Fn_71003821FC");
u64 Fn_FindCastEntity6CDC98(u64, u64) __asm__("_Z20FindCastEntity6CDC98RK8ParamSetP11EntityWorld");
u64 Fn_ParamUserUnk18(u64) __asm__("_Z14ParamUserUnk18PK9ParamUser");

struct Obj1326174 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x90];
    u32 mUnkC8;  // 0xC8
    u8 mPadCC[0x4];
    u64 mUnkD0;  // 0xD0
    u8 mPadD8[0x54];
    u32 mUnk12C;  // 0x12C
    u32 mUnk130;  // 0x130
    u8 mPad134[0xA4];
    u8 mUnk1D8;  // 0x1D8
};

u64 Init1326174(Obj1326174* self, u64 a1, u64 a2, u64 a3);

// 0x7101326174
u64 Init1326174(Obj1326174* self, u64 a1, u64 a2, u64 a3) {
    alignas(4) u8 loc1C[0x4];
    u64 v0 = self->mUnkD0;
    u32 v1 = self->mUnkC8;
    At<u32>(loc1C, 0x0) = (u32)a3;
    if (v1 == 0) {
        u64 t0 = (u64)(v0 + ((u64)(s32)v1 << 2));
        if (!(v0 == t0)) {
            u32 m0;
            if ((u64)((u64)v0 + 0x4) != t0) {
                u32 t1 = (u32)(v1 - 0x1u);  // cold
                u64 t2 = (u64)((u8*)v0) + ((u64)(s32)t1 << 2);  // cold
                u32 v2 = At<u32>((void*)t2, 0x0);  // cold
                At<u32>((void*)v0, 0x0) = v2;  // cold
                u32 v3 = self->mUnkC8;  // cold
                m0 = v3;  // cold
            } else {
                m0 = v1;
            }
            u32 t3 = (u32)(m0 - 0x1u);
            self->mUnkC8 = t3;
            Fn_71003821FC((u8*)self + 0xD8, (loc1C + 0x0));
        }
    } else {
        u64 t4 = (u64)(s32)v1;
        u64 t5 = (u64)(t4 << 2);
        u8* l0 = (u8*)(v0);
        u8* e1 = (u8*)((u64)(l0 + (t5)));
        for (;;) {
            u32 v4 = At<u32>(l0, 0x0);
            if (v4 == (u32)a3) {
                u64 t6 = (u64)(v0 + ((u64)(s32)v1 << 2));
                if ((u64)l0 == t6) {
                    break;
                } else {
                    u32 m7;
                    if ((u64)(l0 + 0x4) != t6) {
                        u32 t7 = (u32)(v1 - 0x1u);  // warm 10
                        u64 t8 = (u64)((u8*)v0) + ((u64)(s32)t7 << 2);  // warm 10
                        u32 v5 = At<u32>((void*)t8, 0x0);  // warm 10
                        At<u32>(l0, 0x0) = v5;  // warm 10
                        u32 v6 = self->mUnkC8;  // warm 10
                        m7 = v6;  // warm 10
                    } else {
                        m7 = v1;
                    }
                    u32 t9 = (u32)(m7 - 0x1u);
                    self->mUnkC8 = t9;
                    Fn_71003821FC((u8*)self + 0xD8, (loc1C + 0x0));
                    break;
                }
            } else {
                u8* nl0 = l0 + 0x4;
                if (nl0 != e1) {
                    l0 = nl0;
                    continue;
                } else {
                    break;
                }
            }
        }
    }
    u64 r2 = Fn_ParamUserUnk18(a2);
    u32 v7 = At<u32>((void*)r2, 0x0);
    u64 m30;
    if ((u32)(v7 + 0x1u) == 0) {
        m30 = r2;
    } else {
        u64 t11 = (u64)((u64)v7 & 0x1FFFFull);
        u64 t12 = (u64)((Stride<16>*)(u64)a1 + t11);
        u64 t13 = (u64)((u8*)t12) + 0x570160ull;
        u64 v8 = At<u64>((void*)t13, 0x0);
        u64 m28;
        if (v8 == 0) {
            m28 = r2;
        } else {
            u32 v9 = At<u32>((void*)v8, 0x18);
            u64 m26;
            if (v9 != v7) {
                m26 = r2;
            } else {
                u32 v10 = (u32)At<u8>((void*)v8, 0x1C);
                u32 t14 = (u32)(v10 & 0x6u);
                u64 m24;
                if (t14 != 0x2u) {
                    m24 = r2;
                } else {
                    u64 v11 = At<u64>((void*)v8, 0x20);
                    u64 m22;
                    if (v11 == 0) {
                        m22 = v11;
                    } else {
                        u64 r3 = Fn_FindCastEntity6CDC98(v11, a1);
                        if (!(r3 == 0)) {
                            u32 v12 = At<u32>(loc1C, 0x0);
                            At<u32>((void*)r3, 0x5C) = v12;
                            u32 v13 = (u32)self->mUnk1D8;
                            if (!(v13 == 0)) {
                                u64 v14 = self->mUnk30;
                                u64 v15 = (u64)(s32)self->mUnk12C;
                                u32 v16 = self->mUnk130;
                                u64 v17 = At<u64>((void*)v14, 0x20);
                                u64 t15 = (u64)(v17 + (v15 << 5));
                                u32 v18 = At<u32>((void*)t15, 0x10);
                                u32 t16 = (u32)(v18 - 0x1u);
                                if (!(v16 != t16)) {
                                    f32 v19 = At<f32>((void*)v14, 0x70);
                                    At<u8>((void*)r3, 0x94) = 0x1;
                                    f32 t17 = 0.0f - v19;
                                    f32 t18 = (t17 >= 0.0f) ? 0.0f : v19;
                                    At<f32>((void*)r3, 0x90) = t18;
                                }
                            }
                        }
                        m22 = r3;
                    }
                    m24 = m22;
                }
                m26 = m24;
            }
            m28 = m26;
        }
        m30 = m28;
    }
    return m30;
}
