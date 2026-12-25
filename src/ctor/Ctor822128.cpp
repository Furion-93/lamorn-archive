// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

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

extern u8 G_71013BFA88[] __asm__("g_71013BFA88");
extern u32 G_7101A90DF4 __asm__("g_7101A90DF4");
Floats3f Fn_710130D500(void*, u64) __asm__("Fn_710130D500");
u64 Fn_FindLinkedTarget0A6F8C(void*, void*, u64) __asm__("_Z22FindLinkedTarget0A6F8CP16CEntityComponentP11World0A6F8Cj");
Result Fn_Get822320(void*, void*) __asm__("_Z9Get822320P9Obj822320m");
Result Fn_LookAt12CDEC(void*, void*, void*, f32) __asm__("_Z12LookAt12CDECPK9AudioVec3S1_S1_f");
u64 Fn_MatrixOwner2857D8_SetMatrix(u64, void*) __asm__("_ZN17MatrixOwner2857D89SetMatrixEPK8Matrix34");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");

struct Obj822128 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x248];
    u8 mUnk280;  // 0x280
    u8 mPad281[0x3];
    f32 mUnk284;  // 0x284
    f32 mUnk288;  // 0x288
    f32 mUnk28C;  // 0x28C
    u8 mUnk290;  // 0x290
    u8 mPad291[0x17];
    f32 mUnk2A8;  // 0x2A8
    u8 mUnk2AC;  // 0x2AC
};

u64 Fn_7100822128(Obj822128* self, u8* a1) __asm__("Fn_7100822128");

// 0x7100822128
u64 Fn_7100822128(Obj822128* self, u8* a1) {
    alignas(4) u8 loc44[0x3C];
    alignas(4) u8 loc14[0x30];
    alignas(8) u8 loc8[0xC];
    u64 t0 = (u64)(a1) + 0x6F0268ull;
    u64 v0 = At<u64>((void*)t0, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x20);
    u64 m59;
    if (v1 == 0) {
        m59 = (u64)(u64)self;
    } else {
        u32 v2 = G_7101A90DF4;
        u64 r0 = Fn_FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, (u64)v2);
        u64 m52;
        if ((u32)((u32)r0 + 0x1u) == 0) {
            m52 = r0;
        } else {
            u32 t1 = (u32)((u32)r0 & 0x1FFFFu);
            u64 t2 = (u64)((u64)(u64)a1 + ((u64)(u32)t1 << 4));
            u64 t3 = (u64)((u8*)t2) + 0x570160ull;
            u64 v3 = At<u64>((void*)t3, 0x0);
            u64 m45;
            if (v3 == 0) {
                m45 = r0;
            } else {
                u32 v4 = At<u32>((void*)v3, 0x18);
                u64 m38;
                if (v4 != (u32)r0) {
                    m38 = r0;
                } else {
                    u32 v5 = (u32)At<u8>((void*)v3, 0x1C);
                    u32 t4 = (u32)(v5 & 0x6u);
                    u64 m31;
                    if (t4 != 0x2u) {
                        m31 = r0;
                    } else {
                        u64 v6 = At<u64>((void*)v3, 0x20);
                        u64 m24;
                        if (v6 == 0) {
                            m24 = r0;
                        } else {
                            new ((loc44 + 0xC)) Result(Fn_Get822320(self, a1));
                            u64 v7 = self->mUnk30;
                            f32 v8 = At<f32>((void*)v7, 0x410);
                            u64 v9 = At<u64>((void*)v1, 0x38);
                            f32 v10 = At<f32>((void*)v9, 0x3C);
                            f32 v11 = At<f32>((void*)v9, 0x40);
                            f32 v12 = At<f32>((void*)v9, 0x44);
                            u32 v13 = (u32)self->mUnk280;
                            f32 t5 = v8 * 0.0f;
                            f32 t6 = v8 + v11;
                            f32 t7 = t5 + v10;
                            f32 t8 = t5 + v12;
                            At<f32>(loc44, 0x0) = t7;
                            At<f32>(loc44, 0x4) = t6;
                            At<f32>(loc44, 0x8) = t8;
                            f32 m16;
                            f32 m17;
                            f32 m18;
                            if (v13 != 0) {
                                u32 v14 = (u32)self->mUnk2AC;
                                if (!(v14 != 0)) {
                                    self->mUnk2A8 = t6;
                                    self->mUnk2AC = 0x1;
                                }
                                u32 v15 = (u32)self->mUnk290;
                                f32 m11;
                                f32 m12;
                                if (v15 == 0) {
                                    Floats3f r2 = Fn_710130D500(a1, v1);
                                    At<f32>(loc14, 0x0) = r2.f0;
                                    At<f32>(loc14, 0x4) = r2.f1;
                                    At<f32>(loc14, 0x8) = r2.f2;
                                    Floats3f r3 = Fn_SafeNormalized((loc14 + 0x0));
                                    u32 v16 = (u32)self->mUnk290;
                                    f32 t9 = -(r3.f0);
                                    f32 t10 = -(r3.f1);
                                    f32 t11 = -(r3.f2);
                                    self->mUnk284 = t9;
                                    self->mUnk288 = t10;
                                    self->mUnk28C = t11;
                                    if (!(v16 != 0)) {
                                        self->mUnk290 = 0x1;
                                    }
                                    [[gnu::nodebug]] f32 t12 = r3.f1 * r3.f1;
                                    [[gnu::nodebug]] f32 t13 = __builtin_elementwise_fma(r3.f0, r3.f0, t12);
                                    f32 t14 = __builtin_elementwise_fma(r3.f2, r3.f2, t13);
                                    f32 m5;
                                    f32 m6;
                                    if (!(t14 == 0.0f)) {
                                        m5 = t9;
                                        m6 = t11;
                                    } else {
                                        u64 v17 = self->mUnk20;
                                        u64 v18 = At<u64>((void*)v17, 0x38);
                                        f32 v19 = At<f32>((void*)v18, 0x0);
                                        f32 v20 = At<f32>((void*)v18, 0x10);
                                        f32 v21 = At<f32>((void*)v18, 0x20);
                                        f32 t15 = -(v19);
                                        f32 t16 = -(v20);
                                        f32 t17 = -(v21);
                                        self->mUnk284 = t15;
                                        self->mUnk288 = t16;
                                        self->mUnk28C = t17;
                                        m5 = t15;
                                        m6 = t17;
                                    }
                                    m11 = m5;
                                    m12 = m6;
                                } else {
                                    f32 v22 = self->mUnk284;
                                    f32 v23 = self->mUnk28C;
                                    m11 = v22;
                                    m12 = v23;
                                }
                                u64 v24 = self->mUnk30;
                                f32 v25 = At<f32>((void*)v24, 0x414);
                                f32 t18 = m11 * v25;
                                f32 t19 = m12 * v25;
                                f32 t20 = t7 + t18;
                                f32 t21 = t8 + t19;
                                f32 v26 = self->mUnk2A8;
                                At<f32>(loc44, 0x0) = t20;
                                At<f32>(loc44, 0x4) = v26;
                                At<f32>(loc44, 0x8) = t21;
                                m16 = t21;
                                m17 = m11;
                                m18 = m12;
                            } else {
                                m16 = v10;
                                m17 = v11;
                                m18 = v12;
                            }
                            f32 v27 = At<f32>(loc44, 0x18);
                            f32 v28 = At<f32>(loc44, 0x28);
                            At<f32>(loc8, 0x0) = v27;
                            At<f32>(loc8, 0x4) = v28;
                            f32 v29 = At<f32>(loc44, 0x38);
                            At<f32>(loc8, 0x8) = v29;
                            new ((loc14 + 0x0)) Result(Fn_LookAt12CDEC((loc8 + 0x0), (loc44 + 0x0), G_71013BFA88, 1.9073486328125e-06f));
                            u64 r5 = Fn_MatrixOwner2857D8_SetMatrix(v6, (loc14 + 0x0));
                            m24 = r5;
                        }
                        m31 = m24;
                    }
                    m38 = m31;
                }
                m45 = m38;
            }
            m52 = m45;
        }
        m59 = m52;
    }
    return m59;
}
