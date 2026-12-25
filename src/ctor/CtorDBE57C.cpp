// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_ScratchAllocOutDBE4E0(u64, void*, u64) __asm__("_Z21ScratchAllocOutDBE4E0P12ScratchArenaPPvm");

struct ObjDBE57C {
    u64 mUnk00;  // 0x00
    u32 mUnk08;  // 0x08
    u32 mUnk0C;  // 0x0C
    u64 mUnk10;  // 0x10
};

void Fn_7100DBE57C(ObjDBE57C* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100DBE57C");

// 0x7100DBE57C
void Fn_7100DBE57C(ObjDBE57C* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(8) u8 loc18[0x8];
    u64 v0 = (u64)(s32)self->mUnk08;
    u64 v1 = (u64)(s32)self->mUnk0C;
    u64 v2 = self->mUnk10;
    u64 t0 = (u64)(v0 + (u64)a2);
    u32 m72;
    if (t0 <= v1) {
        u64 t1 = (u64)((u64)a1 - v2);
        u64 t2 = (u64)((s64)t1 >> 5);
        u64 t3 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (u64)((s64)t1 >> 5));
        u64 t4 = (u64)(v2 + (t2 << 5));
        u64 t5 = (u64)(t3 + v0);
        if (!((s64)(u64)(t3 + v0) < 0)) {
            u64 t6 = (u64)(t4 + ((u64)a2 << 5));
            f32 l0 = f0;
            f32 l1 = f1;
            f32 l2 = f2;
            f32 l3 = f3;
            f32 l4 = f4;
            f32 l5 = f5;
            f32 l6 = f6;
            f32 l7 = f7;
            u64 l8 = (u64)(u64)self;
            u64 l9 = a1;
            u64 l10 = a2;
            u64 l11 = t5;
            u64 l12 = a3;
            u64 l13 = a4;
            u64 l14 = a5;
            u64 l15 = a6;
            u64 l16 = a7;
            for (;;) {
                u64 v3 = self->mUnk10;
                u64 t7 = (u64)(l11 + t2);
                u64 t8 = (u64)(t6 + (l11 << 5));
                u64 t9 = (u64)(v3 + (t7 << 5));
                u64 v4 = At<u64>((void*)t9, 0x0);
                At<u64>((void*)t8, 0x0) = v4;
                u64 v5 = At<u64>((void*)t9, 0x8);
                At<u64>((void*)t8, 0x8) = v5;
                __atomic_add_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u64 v6 = At<u64>((void*)t9, 0x10);
                u32 v7 = At<u32>((void*)t9, 0x18);
                At<u32>((void*)t8, 0x18) = v7;
                At<u64>((void*)t8, 0x10) = v6;
                u64 t14 = (u64)(t4 + (l11 << 5));
                u64 v8 = At<u64>((void*)t14, 0x8);
                u32 m2;
                u32 t16 = __atomic_sub_fetch((u32*)((u8*)v8 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m2 = t16;
                u64 m8;
                u64 m9;
                if ((s32)m2 <= (s32)0x0u) {
                    u64 v9 = At<u64>((void*)t14, 0x8);  // cold
                    u64 v10 = At<u64>((void*)v9, 0x0);  // cold
                    u64 v11 = At<u64>((void*)v10, 0x8);  // cold
                    Pair2 p0 = ((Pair2 (*)(u64))v11)(v9);  // cold
                    u64 r0 = p0.x;  // cold
                    u64 y0 = p0.y;  // cold
                    m8 = r0;  // cold
                    m9 = y0;  // cold
                } else {
                    m8 = l8;
                    m9 = l9;
                }
                if ((s64)l11 > (s64)0x0ull) {
                    u64 nl8 = m8;
                    u64 nl9 = m9;
                    u64 nl11 = (u64)((u64)l11 - 0x1);
                    l8 = nl8;
                    l9 = nl9;
                    l11 = nl11;
                    continue;
                } else {
                    break;
                }
            }
        }
        if (!((u64)a2 == 0)) {
            u64 l17 = a3;
            u64 l18 = 0x0;
            for (;;) {
                u64 v12 = At<u64>((void*)l17, 0x0);
                u64 t19 = (u64)(t4 + (l18 << 5));
                At<u64>((void*)t19, 0x0) = v12;
                u64 v13 = At<u64>((void*)l17, 0x8);
                At<u64>((void*)t19, 0x8) = v13;
                __atomic_add_fetch((u32*)((u8*)v13 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u64 v14 = At<u64>((void*)l17, 0x10);
                u32 v15 = At<u32>((void*)l17, 0x18);
                At<u32>((void*)t19, 0x18) = v15;
                At<u64>((void*)t19, 0x10) = v14;
                if ((u64)((u64)l18 + 0x1) != (u64)a2) {
                    u64 nl17 = (u64)((u64)l17 + 0x20);
                    u64 nl18 = (u64)((u64)l18 + 0x1);
                    l17 = nl17;
                    l18 = nl18;
                    continue;
                } else {
                    break;
                }
            }
        }
        u32 v16 = self->mUnk08;
        u32 t24 = (u32)(v16 + (u32)a2);
        m72 = t24;
    } else {
        u32 t25 = (u32)((u32)v1 << 1);
        u32 t26 = (u32)(((u32)v1 == 0x0u) ? 0x4u : t25);
        u64 t27 = (u64)(s32)t26;
        u64 l19 = t27;
        for (;;) {
            u64 t28 = (u64)(l19 << 1);
            if (l19 < t0) {
                l19 = t28;
                continue;
            } else {
                break;
            }
        }
        u64 v17 = self->mUnk00;
        u64 t29 = (u64)(l19 << 5);
        Pair2 p1 = Fn_ScratchAllocOutDBE4E0(v17, (loc18 + 0x0), t29);
        u64 r1 = p1.x;
        u64 y1 = p1.y;
        u64 v18 = self->mUnk10;
        u64 t30 = (u64)((u64)a1 - v18);
        u64 v19 = At<u64>(loc18, 0x0);
        u64 t31 = (u64)((s64)t30 >> 5);
        u64 m39;
        if ((s64)t30 < (s64)0x1ull) {
            m39 = 0x0;  // cold
        } else {
            u64 t32 = (u64)(((s64)t31 > (s64)0x1ull) ? t31 : 0x0ull + 1);
            u64 l20 = 0x0;
            for (;;) {
                u64 v20 = self->mUnk10;
                u64 t33 = (u64)(v19 + (l20 << 5));
                u64 t34 = (u64)(v20 + (l20 << 5));
                u64 v21 = At<u64>((void*)t34, 0x0);
                At<u64>((void*)t33, 0x0) = v21;
                u64 v22 = At<u64>((void*)t34, 0x8);
                At<u64>((void*)t33, 0x8) = v22;
                __atomic_add_fetch((u32*)((u8*)v22 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u64 v23 = At<u64>((void*)t34, 0x10);
                u32 v24 = At<u32>((void*)t34, 0x18);
                At<u32>((void*)t33, 0x18) = v24;
                At<u64>((void*)t33, 0x10) = v23;
                if ((u64)((u64)l20 + 0x1) != t32) {
                    l20 = (u64)((u64)l20 + 0x1);
                    continue;
                } else {
                    break;
                }
            }
            m39 = t32;
        }
        u64 m46;
        if ((u64)a2 == 0) {
            m46 = m39;
        } else {
            u64 t39 = (u64)(m39 + (u64)a2);
            u64 l21 = m39;
            u64 l22 = a3;
            for (;;) {
                u64 v25 = At<u64>((void*)l22, 0x0);
                u64 t40 = (u64)(v19 + (l21 << 5));
                At<u64>((void*)t40, 0x0) = v25;
                u64 v26 = At<u64>((void*)l22, 0x8);
                At<u64>((void*)t40, 0x8) = v26;
                __atomic_add_fetch((u32*)((u8*)v26 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u64 v27 = At<u64>((void*)l22, 0x10);
                u32 v28 = At<u32>((void*)l22, 0x18);
                At<u32>((void*)t40, 0x18) = v28;
                At<u64>((void*)t40, 0x10) = v27;
                if ((u64)((u64)l21 + 0x1) != t39) {
                    u64 nl21 = (u64)((u64)l21 + 0x1);
                    u64 nl22 = (u64)((u64)l22 + 0x20);
                    l21 = nl21;
                    l22 = nl22;
                    continue;
                } else {
                    break;
                }
            }
            m46 = t39;
        }
        u32 v29 = self->mUnk08;
        u32 m56;
        u64 m57;
        if (t31 >= (u64)(s32)v29) {
            u64 t45 = (u64)(s32)v29;  // cold
            m56 = v29;  // cold
            m57 = t45;  // cold
        } else {
            u32 m50;
            u64 l23 = m46;
            u64 l24 = t31;
            for (;;) {
                u64 v30 = self->mUnk10;
                u64 t46 = (u64)(v19 + (l23 << 5));
                u64 t47 = (u64)(v30 + (l24 << 5));
                u64 v31 = At<u64>((void*)t47, 0x0);
                At<u64>((void*)t46, 0x0) = v31;
                u64 v32 = At<u64>((void*)t47, 0x8);
                At<u64>((void*)t46, 0x8) = v32;
                __atomic_add_fetch((u32*)((u8*)v32 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u64 v33 = At<u64>((void*)t47, 0x10);
                u32 v34 = At<u32>((void*)t47, 0x18);
                At<u32>((void*)t46, 0x18) = v34;
                At<u64>((void*)t46, 0x10) = v33;
                u32 v35 = self->mUnk08;
                if ((u64)((u64)l24 + 0x1) < (u64)(s32)v35) {
                    u64 nl23 = (u64)((u64)l23 + 0x1);
                    u64 nl24 = (u64)((u64)l24 + 0x1);
                    l23 = nl23;
                    l24 = nl24;
                    continue;
                } else {
                    m50 = v35;
                    break;
                }
            }
            u64 t52 = (u64)(s32)m50;
            m56 = m50;
            m57 = t52;
        }
        u32 m66;
        if (m56 == 0) {
            m66 = 0x0;  // cold
        } else {
            u64 t53 = (u64)(v2 + (m57 << 5));
            u64 l25 = y1;
            u64 l26 = v2;
            for (;;) {
                u64 v36 = At<u64>((void*)l26, 0x8);
                u32 m60;
                u32 t55 = __atomic_sub_fetch((u32*)((u8*)v36 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m60 = t55;
                u64 m61;
                if ((s32)m60 <= (s32)0x0u) {
                    u64 v37 = At<u64>((void*)l26, 0x8);  // cold
                    u64 v38 = At<u64>((void*)v37, 0x0);  // cold
                    u64 v39 = At<u64>((void*)v38, 0x8);  // cold
                    Pair2 p2 = ((Pair2 (*)(u64))v39)(v37);  // cold
                    u64 r2 = p2.x;  // cold
                    u64 y2 = p2.y;  // cold
                    m61 = y2;  // cold
                } else {
                    m61 = l25;
                }
                if ((u64)((u64)l26 + 0x20) != t53) {
                    u64 nl25 = m61;
                    u64 nl26 = (u64)((u64)l26 + 0x20);
                    l25 = nl25;
                    l26 = nl26;
                    continue;
                } else {
                    break;
                }
            }
            u32 v40 = self->mUnk08;
            m66 = v40;
        }
        u64 v41 = At<u64>(loc18, 0x0);
        u32 t58 = (u32)(m66 + (u32)a2);
        self->mUnk0C = (u32)l19;
        self->mUnk10 = v41;
        m72 = t58;
    }
    self->mUnk08 = m72;
}
