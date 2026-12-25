// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71018745F0[] __asm__("g_71018745F0");
f32 Fn_memcpy(u64, void*, u64) __asm__("memcpy");

struct Obj4BE8F4 {
    u8 mPad0[0x32];
    u8 mUnk32;  // 0x32
    u8 mPad33[0xD];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
};

u64 Fn_71004BE8F4(Obj4BE8F4* self, f32 f0) __asm__("Fn_71004BE8F4");

// 0x71004BE8F4
u64 Fn_71004BE8F4(Obj4BE8F4* self, f32 f0) {
    u64 v0 = self->mUnk48;
    u32 v1 = At<u32>((void*)v0, 0x1C);
    u64 m15;
    u64 m13;
    if ((s32)v1 < (s32)0x1u) {
        m15 = v0;
        m13 = (u64)(u64)self;
    } else {
        u64 m7;
        u64 m4;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = 0x0;
        u64 l3 = 0x0;
        u64 l4 = 0x0;
        u64 l5 = v0;
        for (;;) {
            u64 v2 = self->mUnk50;
            u64 v3 = At<u64>((void*)l5, 0x28);
            u64 t0 = (u64)(v2 + l3);
            u64 t1 = (u64)(v3 + l2);
            u64 t2 = (u64)(t0 + 0x8ull);
            At<u64>((void*)t0, 0x0) = t1;
            Fn_memcpy(t2, G_71013C0168, 0x30);
            u64 t3 = (u64)(t0 + 0x38ull);
            f32 r1 = Fn_memcpy(t3, G_71018745F0, 0x28);
            At<u16>((void*)t0, 0x60) = 0x0;
            u64 v4 = self->mUnk48;
            u64 v5 = (u64)(s32)At<u32>((void*)v4, 0x1C);
            if ((s64)(u64)((u64)l4 + 0x1) < (s64)v5) {
                f32 nl0 = r1;
                u64 nl1 = 0x0;
                u64 nl2 = (u64)((u64)l2 + 0x20);
                u64 nl3 = (u64)((u64)l3 + 0x68);
                u64 nl4 = (u64)((u64)l4 + 0x1);
                u64 nl5 = v4;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                continue;
            } else {
                m7 = v4;
                m4 = 0x0;
                break;
            }
        }
        m15 = m7;
        m13 = m4;
    }
    u32 v6 = (u32)At<u16>((void*)m15, 0x18);
    u64 m38;
    if (v6 == 0) {
        u32 v7 = (u32)At<u8>((void*)m15, 0x1A);
        u32 t4 = (u32)(v7 & 0x1u);
        self->mUnk32 = (u8)t4;
        u64 v8 = self->mUnk40;
        u32 v9 = (u32)At<u16>((void*)v8, 0x16);
        u64 t5 = (u64)(v8 + (u64)v9);
        u32 v10 = At<u32>((void*)m15, 0x14);
        u64 t6 = (u64)(((u64)v10 >> 21) & 0x7);
        u64 t7 = (u64)&((u64*)(t5))[t6];
        u64 v11 = At<u64>((void*)t7, 0x30);
        if (!(v11 == 0)) {
            u64 t8 = (u64)((u64)v10 & 0x3Full);
            u64 t9 = (u64)(((u64)v10 >> 6) & 0x3FFFFFF);
            u32 v12 = (u32)At<u16>((void*)m15, 0x1A);
            u64 t10 = (u64)&((u64*)(v11))[t8];
            u64 v13 = At<u64>((void*)t10, 0x0);
            u32 t11 = (u32)((v10 >> 11) & 0x1F);
            u32 t12 = (u32)(0x1u << ((u32)t9 & 31));
            u32 t13 = (u32)(v12 & 0x1u);
            u64 t14 = (u64)&((f32*)(v13))[(u64)(u32)t11];
            u32 t15 = (u32)(t13 << ((u32)t9 & 31));
            u32 v14 = At<u32>((void*)t14, 0x4);
            u32 t16 = (u32)(v14 & ~ t12);
            u32 t17 = (u32)(t16 | t15);
            At<u32>((void*)t14, 0x4) = t17;
        }
        m38 = 0x1;
    } else {
        u64 m34;
        u64 l6 = m13;
        u64 l7 = 0x0;
        u64 l8 = m15;
        for (;;) {
            u64 v15 = At<u64>((void*)l8, 0x20);
            u64 t18 = (u64)&((u64*)(v15))[l7];
            u64 v16 = At<u64>((void*)t18, 0x0);
            u64 v17 = At<u64>((void*)v16, 0x0);
            u64 v18 = At<u64>((void*)v17, 0x28);
            u64 r2 = ((u64 (*)(u64, void*))v18)(v16, self);
            u64 v19 = self->mUnk58;
            u64 t19 = (u64)&((u64*)(v19))[l7];
            At<u64>((void*)t19, 0x0) = r2;
            if (r2 == 0) {
                m34 = r2;
                break;
            } else {
                u64 v20 = self->mUnk48;
                u32 v21 = (u32)At<u16>((void*)v20, 0x18);
                if ((u64)((u64)l7 + 0x1) < (u64)v21) {
                    u64 nl6 = r2;
                    u64 nl7 = (u64)((u64)l7 + 0x1);
                    u64 nl8 = v20;
                    l6 = nl6;
                    l7 = nl7;
                    l8 = nl8;
                    continue;
                } else {
                    u64 m32;
                    if (v21 == 0) {
                        m32 = v20;
                    } else {
                        u64 m27;
                        u64 l9 = 0x0;
                        for (;;) {
                            u64 v22 = self->mUnk58;
                            u64 t20 = (u64)&((u64*)(v22))[l9];
                            u64 v23 = At<u64>((void*)t20, 0x0);
                            u64 v24 = At<u64>((void*)v23, 0x0);
                            u64 v25 = At<u64>((void*)v24, 0x10);
                            ((void (*)(u64, void*))v25)(v23, self);
                            u64 v26 = self->mUnk48;
                            u32 v27 = (u32)At<u16>((void*)v26, 0x18);
                            if ((u64)((u64)l9 + 0x1) < (u64)v27) {
                                l9 = (u64)((u64)l9 + 0x1);
                                continue;
                            } else {
                                m27 = v26;
                                break;
                            }
                        }
                        m32 = m27;
                    }
                    u32 v28 = (u32)At<u8>((void*)m32, 0x1A);
                    u32 t21 = (u32)(v28 & 0x1u);
                    self->mUnk32 = (u8)t21;
                    u64 v29 = self->mUnk40;
                    u32 v30 = (u32)At<u16>((void*)v29, 0x16);
                    u64 t22 = (u64)(v29 + (u64)v30);
                    u32 v31 = At<u32>((void*)m32, 0x14);
                    u64 t23 = (u64)(((u64)v31 >> 21) & 0x7);
                    u64 t24 = (u64)&((u64*)(t22))[t23];
                    u64 v32 = At<u64>((void*)t24, 0x30);
                    if (v32 == 0) {
                        m34 = 0x1;
                        break;
                    } else {
                        u64 t25 = (u64)((u64)v31 & 0x3Full);
                        u64 t26 = (u64)(((u64)v31 >> 6) & 0x3FFFFFF);
                        u32 v33 = (u32)At<u16>((void*)m32, 0x1A);
                        u64 t27 = (u64)&((u64*)(v32))[t25];
                        u64 v34 = At<u64>((void*)t27, 0x0);
                        u32 t28 = (u32)((v31 >> 11) & 0x1F);
                        u32 t29 = (u32)(0x1u << ((u32)t26 & 31));
                        u32 t30 = (u32)(v33 & 0x1u);
                        u64 t31 = (u64)&((f32*)(v34))[(u64)(u32)t28];
                        u32 t32 = (u32)(t30 << ((u32)t26 & 31));
                        u32 v35 = At<u32>((void*)t31, 0x4);
                        u32 t33 = (u32)(v35 & ~ t29);
                        u32 t34 = (u32)(t33 | t32);
                        At<u32>((void*)t31, 0x4) = t34;
                        m34 = 0x1;
                        break;
                    }
                }
            }
        }
        m38 = m34;
    }
    return m38;
}
