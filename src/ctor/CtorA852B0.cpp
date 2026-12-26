// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

struct Floats3f {
    f32 f0, f1, f2;
};

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE6A4 __asm__("g_71013BE6A4");
extern const f32 G_71013BE8B0 __asm__("g_71013BE8B0");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
u64 HandleOwner172AB0_Resolve(u64, void*) __asm__("_ZN17HandleOwner172AB07ResolveEP11EntityWorld");
Floats3f LocalPoint2BAD3C_WorldPoint(void*) __asm__("_ZNK16LocalPoint2BAD3C10WorldPointEv");
u64 NormalizeInPlace66BAEC(void*) __asm__("_Z22NormalizeInPlace66BAECP9AudioVec3");

struct ObjA852B0 {
    u8 mPad00[0x4];
    u32 mUnk04;  // 0x04
    u8 mPad08[0x28];
    u32 mUnk30;  // 0x30
};

struct RetA852B0 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u8 mPad8[0x10];
};

struct Arg2_A852B0 {
    u8 mPad00[0x4];
    u32 mUnk04;  // 0x04
};

RetA852B0 Fn_7100A852B0(ObjA852B0* self, u8* a1, Arg2_A852B0* a2) __asm__("Fn_7100A852B0");

// 0x7100A852B0
RetA852B0 Fn_7100A852B0(ObjA852B0* self, u8* a1, Arg2_A852B0* a2) {
    alignas(4) u8 loc4[0xC];
    RetA852B0 ret;
    u32 v0 = a2->mUnk04;
    u32 m103;
    u64 m101;
    if (v0 != 0) {
        m103 = v0;
        m101 = (u64)self;
    } else {
        u32 v1 = self->mUnk30;
        u32 m96;
        u64 m94;
        if ((u32)(v1 + 1) == 0) {
            m96 = 1;
            m94 = (u64)self;
        } else {
            u64 t0 = (u64)((u64)v1 & 0x1FFFFull);
            u8* t2 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t0]);
            u64 v2 = At<u64>(t2, 0);
            u32 m89;
            u64 m86;
            if (v2 == 0) {
                m89 = 1;
                m86 = (u64)self;
            } else {
                u32 v3 = At<u32>((void*)v2, 0x18);
                u32 m81;
                u64 m78;
                if (v3 != v1) {
                    m81 = 1;
                    m78 = (u64)self;
                } else {
                    u32 t3 = (u32)(((u32)At<u8>((void*)v2, 0x1C)) & 6);
                    u32 m73;
                    u64 m70;
                    if (t3 != 2) {
                        m73 = 1;
                        m70 = (u64)self;
                    } else {
                        u64 r0 = ((u64 (*)(u64))(At<u64>(At<u8*>((void*)v2, 0), 0x10)))(v2);
                        u32 m65;
                        u64 m62;
                        if ((u32)r0 != 0x228A335Du) {
                            m65 = 1;
                            m62 = r0;
                        } else {
                            u64 r1 = HandleOwner172AB0_Resolve(v2, a1);
                            u8* v7 = At<u8*>((void*)r1, 0xA8);
                            u32 v8 = At<u32>(v7, 0x18);
                            u32 m56;
                            u64 m53;
                            if (v8 != 2) {
                                m56 = 0;
                                m53 = r1;
                            } else {
                                Floats3f r2 = LocalPoint2BAD3C_WorldPoint(v7 + 0x78);
                                Floats3f r3 = LocalPoint2BAD3C_WorldPoint(v7 + 0x20);
                                f32 t4 = r2.f0 - r3.f0;
                                f32 t5 = r2.f1 - r3.f1;
                                f32 t6 = r2.f2 - r3.f2;
                                At<f32>(loc4, 0) = t4;
                                At<f32>(loc4, 0x4) = t5;
                                At<f32>(loc4, 0x8) = t6;
                                u32 m47;
                                u64 m45;
                                if ((u32)(0x7F800000u & (u32)~__builtin_bit_cast(u32, t4)) == 0) {
                                    m47 = 0;
                                    m45 = 0;
                                } else {
                                    u32 m39;
                                    u64 m37;
                                    if ((u32)(0x7F800000u & (u32)~__builtin_bit_cast(u32, t5)) == 0) {
                                        m39 = 0;
                                        m37 = 0;
                                    } else {
                                        u32 t10 = (u32)(__builtin_bit_cast(u32, t6) & 0x7F800000u);
                                        u32 m31;
                                        u64 m29;
                                        if (t10 == 0x7F800000u) {
                                            m31 = 0;
                                            m29 = 0;
                                        } else {
                                            f32 t12 = __builtin_elementwise_fma(t4, t4, t5 * t5);
                                            f32 t13 = __builtin_elementwise_fma(t6, t6, t12);
                                            f32 v9 = G_71013BE960;
                                            u32 m23;
                                            u64 m21;
                                            if (!(t13 >= v9)) {
                                                m23 = 0;
                                                m21 = 0;
                                            } else {
                                                u64 r4 = NormalizeInPlace66BAEC((loc4 + 0));
                                                u32 v10 = self->mUnk04;
                                                u64 m5;
                                                if ((u32)(v10 + 1) == 0) {
                                                    m5 = 0;
                                                } else {
                                                    u64 t14 = (u64)((u64)v10 & 0x1FFFFull);
                                                    u8* t16 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t14]);
                                                    u64 v11 = At<u64>(t16, 0);
                                                    u64 m3;
                                                    if (v11 == 0) {
                                                        m3 = 0;
                                                    } else {
                                                        u32 v12 = At<u32>((void*)v11, 0x18);
                                                        u64 m1;
                                                        if (v12 != v10) {
                                                            m1 = 0;
                                                        } else {
                                                            u32 v13 = (u32)At<u8>((void*)v11, 0x1C);
                                                            u32 t17 = (u32)(v13 & 6);
                                                            u64 m0 = t17 != 2 ? 0 : v11;
                                                            m1 = m0;
                                                        }
                                                        m3 = m1;
                                                    }
                                                    m5 = m3;
                                                }
                                                u8* v15 = At<u8*>(At<u8*>((void*)m5, 0x20), 0x38);
                                                f32 v16 = At<f32>(loc4, 0);
                                                f32 v17 = At<f32>(loc4, 0x4);
                                                f32 v18 = At<f32>(v15, 0x8);
                                                f32 v19 = At<f32>(v15, 0x18);
                                                f32 v20 = At<f32>(v15, 0x28);
                                                f32 t19 = __builtin_elementwise_fma(v16, v18, v19 * v17);
                                                f32 v21 = At<f32>(loc4, 0x8);
                                                f32 t20 = __builtin_elementwise_fma(v21, v20, t19);
                                                u32 m15;
                                                if (t20 > G_71013BE6A4) {
                                                    m15 = 1;
                                                } else {
                                                    u32 m10;
                                                    if (!(t20 < G_71013BE8B0)) {
                                                        f32 v24 = At<f32>(v15, 0);
                                                        [[gnu::nodebug]] f32 t21 = v17 * At<f32>(v15, 0x10);
                                                        f32 v26 = At<f32>(v15, 0x20);
                                                        f32 t22 = __builtin_elementwise_fma(v16, v24, t21);
                                                        f32 t23 = __builtin_elementwise_fma(v21, v26, t22);
                                                        u32 t24 = (u32)((t23 < 0.0f) ? 4 : 3);
                                                        m10 = t24;
                                                    } else {
                                                        m10 = 2;
                                                    }
                                                    m15 = m10;
                                                }
                                                m23 = m15;
                                                m21 = r4;
                                            }
                                            m31 = m23;
                                            m29 = m21;
                                        }
                                        m39 = m31;
                                        m37 = m29;
                                    }
                                    m47 = m39;
                                    m45 = m37;
                                }
                                m56 = m47;
                                m53 = m45;
                            }
                            m65 = m56;
                            m62 = m53;
                        }
                        m73 = m65;
                        m70 = m62;
                    }
                    m81 = m73;
                    m78 = m70;
                }
                m89 = m81;
                m86 = m78;
            }
            m96 = m89;
            m94 = m86;
        }
        u32 t25 = (u32)((m96 > 1) ? m96 : 0 + 1);
        m103 = t25;
        m101 = m94;
    }
    ret.mUnk00 = m103;
    ret.mUnk04 = 4;
    return ret;
}
