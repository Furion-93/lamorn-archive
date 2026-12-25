// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u32 Fn_KeyFlagTable_IsFlagged(void*, void*) __asm__("_ZNK12KeyFlagTable9IsFlaggedERKj");

struct V2_7E036C { f32 x, y; };

struct Obj7E036C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xE8];
    u32 mUnk120;  // 0x120
    u8 mPad124[0x10];
    u32 mUnk134;  // 0x134
    u8 mPad138[0x10];
    u32 mUnk148;  // 0x148
    u8 mUnk14C;  // 0x14C
    u8 mPad14D[0x3];
    u64 mUnk150;  // 0x150
};

V2_7E036C Fn_71007E036C(Obj7E036C* self, u8* a1) __asm__("Fn_71007E036C");

// 0x71007E036C
V2_7E036C Fn_71007E036C(Obj7E036C* self, u8* a1) {
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m3;
    u64 m10;
    if ((u32)v2 == 0) {
        m3 = v1;
        goto tail0;
    }
    {
        u64 t0 = (u64)(v2 << 2);
        u64 l0 = v1;
        u64 l1 = t0;
        for (;;) {
            u32 v3 = At<u32>((void*)l0, 0x0);
            if (v3 == 0xCDF88CA0u) {
                m3 = l0;
                goto tail0;
            } else {
                u64 t1 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x4);
                    u64 nl1 = t1;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
        }
        m10 = (u64)(u64)G_71013CE3C0;
        goto tail1;
    }
    tail0:;
    {
        u64 t2 = (u64)&((f32*)(v1))[v2];
        u64 m6;
        if ((u8*)m3 == (u8*)t2) {
            m6 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v4 = At<u64>((void*)v0, 0xB0);
            u64 t3 = (u64)(m3 - v1);
            u64 t4 = (u64)(v4 + t3);
            m6 = t4;
        }
        m10 = m6;
    }
    tail1:;
    u32 v5 = At<u32>((void*)m10, 0x0);
    f32 m121;
    f32 m120;
    f32 ls0, ls1, ls2, ls3;  // s0-s3 as the last call left it: the virtual getters below receive it
    u64 m98;
    u64 m122;
    if ((u32)(v5 + 0x1u) == 0) {
        m98 = (u64)(u64)self;  // cold
        goto tail2;  // cold
    }
    {
        u64 t5 = (u64)((u64)v5 & 0x1FFFFull);
        u64 t7 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t5];
        u64 v6 = At<u64>((void*)t7, 0x0);
        if (v6 == 0) {
            m98 = (u64)(u64)self;  // cold
            goto tail2;  // cold
        }
        u32 v7 = At<u32>((void*)v6, 0x18);
        if (v7 != v5) {
            m98 = (u64)(u64)self;  // cold
            goto tail2;  // cold
        }
        u32 v8 = (u32)At<u8>((void*)v6, 0x1C);
        u32 t8 = (u32)(v8 & 0x6u);
        if (t8 != 0x2u) {
            m98 = (u64)(u64)self;  // cold
            goto tail2;  // cold
        }
        u64 v9 = At<u64>((void*)v6, 0x0);
        u64 v10 = At<u64>((void*)v9, 0x10);
        u64 r0 = ((u64 (*)(u64))v10)(v6);
        if ((u32)r0 != 0xCDF88CA0u) {
            m98 = r0;  // cold
            goto tail2;  // cold
        }
        u64 v11 = At<u64>((void*)v6, 0x0);
        u64 v12 = At<u64>((void*)v11, 0x10);
        u64 r1 = ((u64 (*)(u64))v12)(v6);
        ls0 = JUNK_S(0);
        ls1 = JUNK_S(1);
        ls2 = JUNK_S(2);
        ls3 = JUNK_S(3);
        if ((u32)r1 != 0xCDF88CA0u) {
            m98 = r1;  // cold
            goto tail2;  // cold
        }
        u64 v13 = self->mUnk150;
        if (v13 == 0) {
            m98 = r1;  // cold
            goto tail2;  // cold
        }
        u64 v14 = self->mUnk20;
        u64 v15 = At<u64>((void*)v14, 0xF0);
        u64 v16 = (u64)(s32)At<u32>((void*)v14, 0xE8);
        u64 m19;
        u64 m26;
        if ((u32)v16 == 0) {
            m19 = v15;
            goto tail4;
        }
        {
            u64 t9 = (u64)(v16 << 2);
            u64 l2 = v15;
            u64 l3 = t9;
            for (;;) {
                u32 v17 = At<u32>((void*)l2, 0x0);
                if (v17 == 0xCDF88CA0u) {
                    m19 = l2;
                    goto tail4;
                } else {
                    u64 t10 = (u64)(l3 - 0x4ull);
                    if (l3 != 0x4ull) {
                        u64 nl2 = (u64)((u64)l2 + 0x4);
                        u64 nl3 = t10;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m26 = (u64)(u64)G_71013CE3C0;
            goto tail5;
        }
        tail4:;
        {
            u64 t11 = (u64)&((f32*)(v15))[v16];
            u64 m22;
            if (m19 == t11) {
                m22 = (u64)(u64)G_71013CE3C0;  // cold
            } else {
                u64 v18 = At<u64>((void*)v14, 0xB0);
                u64 t12 = (u64)(m19 - v15);
                u64 t13 = (u64)(v18 + t12);
                m22 = t13;
            }
            m26 = m22;
        }
        tail5:;
        u32 v19 = At<u32>((void*)m26, 0x0);
        f32 m79;
        f32 m78;
        u64 m80;
        if ((u32)(v19 + 0x1u) == 0) {
            goto tail6;
        }
        {
            u64 t14 = (u64)((u64)v19 & 0x1FFFFull);
            u64 t16 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t14];
            u64 v20 = At<u64>((void*)t16, 0x0);
            if (v20 == 0) {
                goto tail6;
            }
            u32 v21 = At<u32>((void*)v20, 0x18);
            if (v21 != v19) {
                goto tail6;
            }
            u32 v22 = (u32)At<u8>((void*)v20, 0x1C);
            u32 t17 = (u32)(v22 & 0x6u);
            if (t17 != 0x2u) {
                goto tail6;
            }
            u64 v23 = At<u64>((void*)v20, 0x0);
            u64 v24 = At<u64>((void*)v23, 0x10);
            u32 r2 = ((u32 (*)(u64))v24)(v20);
            ls0 = JUNK_S(0);
            ls1 = JUNK_S(1);
            ls2 = JUNK_S(2);
            ls3 = JUNK_S(3);
            if (r2 != 0xCDF88CA0u) {
                goto tail6;
            }
            u64 v25 = At<u64>((void*)v20, 0x0);
            u64 v26 = At<u64>((void*)v25, 0x10);
            u64 r3 = ((u64 (*)(u64))v26)(v20);
            ls0 = JUNK_S(0);
            ls1 = JUNK_S(1);
            ls2 = JUNK_S(2);
            ls3 = JUNK_S(3);
            u32 v27 = self->mUnk148;
            if (((u32)r3 == 0xCDF88CA0u) ? (s32)v27 > (s32)0x0u : 1) {
                goto tail6;
            }
            u64 v28 = self->mUnk30;
            u64 v29 = (u64)(s32)At<u32>((void*)v20, 0xA8);
            u32 v30 = At<u32>((void*)v28, 0x48);
            u64 v31 = At<u64>((void*)v20, 0xB0);
            u64 t18 = (u64)&((f32*)(v31))[v29];
            u64 m38;
            if ((s32)(u32)v29 < (s32)0x1u) {
                m38 = v31;  // cold
            } else {
                u64 t19 = (u64)(v29 & 0x3FFFFFFFFFFFFFFFull);
                u64 m32;
                u64 l4 = v31;
                u64 l5 = t19;
                u64 l6 = 0x0;
                for (;;) {
                    u64 t20 = (u64)(l5 >> 1);
                    u64 t21 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l5 >> 1));
                    u64 t22 = (u64)(l5 + t21);
                    u64 t23 = (u64)&((f32*)(l4))[t20];
                    u32 v32 = At<u32>((void*)t23, 0x0);
                    u64 t24 = (u64)((v32 < v30) ? t22 : t20);
                    u64 t25 = (u64)((v32 < v30) ? (u64)((u64)t23 + 0x4) : l4);
                    if ((s64)t24 > (s64)0x0ull) {
                        u64 nl4 = t25;
                        u64 nl5 = t24;
                        u64 nl6 = t20;
                        l4 = nl4;
                        l5 = nl5;
                        l6 = nl6;
                        continue;
                    } else {
                        m32 = t25;
                        break;
                    }
                }
                m38 = m32;
            }
            if ((u8*)t18 == (u8*)m38) {
                goto tail6;
            }
            u32 v33 = At<u32>((void*)m38, 0x0);
            if (!(v33 <= v30)) {
                goto tail6;
            }
            u64 v34 = At<u64>((void*)v20, 0xC0);
            if (v34 == 0) {
                goto tail6;
            }
            u64 t26 = (u64)(m38 - v31);
            u64 t27 = (u64)&((u16*)(v34))[t26];
            u32 v35 = (u32)At<u8>((void*)t27, 0x4);
            if (!(v35 != 0)) {
                goto tail6;
            }
            m79 = 0.0f;
            m78 = 0.0f;
            m80 = r3;
            goto tail15;
        }
        tail6:;
        {
            u32 v36 = (u32)self->mUnk14C;
            u64 v37 = self->mUnk30;
            u64 m77;
            f32 m74;
            if (!(v36 != 0)) {
                goto tail16;
            }
            {
                u32 r4 = Fn_KeyFlagTable_IsFlagged((u8*)v6 + 0xA8, (u8*)v37 + 0x5C);
                ls0 = JUNK_S(0);
                ls1 = JUNK_S(1);
                ls2 = JUNK_S(2);
                ls3 = JUNK_S(3);
                if (((r4 >> 0) & 1) == 0) {
                    goto tail16;
                }
                m77 = v37;
                m74 = 0.0f;
                goto tail17;
            }
            tail16:;
            {
                u32 v38 = self->mUnk120;
                u64 v39 = self->mUnk150;
                u64 t28 = (u64)((v38 == 0x1344B4AAu) ? (u64)((u64)v37 + 0x34) : (u64)((u64)self + 0x120));
                u64 v40 = At<u64>((void*)v39, 0x0);
                u64 v41 = At<u64>((void*)v40, 0x18);
                f32 r5 = ((f32 (*)(u64, void*, u64, f32, f32, f32, f32))v41)(v39, a1, t28, ls0, ls1, ls2, ls3);
                ls0 = r5;
                ls1 = JUNK_S(1);
                ls2 = JUNK_S(2);
                ls3 = JUNK_S(3);
                u64 v42 = self->mUnk30;
                m77 = v42;
                m74 = r5;
            }
            tail17:;
            u32 v43 = self->mUnk134;
            u64 v44 = self->mUnk150;
            u64 t29 = (u64)((v43 == 0x1344B4AAu) ? (u64)((u64)m77 + 0x20) : (u64)((u64)self + 0x134));
            u64 v45 = At<u64>((void*)v44, 0x0);
            u64 v46 = At<u64>((void*)v45, 0x20);
            f32 r6 = ((f32 (*)(u64, void*, u64, f32, f32, f32, f32))v46)(v44, a1, t29, ls0, ls1, ls2, ls3);
            u64 xj6_0 = JUNK_X(0);
            m79 = m74;
            m78 = r6;
            m80 = xj6_0;
        }
        tail15:;
        m121 = m79;
        m120 = m78;
        m122 = m80;
        goto tail18;
    }
    tail2:;
    {
        m121 = 0.0f;
        m120 = 0.0f;
        m122 = m98;
    }
    tail18:;
    (void)m122;
    return {m121, m120};
}
