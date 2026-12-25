// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct ObjDAD078 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x40];
    u32 mUnk50;  // 0x50
};

u64 Fn_7100DAD078(ObjDAD078* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100DAD078");

// 0x7100DAD078
u64 Fn_7100DAD078(ObjDAD078* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u32 v0 = self->mUnk50;
    u64 m91;
    if (v0 == 0) {
        m91 = (u64)(u64)self;
    } else {
        u64 m80;
        f32 l0 = f0;
        f32 l1 = f1;
        f32 l2 = f2;
        f32 l3 = f3;
        f32 l4 = f4;
        f32 l5 = f5;
        f32 l6 = f6;
        f32 l7 = f7;
        u64 l8 = (u64)(u64)self;
        u64 l9 = (u64)(u64)a1;
        u64 l10 = a2;
        u64 l11 = 0x0;
        u64 l12 = a3;
        u64 l13 = a4;
        u64 l14 = a5;
        u64 l15 = a6;
        u64 l16 = a7;
        for (;;) {
            u64 v1 = At<u64>(a1, 0xA8);
            u64 t0 = (u64)&((Stride<16>*)(v1))[l11];
            u64 v2 = At<u64>((void*)t0, 0x0);
            u64 v3 = At<u64>((void*)t0, 0x8);
            __atomic_add_fetch((u32*)((u8*)v3 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u64 v4 = self->mUnk08;
            u64 t5 = (u64)&((Stride<16>*)(v4))[l11];
            u64 v5 = At<u64>((void*)t5, 0x0);
            u64 v6 = At<u64>((void*)v5, 0x0);
            u64 v7 = At<u64>((void*)v6, 0x30);
            Pair2 p0 = ((Pair2 (*)(u64))v7)(v5);
            u64 r0 = p0.x;
            u64 y0 = p0.y;
            u64 m65;
            u64 m66;
            if ((u32)r0 != 0) {
                u64 m32;
                u64 m33;
                if ((u32)r0 != 0x1u) {
                    m32 = r0;
                    m33 = y0;
                } else {
                    u64 v8 = At<u64>((void*)t5, 0x0);
                    u64 v9 = At<u64>((void*)t5, 0x8);
                    __atomic_add_fetch((u32*)((u8*)v9 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    __atomic_add_fetch((u32*)((u8*)v3 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    u32 v10 = At<u32>((void*)v2, 0x18);
                    u32 v11 = At<u32>((void*)v2, 0x1C);
                    u32 v12 = At<u32>((void*)v8, 0x18);
                    u32 v13 = At<u32>((void*)v8, 0x1C);
                    u32 t14 = (u32)(((v10 == v12) ? v11 != v13 : 1) ? 1 : 0);
                    At<u8>((void*)v8, 0x40) = (u8)t14;
                    u64 v14 = At<u64>((void*)v2, 0x20);
                    At<u64>((void*)v8, 0x20) = v14;
                    u64 t15 = (u64)(v14 >> 32);
                    u64 t16 = (u64)(v14 << 4);
                    u64 v15 = At<u64>((void*)v2, 0x18);
                    u32 t17 = (u32)((u32)t15 + ((u32)t15 << 1));
                    u64 t18 = (u64)(t16 & 0xFFFFFFF0ull);
                    u32 t19 = (u32)((u32)t16 + 0x70u);
                    u32 t20 = (u32)(t17 << 2);
                    u64 t21 = (u64)((u64)t20 >> 2);
                    u32 t22 = (u32)(t20 + 0x54u);
                    u64 t23 = (u64)((t18 & ~((u64)0x3FFFFFFF << 34)) | ((t21 & 0x3FFFFFFF) << 34));
                    u64 t24 = (u64)(v15 >> 32);
                    At<u64>((void*)v8, 0x18) = v15;
                    u32 t25 = (u32)((u32)v15 << 4);
                    u64 t26 = (u64)((u64)t22 >> 2);
                    u32 t27 = (u32)((u32)t24 + ((u32)t24 << 1));
                    u64 t28 = (u64)(((u64)t19 & ~((u64)0x3FFFFFFF << 34)) | ((t26 & 0x3FFFFFFF) << 34));
                    At<u64>((void*)v8, 0x28) = t23;
                    u64 t29 = (u64)((u64)t25 | ((u64)t27 << 34));
                    At<u64>((void*)v8, 0x30) = t28;
                    At<u64>((void*)v8, 0x38) = t29;
                    u64 m10;
                    u64 m11;
                    if ((v10 == v12) ? v11 != v13 : 1) {
                        Pair2 p1 = Fn_memcpy((u8*)v8 + 0x48, (u8*)v2 + 0x48, 0x20280);  // cold
                        u64 r1 = p1.x;  // cold
                        u64 y1 = p1.y;  // cold
                        At<u8>((void*)v8, 0x40) = 0x0;  // cold
                        m10 = r1;  // cold
                        m11 = y1;  // cold
                    } else {
                        m10 = r0;
                        m11 = y0;
                    }
                    u32 m12;
                    u32 t31 = __atomic_sub_fetch((u32*)((u8*)v3 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m12 = t31;
                    u64 m18;
                    u64 m19;
                    if ((s32)m12 <= (s32)0x0u) {
                        u64 v16 = At<u64>((void*)v3, 0x0);  // cold
                        u64 v17 = At<u64>((void*)v16, 0x8);  // cold
                        Pair2 p2 = ((Pair2 (*)(u64))v17)(v3);  // cold
                        u64 r2 = p2.x;  // cold
                        u64 y2 = p2.y;  // cold
                        m18 = r2;  // cold
                        m19 = y2;  // cold
                    } else {
                        m18 = m10;
                        m19 = m11;
                    }
                    u32 m20;
                    u32 t35 = __atomic_sub_fetch((u32*)((u8*)v9 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m20 = t35;
                    u64 m26;
                    u64 m27;
                    if ((s32)m20 >= (s32)0x1u) {
                        m26 = m18;
                        m27 = m19;
                    } else {
                        u64 v18 = At<u64>((void*)v9, 0x0);
                        u64 v19 = At<u64>((void*)v18, 0x8);
                        Pair2 p3 = ((Pair2 (*)(u64))v19)(v9);
                        u64 r3 = p3.x;
                        u64 y3 = p3.y;
                        m26 = r3;
                        m27 = y3;
                    }
                    m32 = m26;
                    m33 = m27;
                }
                m65 = m32;
                m66 = m33;
            } else {
                u64 v20 = At<u64>((void*)t5, 0x0);
                u64 v21 = At<u64>((void*)t5, 0x8);
                __atomic_add_fetch((u32*)((u8*)v21 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                __atomic_add_fetch((u32*)((u8*)v3 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u32 v22 = At<u32>((void*)v2, 0x18);
                u32 v23 = At<u32>((void*)v2, 0x1C);
                u32 v24 = At<u32>((void*)v20, 0x18);
                u32 v25 = At<u32>((void*)v20, 0x1C);
                u32 t46 = (u32)(((v22 == v24) ? v23 != v25 : 1) ? 1 : 0);
                At<u8>((void*)v20, 0x40) = (u8)t46;
                u64 v26 = At<u64>((void*)v2, 0x20);
                At<u64>((void*)v20, 0x20) = v26;
                u64 t47 = (u64)(v26 >> 32);
                u64 t48 = (u64)(v26 << 4);
                u64 v27 = At<u64>((void*)v2, 0x18);
                u32 t49 = (u32)((u32)t47 + ((u32)t47 << 1));
                u64 t50 = (u64)(t48 & 0xFFFFFFF0ull);
                u32 t51 = (u32)((u32)t48 + 0x70u);
                u32 t52 = (u32)(t49 << 2);
                u64 t53 = (u64)((u64)t52 >> 2);
                u32 t54 = (u32)(t52 + 0x54u);
                u64 t55 = (u64)((t50 & ~((u64)0x3FFFFFFF << 34)) | ((t53 & 0x3FFFFFFF) << 34));
                u64 t56 = (u64)(v27 >> 32);
                At<u64>((void*)v20, 0x18) = v27;
                u32 t57 = (u32)((u32)v27 << 4);
                u64 t58 = (u64)((u64)t54 >> 2);
                u32 t59 = (u32)((u32)t56 + ((u32)t56 << 1));
                u64 t60 = (u64)(((u64)t51 & ~((u64)0x3FFFFFFF << 34)) | ((t58 & 0x3FFFFFFF) << 34));
                At<u64>((void*)v20, 0x28) = t55;
                u64 t61 = (u64)((u64)t57 | ((u64)t59 << 34));
                At<u64>((void*)v20, 0x30) = t60;
                At<u64>((void*)v20, 0x38) = t61;
                u64 m43;
                u64 m44;
                if ((v22 == v24) ? v23 != v25 : 1) {
                    Pair2 p4 = Fn_memcpy((u8*)v20 + 0x44, (u8*)v2 + 0x44, 0x16F80);  // cold
                    u64 r4 = p4.x;  // cold
                    u64 y4 = p4.y;  // cold
                    At<u8>((void*)v20, 0x40) = 0x0;  // cold
                    m43 = r4;  // cold
                    m44 = y4;  // cold
                } else {
                    m43 = r0;
                    m44 = y0;
                }
                u32 m45;
                u32 t63 = __atomic_sub_fetch((u32*)((u8*)v3 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m45 = t63;
                u64 m51;
                u64 m52;
                if ((s32)m45 <= (s32)0x0u) {
                    u64 v28 = At<u64>((void*)v3, 0x0);  // cold
                    u64 v29 = At<u64>((void*)v28, 0x8);  // cold
                    Pair2 p5 = ((Pair2 (*)(u64))v29)(v3);  // cold
                    u64 r5 = p5.x;  // cold
                    u64 y5 = p5.y;  // cold
                    m51 = r5;  // cold
                    m52 = y5;  // cold
                } else {
                    m51 = m43;
                    m52 = m44;
                }
                u32 m53;
                u32 t67 = __atomic_sub_fetch((u32*)((u8*)v21 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m53 = t67;
                u64 m59;
                u64 m60;
                if ((s32)m53 <= (s32)0x0u) {
                    u64 v30 = At<u64>((void*)v21, 0x0);
                    u64 v31 = At<u64>((void*)v30, 0x8);
                    Pair2 p6 = ((Pair2 (*)(u64))v31)(v21);
                    u64 r6 = p6.x;
                    u64 y6 = p6.y;
                    m59 = r6;
                    m60 = y6;
                } else {
                    m59 = m51;
                    m60 = m52;
                }
                m65 = m59;
                m66 = m60;
            }
            u32 m68;
            u32 t71 = __atomic_sub_fetch((u32*)((u8*)v3 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m68 = t71;
            u64 m74;
            u64 m75;
            if ((s32)m68 <= (s32)0x0u) {
                u64 v32 = At<u64>((void*)v3, 0x0);  // cold
                u64 v33 = At<u64>((void*)v32, 0x8);  // cold
                Pair2 p7 = ((Pair2 (*)(u64))v33)(v3);  // cold
                u64 r7 = p7.x;  // cold
                u64 y7 = p7.y;  // cold
                m74 = r7;  // cold
                m75 = y7;  // cold
            } else {
                m74 = m65;
                m75 = m66;
            }
            u32 v34 = self->mUnk50;
            if ((u64)((u64)l11 + 0x1) < (u64)v34) {
                u64 nl8 = m74;
                u64 nl9 = m75;
                u64 nl11 = (u64)((u64)l11 + 0x1);
                l8 = nl8;
                l9 = nl9;
                l11 = nl11;
                continue;
            } else {
                m80 = m74;
                break;
            }
        }
        m91 = m80;
    }
    return m91;
}
