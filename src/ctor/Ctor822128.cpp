// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_71013BFA88[] __asm__("g_71013BFA88");
extern u32 G_7101A90DF4 __asm__("g_7101A90DF4");
Floats3f Fn_710130D500(void*, u64) __asm__("Fn_710130D500");
u64 FindLinkedTarget0A6F8C(void*, void*, u64) __asm__("_Z22FindLinkedTarget0A6F8CP16CEntityComponentP11World0A6F8Cj");
Result Get822320(void*, void*) __asm__("_Z9Get822320P9Obj822320m");
Result LookAt12CDEC(void*, void*, void*, f32) __asm__("_Z12LookAt12CDECPK9AudioVec3S1_S1_f");
u64 MatrixOwner2857D8_SetMatrix(u64, void*) __asm__("_ZN17MatrixOwner2857D89SetMatrixEPK8Matrix34");
Floats3f SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");

struct Obj822128 {
    u8 mPad00[0x20];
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
    u8* t0 = (u8*)((u64)(a1) + 0x6F0268ull);
    u64 v1 = (u64)VtableEntry(t0, 0x20);
    u64 m59;
    if (v1 == 0) {
        m59 = (u64)self;
    } else {
        u64 r0 = FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, (u64)G_7101A90DF4);
        u64 m52;
        if ((u32)((u32)r0 + 1) == 0) {
            m52 = r0;
        } else {
            u8* t2 = (u8*)((u64)((u64)a1 + ((u64)(u32)((u32)r0 & 0x1FFFFu) << 4)));
            u8* t3 = (u8*)((u64)(t2) + 0x570160ull);
            u8* v3 = At<u8*>(t3, 0);
            u64 m45;
            if (v3 == 0) {
                m45 = r0;
            } else {
                u32 v4 = At<u32>(v3, 0x18);
                u64 m38;
                if (v4 != (u32)r0) {
                    m38 = r0;
                } else {
                    u32 t4 = At<u8>(v3, 0x1C) & 6;
                    u64 m31;
                    if (t4 != 2) {
                        m31 = r0;
                    } else {
                        u64 v6 = At<u64>(v3, 0x20);
                        u64 m24;
                        if (v6 == 0) {
                            m24 = r0;
                        } else {
                            new (loc44 + 0xC) Result(Get822320(self, a1));
                            f32 v8 = At<f32>((u8*)self->mUnk30, 0x410);
                            u8* v9 = At<u8*>(v1, 0x38);
                            f32 v10 = At<f32>(v9, 0x3C);
                            f32 v11 = At<f32>(v9, 0x40);
                            f32 v12 = At<f32>(v9, 0x44);
                            u32 v13 = self->mUnk280;
                            f32 t5 = v8 * 0.0f;
                            f32 t6 = v8 + v11;
                            f32 t7 = t5 + v10;
                            f32 t8 = t5 + v12;
                            At<f32>(loc44, 0) = t7;
                            At<f32>(loc44, 0x4) = t6;
                            At<f32>(loc44, 0x8) = t8;
                            if (v13 != 0) {
                                if (self->mUnk2AC == 0) {
                                    self->mUnk2A8 = t6;
                                    self->mUnk2AC = 1;
                                }
                                u32 v15 = self->mUnk290;
                                f32 m11;
                                f32 m12;
                                if (v15 == 0) {
                                    Floats3f r2 = Fn_710130D500(a1, v1);
                                    At<f32>(loc14, 0) = r2.f0;
                                    At<f32>(loc14, 0x4) = r2.f1;
                                    At<f32>(loc14, 0x8) = r2.f2;
                                    Floats3f r3 = SafeNormalized(loc14);
                                    u32 v16 = self->mUnk290;
                                    f32 t9 = -(r3.f0);
                                    f32 t10 = -(r3.f1);
                                    f32 t11 = -(r3.f2);
                                    self->mUnk284 = t9;
                                    self->mUnk288 = t10;
                                    self->mUnk28C = t11;
                                    if (v16 == 0) {
                                        self->mUnk290 = 1;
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
                                        u8* v18 = At<u8*>((u8*)self->mUnk20, 0x38);
                                        f32 v19 = At<f32>(v18, 0);
                                        f32 v20 = At<f32>(v18, 0x10);
                                        f32 t15 = -v19;
                                        f32 t16 = -v20;
                                        f32 t17 = -At<f32>(v18, 0x20);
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
                                f32 v25 = At<f32>((u8*)self->mUnk30, 0x414);
                                f32 t18 = m11 * v25;
                                f32 t19 = m12 * v25;
                                f32 t20 = t7 + t18;
                                f32 t21 = t8 + t19;
                                f32 v26 = self->mUnk2A8;
                                At<f32>(loc44, 0) = t20;
                                At<f32>(loc44, 0x4) = v26;
                                At<f32>(loc44, 0x8) = t21;
                            }
                            f32 v27 = At<f32>(loc44, 0x18);
                            f32 v28 = At<f32>(loc44, 0x28);
                            At<f32>(loc8, 0) = v27;
                            At<f32>(loc8, 0x4) = v28;
                            At<f32>(loc8, 0x8) = At<f32>(loc44, 0x38);
                            new (loc14) Result(LookAt12CDEC(loc8, loc44, G_71013BFA88, 1.9073486328125e-06f));
                            u64 r5 = MatrixOwner2857D8_SetMatrix(v6, loc14);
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
