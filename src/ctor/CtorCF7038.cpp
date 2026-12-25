// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BE4D4 __asm__("g_71013BE4D4");
u64 Fn_7100891680(void*, u64, u64) __asm__("Fn_7100891680");
u64 Fn_71012A70C4(void*, void*) __asm__("Fn_71012A70C4");
f32 Fn_AngleBetween(void*, void*) __asm__("_Z12AngleBetweenRK5Vec3fS1_");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");

struct ObjCF7038 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

u32 InitCF7038(ObjCF7038* self, u8* a1, u8* a2, u8* a3, u8* a4);

// 0x7100CF7038
u32 InitCF7038(ObjCF7038* self, u8* a1, u8* a2, u8* a3, u8* a4) {
    alignas(4) u8 loc14[0xC];
    alignas(8) u8 loc8[0xC];
    u64 v0 = self->mUnk08;
    u32 v1 = (u32)At<u8>((void*)v0, 0x33F);
    u32 m25;
    if (v1 == 0) {
        u32 v2 = (u32)At<u8>((void*)v0, 0x33E);
        u32 m23;
        if (v2 == 0) {
            m23 = 0x0;
        } else {
            u64 t0 = (u64)(a1) + 0x6F02B8ull;
            u64 v3 = At<u64>((void*)t0, 0x0);
            u32 m21;
            if (v3 == 0) {
                m21 = 0x1;
            } else {
                u32 v4 = At<u32>(a3, 0x140);
                u32 m19;
                if ((u32)(v4 + 0x1u) == 0) {
                    m19 = 0x1;
                } else {
                    u64 t1 = (u64)((u64)v4 & 0x7FFull);
                    u64 t2 = (u64)&((u64*)(v3))[t1];
                    u64 v5 = At<u64>((void*)t2, 0x10);
                    u32 m17;
                    if (v5 == 0) {
                        m17 = 0x1;
                    } else {
                        u32 v6 = At<u32>((void*)v5, 0x0);
                        u32 m15;
                        if (v6 != v4) {
                            m15 = 0x1;
                        } else {
                            Floats3f r0 = Fn_SafeNormalized((u8*)v5 + 0x78);
                            u32 v7 = At<u32>(a4, 0x48);
                            At<f32>(loc14, 0x0) = r0.f0;
                            At<f32>(loc14, 0x4) = r0.f1;
                            At<f32>(loc14, 0x8) = r0.f2;
                            u32 m10;
                            if ((s32)v7 > (s32)0x1u) {
                                m10 = 0x0;
                            } else {
                                u64 r1 = Fn_71012A70C4(a1, a2);
                                u64 t3 = (u64)((r1 == 0x0ull) ? 0x314ull : 0x318ull);
                                u64 v8 = (u64)(s32)At<u32>(a4, 0x48);
                                u32 m5;
                                if ((u32)v8 == 0) {
                                    m5 = 0x1;
                                } else {
                                    u64 v9 = self->mUnk08;
                                    u64 t4 = (u64)(v8 + (v8 << 3));
                                    u64 t5 = (u64)(t4 << 4);
                                    u64 v10 = At<u64>(a4, 0x968);
                                    f32 v11 = G_71013BE4D4;
                                    u64 t6 = (u64)((u8*)v9) + t3;
                                    f32 v12 = At<f32>((void*)t6, 0x0);
                                    u32 m0;
                                    u64 l0 = v10;
                                    u64 l1 = t5;
                                    for (;;) {
                                        u32 v13 = At<u32>((void*)v5, 0x0);
                                        u32 v14 = At<u32>((void*)l0, 0x30);
                                        u64 t7 = (u64)(l0);
                                        if (!((v14 != v13)))  // cold
                                            t7 = (u64)((u64)((u64)l0 + 0x48));  // cold
                                        u64 v15 = At<u64>(a2, 0x0);
                                        u64 v16 = At<u64>((void*)v15, 0xD8);
                                        u64 r2 = ((u64 (*)(void*))v16)(a2);
                                        if (r2 == 0) {
                                            f32 v17 = At<f32>((void*)t7, 0x8);
                                            f32 v18 = At<f32>((void*)t7, 0xC);
                                            f32 v19 = At<f32>((void*)t7, 0x10);
                                            f32 t8 = -(v18);
                                            f32 t9 = -(v17);
                                            At<f32>(loc8, 0x0) = t9;
                                            At<f32>(loc8, 0x4) = t8;
                                            f32 t10 = -(v19);
                                            At<f32>(loc8, 0x8) = t10;
                                            f32 r3 = Fn_AngleBetween((loc8 + 0x0), (loc14 + 0x0));
                                            f32 t11 = r3 * v11;
                                            if (t11 < v12) {
                                                m0 = 0x0;
                                                break;
                                            } else {
                                                u64 t12 = (u64)(l1 - 0x90ull);
                                                if (l1 != 0x90ull) {
                                                    u64 nl0 = (u64)((u64)l0 + 0x90);
                                                    u64 nl1 = t12;
                                                    l0 = nl0;
                                                    l1 = nl1;
                                                    continue;
                                                } else {
                                                    m0 = 0x1;
                                                    break;
                                                }
                                            }
                                        } else {
                                            u64 r4 = Fn_7100891680(a1, t7, r2);
                                            if ((((u32)r4 >> 0) & 1) != 0) {
                                                m0 = 0x0;
                                                break;
                                            } else {
                                                f32 v20 = At<f32>((void*)t7, 0x8);
                                                f32 v21 = At<f32>((void*)t7, 0xC);
                                                f32 v22 = At<f32>((void*)t7, 0x10);
                                                f32 t13 = -(v21);
                                                f32 t14 = -(v20);
                                                At<f32>(loc8, 0x0) = t14;
                                                At<f32>(loc8, 0x4) = t13;
                                                f32 t15 = -(v22);
                                                At<f32>(loc8, 0x8) = t15;
                                                f32 r5 = Fn_AngleBetween((loc8 + 0x0), (loc14 + 0x0));
                                                f32 t16 = r5 * v11;
                                                if (t16 < v12) {
                                                    m0 = 0x0;
                                                    break;
                                                } else {
                                                    u64 t17 = (u64)(l1 - 0x90ull);
                                                    if (l1 != 0x90ull) {
                                                        u64 nl0 = (u64)((u64)l0 + 0x90);
                                                        u64 nl1 = t17;
                                                        l0 = nl0;
                                                        l1 = nl1;
                                                        continue;
                                                    } else {
                                                        m0 = 0x1;
                                                        break;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    m5 = m0;
                                }
                                m10 = m5;
                            }
                            m15 = m10;
                        }
                        m17 = m15;
                    }
                    m19 = m17;
                }
                m21 = m19;
            }
            m23 = m21;
        }
        m25 = m23;
    } else {
        m25 = 0x0;
    }
    return m25;
}
