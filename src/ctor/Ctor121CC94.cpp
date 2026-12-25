// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_RunOpsE56A68(u64, u64, u64) __asm__("_Z12RunOpsE56A68P12OpHostE56A68tj");

struct Obj121CC94 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x74];
    f32 mUnk9C;  // 0x9C
};

u64 Init121CC94(Obj121CC94* self, u64 a1, u8* a2);

// 0x710121CC94
u64 Init121CC94(Obj121CC94* self, u64 a1, u8* a2) {
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m11;
    if ((u32)v2 == 0) {
        u64 t0 = (u64)&((f32*)(v1))[v2];
        u64 m0;
        if ((u8*)v1 == (u8*)t0) {
            m0 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v3 = At<u64>((void*)v0, 0xB0);
            u64 t1 = (u64)(v1 - v1);
            u64 t2 = (u64)(v3 + t1);
            m0 = t2;
        }
        m11 = m0;
    } else {
        u64 t3 = (u64)(v2 << 2);
        u64 m4;
        u64 l0 = v1;
        u64 l1 = t3;
        for (;;) {
            u32 v4 = At<u32>((void*)l0, 0x0);
            if (v4 == 0xE7D5ED8Bu) {
                u64 t4 = (u64)&((f32*)(v1))[v2];
                if ((u8*)l0 == (u8*)t4) {
                    m4 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v5 = At<u64>((void*)v0, 0xB0);
                    u64 t5 = (u64)(l0 - v1);
                    u64 t6 = (u64)(v5 + t5);
                    m4 = t6;
                    break;
                }
            } else {
                u64 t7 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                    u64 nl1 = t7;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m4 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m11 = m4;
    }
    u32 v6 = At<u32>((void*)m11, 0x0);
    if ((u32)(v6 + 0x1u) == 0) {
        return (u64)(u64)self;
    } else {
        u64 t8 = (u64)((u64)v6 & 0x1FFFFull);
        u64 t9 = (u64)((Stride<16>*)(u64)a1 + t8);
        u64 t10 = (u64)((u8*)t9) + 0x570160ull;
        u64 v7 = At<u64>((void*)t10, 0x0);
        if (v7 == 0) {
            return (u64)(u64)self;
        } else {
            u32 v8 = At<u32>((void*)v7, 0x18);
            if (v8 != v6) {
                return (u64)(u64)self;
            } else {
                u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
                u32 t11 = (u32)(v9 & 0x6u);
                if (t11 != 0x2u) {
                    return (u64)(u64)self;
                } else {
                    u64 v10 = At<u64>((void*)v7, 0x0);
                    u64 v11 = At<u64>((void*)v10, 0x10);
                    u64 r0 = ((u64 (*)(u64))v11)(v7);
                    if ((u32)r0 != 0xE7D5ED8Bu) {
                        return r0;
                    } else {
                        u64 v12 = At<u64>((void*)v7, 0x208);
                        u32 v13 = At<u32>(a2, 0xC);
                        u64 v14 = At<u64>((void*)v12, 0x0);
                        u64 v15 = At<u64>((void*)v14, 0x8);
                        u64 m17;
                        if ((u32)(v13 + 0x1u) == 0) {
                            m17 = r0;
                        } else {
                            f32 v16 = At<f32>(a2, 0x0);
                            f32 v17 = self->mUnk9C;
                            f32 t12 = v16 - v17;
                            u32 v18 = (u32)At<u16>((void*)v15, 0x16);
                            u64 t13 = (u64)(v15 + (u64)v18);
                            u64 m15;
                            if (((v13 >> 31) & 1) != 0) {
                                u32 t14 = __builtin_bit_cast(u32, t12);
                                u64 r1 = Fn_RunOpsE56A68(t13, (u64)v13, (u64)t14);
                                m15 = r1;
                            } else {
                                u64 t15 = (u64)(((u64)v13 >> 21) & 0x7);
                                u64 t16 = (u64)((u64)v13 & 0x3Full);
                                u64 t17 = (u64)&((u64*)(t13))[t15];
                                u64 v19 = At<u64>((void*)t17, 0x30);
                                u64 t18 = (u64)&((u64*)(v19))[t16];
                                u64 v20 = At<u64>((void*)t18, 0x0);
                                u32 t19 = (u32)((v13 >> 6) & 0x3FF);
                                u64 t20 = (u64)&((f32*)(v20))[(u64)(u32)t19];
                                At<f32>((void*)t20, 0x4) = t12;
                                m15 = t13;
                            }
                            m17 = m15;
                        }
                        u32 v21 = At<u32>(a2, 0x10);
                        if ((u32)(v21 + 0x1u) == 0) {
                            return m17;
                        } else {
                            f32 v22 = At<f32>(a2, 0x4);
                            u32 v23 = (u32)At<u16>((void*)v15, 0x16);
                            u64 t21 = (u64)(v15 + (u64)v23);
                            if (((v21 >> 31) & 1) != 0) {
                                u32 t22 = __builtin_bit_cast(u32, v22);
                                return Fn_RunOpsE56A68(t21, (u64)v21, (u64)t22);
                            } else {
                                u64 t23 = (u64)(((u64)v21 >> 21) & 0x7);
                                u64 t24 = (u64)((u64)v21 & 0x3Full);
                                u64 t25 = (u64)&((u64*)(t21))[t23];
                                u64 v24 = At<u64>((void*)t25, 0x30);
                                u64 t26 = (u64)&((u64*)(v24))[t24];
                                u64 v25 = At<u64>((void*)t26, 0x0);
                                u32 t27 = (u32)((v21 >> 6) & 0x3FF);
                                u64 t28 = (u64)&((f32*)(v25))[(u64)(u32)t27];
                                At<f32>((void*)t28, 0x4) = v22;
                                return t21;
                            }
                        }
                    }
                }
            }
        }
    }
}
