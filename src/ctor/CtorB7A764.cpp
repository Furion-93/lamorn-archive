// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_PageHeap_Alloc(void*, u64, u64, u64) __asm__("_ZN8PageHeap5AllocEPhmm");
u64 Fn_PageHeap_AllocPage(void*, u64, u64) __asm__("_ZN8PageHeap9AllocPageEPhh");

struct ObjB7A764 {
    u8 mPad0[0x40];
    u64 mUnk40;  // 0x40
    u8 mPad48[0x8];
    u64 mUnk50;  // 0x50
    u8 mPad58[0x28];
    u32 mUnk80;  // 0x80
    u8 mPad84[0x8];
    u32 mUnk8C;  // 0x8C
    u32 mUnk90;  // 0x90
};

u64 InitB7A764(ObjB7A764* self, u64 a1, u64 a2);

// 0x7100B7A764
u64 InitB7A764(ObjB7A764* self, u64 a1, u64 a2) {
    u64 t0 = (u64)((u64)a1 + (u64)a2);
    u64 t1 = (u64)(-(u64)a2);
    u64 t2 = (u64)(t0 - 0x1ull);
    u64 t3 = (u64)(t2 & t1);
    if (t3 > (0x1ull << 12)) {
        return 0x0;
    } else {
        u32 t4 = (u32)((u32)t3 - 0x1u);
        u64 v0 = self->mUnk40;
        u32 t5 = (u32)(u32)(t4 == 0 ? 32 : __builtin_clz(t4));
        u32 t6 = (u32)(0x1Du - t5);
        u32 t7 = (u32)((t3 < 0x9ull) ? 0x0u : t6);
        u64 t8 = (u64)&((f32*)((u8*)self + 0x58))[(u64)(u32)t7];
        u32 v1 = At<u32>((void*)t8, 0x0);
        u32 m41;
        u64 m40;
        u64 m56;
        u64 m26;
        u64 m42;
        u64 m58;
        u64 m106;
        u64 m115;
        u64 m155;
        if ((u32)(v1 + 0x1u) == 0) {
            u32 t9 = (u32)(t7 + 0x3u);
            u64 r0 = Fn_PageHeap_AllocPage((u8*)self + 0x58, v0, (u64)t9);
            if (r0 == 0) {
                goto tail3;
            } else {
                u32 v2 = At<u32>((void*)r0, 0x8);
                u32 m5;
                u32 m11;
                u32 m1;
                u32 m7;
                u64 m0;
                u64 m6;
                if (!((u32)(v2 + 0x1u) == 0)) {
                    u64 t18 = (u64)(v0 + (u64)v2);
                    u32 v5 = At<u32>((void*)t18, 0x0);
                    u32 v6 = (u32)At<u16>((void*)r0, 0xC);
                    At<u32>((void*)r0, 0x8) = v5;
                    u32 v7 = (u32)At<u8>((void*)r0, 0xE);
                    u32 t19 = (u32)(0xCu - v7);
                    u32 t20 = (u32)(0x1u << (t19 & 31));
                    m5 = v6;
                    m1 = t20;
                    m0 = t18;
                    goto tail8;
                }
                {
                    u32 v3 = (u32)At<u16>((void*)r0, 0xC);
                    u32 v4 = (u32)At<u8>((void*)r0, 0xE);
                    u32 t10 = (u32)(0xCu - v4);
                    u32 t11 = (u32)(0x1u << (t10 & 31));
                    if (!(v3 >= (u32)(u16)t11)) {
                        u32 t12 = (u32)((u32)r0 << 8);
                        u64 t13 = (u64)(r0 & 0xFFFFFFFFFFF00000ull);
                        u64 t14 = (u64)((u64)v3 << ((u64)v4 & 63));
                        u64 t15 = (u64)((u64)t12 & 0xFFFF000ull);
                        u64 t16 = (u64)(t13 + t15);
                        u64 t17 = (u64)(t16 + (u64)(u32)(u32)t14);
                        m5 = v3;
                        m1 = t11;
                        m0 = t17;
                        goto tail8;
                    }
                    m11 = v3;
                    m7 = t11;
                    m6 = 0x0;
                    goto tail9;
                }
                tail8:;
                {
                    u32 t21 = (u32)(m5 + 0x1u);
                    At<u16>((void*)r0, 0xC) = (u16)t21;
                    m11 = t21;
                    m7 = m1;
                    m6 = m0;
                }
                tail9:;
                u32 t22 = (u32)(m11 & 0xFFFFu);
                if (!(t22 != (u32)(u16)m7)) {
                    At<u32>((void*)r0, 0x0) = 0xFFFFFFFF;
                    u32 v10 = self->mUnk80;
                    At<u32>((void*)r0, 0x4) = v10;
                    u64 t30 = (u64)(r0 - v0);
                    u32 v11 = self->mUnk80;
                    u64 t31 = (u64)(t30 >> 4);
                    if ((u32)(v11 + 0x1u) != 0) {
                        m41 = v11;
                        m40 = t31;
                        m26 = m6;
                        goto tail0;
                    }
                    m56 = t31;
                    m42 = m6;
                    goto tail1;
                }
                At<u32>((void*)r0, 0x0) = 0xFFFFFFFF;
                u64 t23 = (u64)&((f32*)((u8*)self + 0x58))[(u64)t7];
                u32 v8 = At<u32>((void*)t23, 0x0);
                At<u32>((void*)r0, 0x4) = v8;
                u64 t24 = (u64)(r0 - v0);
                u64 t25 = (u64)&((f32*)((u8*)self + 0x58))[(u64)t7];
                u32 v9 = At<u32>((void*)t25, 0x0);
                u64 t26 = (u64)(t24 >> 4);
                if (!((u32)(v9 + 0x1u) == 0)) {
                    u64 t28 = (u64)&((Elem10*)((u8*)v0))[v9];
                    At<u32>((void*)t28, 0x0) = (u32)t26;
                }
                u64 t29 = (u64)&((f32*)((u8*)self + 0x58))[(u64)t7];
                At<u32>((void*)t29, 0x0) = (u32)t26;
                m58 = m6;
                goto tail2;
            }
        } else {
            u64 t32 = (u64)&((Stride<16>*)(v0))[(u64)v1];
            u32 v12 = At<u32>((void*)t32, 0x8);
            u32 m14;
            u32 m20;
            u32 m15;
            u32 m21;
            u64 m13;
            u64 m19;
            if (!((u32)(v12 + 0x1u) == 0)) {
                u64 t41 = (u64)(v0 + (u64)v12);
                u32 v15 = At<u32>((void*)t41, 0x0);
                u32 v16 = (u32)At<u16>((void*)t32, 0xC);
                At<u32>((void*)t32, 0x8) = v15;
                u32 v17 = (u32)At<u8>((void*)t32, 0xE);
                u32 t42 = (u32)(0xCu - v17);
                u32 t43 = (u32)(0x1u << (t42 & 31));
                m14 = v16;
                m15 = t43;
                m13 = t41;
                goto tail10;
            }
            {
                u32 v13 = (u32)At<u16>((void*)t32, 0xC);
                u32 v14 = (u32)At<u8>((void*)t32, 0xE);
                u32 t33 = (u32)(0xCu - v14);
                u32 t34 = (u32)(0x1u << (t33 & 31));
                if (!(v13 >= (u32)(u16)t34)) {
                    u32 t35 = (u32)((u32)t32 << 8);
                    u64 t36 = (u64)(t32 & 0xFFFFFFFFFFF00000ull);
                    u64 t37 = (u64)((u64)v13 << ((u64)v14 & 63));
                    u64 t38 = (u64)((u64)t35 & 0xFFFF000ull);
                    u64 t39 = (u64)(t36 + t38);
                    u64 t40 = (u64)(t39 + (u64)(u32)(u32)t37);
                    m14 = v13;
                    m15 = t34;
                    m13 = t40;
                    goto tail10;
                }
                m20 = v13;
                m21 = t34;
                m19 = 0x0;
                goto tail11;
            }
            tail10:;
            {
                u32 t44 = (u32)(m14 + 0x1u);
                At<u16>((void*)t32, 0xC) = (u16)t44;
                m20 = t44;
                m21 = m15;
                m19 = m13;
            }
            tail11:;
            u32 t45 = (u32)(m20 & 0xFFFFu);
            if (t45 == (u32)(u16)m21) {
                u64 t46 = (u64)&((f32*)((u8*)self + 0x58))[(u64)t7];
                u32 v18 = At<u32>((void*)t46, 0x0);
                u64 t47 = (u64)&((Stride<16>*)(v0))[(u64)v18];
                u32 v19 = At<u32>((void*)t47, 0x4);
                if (!((u32)(v19 + 0x1u) == 0)) {
                    u64 t49 = (u64)&((Elem10*)((u8*)v0))[v19];
                    At<u32>((void*)t49, 0x0) = 0xFFFFFFFF;
                }
                u64 t50 = (u64)&((f32*)((u8*)self + 0x58))[(u64)t7];
                At<u32>((void*)t50, 0x0) = v19;
                At<u32>((void*)t32, 0x0) = 0xFFFFFFFF;
                u32 v20 = self->mUnk80;
                At<u32>((void*)t32, 0x4) = v20;
                u32 v21 = self->mUnk80;
                if (!((u32)(v21 + 0x1u) == 0)) {
                    m41 = v21;
                    m40 = (u64)v1;
                    m26 = m19;
                    goto tail0;
                }
                m56 = (u64)v1;
                m42 = m19;
                goto tail1;
            }
            m58 = m19;
            goto tail2;
        }
        tail0:;
        {
            u64 t51 = (u64)((u64)m41 << 4);
            u64 t52 = (u64)((u8*)v0) + t51;
            At<u32>((void*)t52, 0x0) = (u32)m40;
            m56 = m40;
            m42 = m26;
            goto tail1;
        }
        tail1:;
        {
            self->mUnk80 = (u32)m56;
            m58 = m42;
            goto tail2;
        }
        tail2:;
        {
            if (m58 == 0) {
                goto tail3;
            } else {
                m115 = m58;
                goto tail5;
            }
        }
        tail3:;
        {
            u64 v22 = self->mUnk50;
            if (v22 == 0) {
                goto tail6;
            } else {
                u64 v23 = At<u64>((void*)v22, 0x18);
                u64 v24 = At<u64>((void*)v22, 0x8);
                if ((u64)((u64)v23 + 0x100000) > v24) {
                    goto tail6;
                } else {
                    u64 t53 = (u64)(v23 & 0xFFFFFFFFFFF00000ull);
                    u64 v25 = self->mUnk40;
                    At<u32>((void*)t53, 0x8) = 0xFFFFFFFF;
                    At<u16>((void*)t53, 0xC) = 0x1;
                    At<u8>((void*)t53, 0xE) = 0xC;
                    At<u64>((void*)t53, 0x0) = 0xFFFFFFFFFFFFFFFF;
                    u32 v26 = self->mUnk8C;
                    At<u32>((void*)t53, 0x4) = v26;
                    u64 t54 = (u64)(t53 - v25);
                    u32 v27 = self->mUnk8C;
                    u64 t55 = (u64)(t54 >> 4);
                    if (!((u32)(v27 + 0x1u) == 0)) {
                        u64 t57 = (u64)&((Elem10*)((u8*)v25))[v27];
                        At<u32>((void*)t57, 0x0) = (u32)t55;
                    }
                    m106 = t55;
                    goto tail4;
                }
            }
        }
        tail4:;
        {
            u64 v28 = self->mUnk50;
            self->mUnk8C = (u32)m106;
            u64 v29 = At<u64>((void*)v28, 0x18);
            At<void*>((void*)v28, 0x18) = (u8*)v29 + 0x100000;
            u64 v30 = self->mUnk40;
            u64 r1 = Fn_PageHeap_Alloc((u8*)self + 0x58, v30, a1, a2);
            m115 = r1;
            goto tail5;
        }
        tail5:;
        {
            u32 v31 = self->mUnk90;
            u32 t58 = (u32)(v31 + 0x1u);
            self->mUnk90 = t58;
            m155 = m115;
            goto tail12;
        }
        tail6:;
        {
            m155 = 0x0;
            goto tail12;
        }
        tail12:;
        return m155;
    }
}
