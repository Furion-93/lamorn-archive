// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BEA74[] __asm__("g_71013BEA74") __attribute__((aligned(4)));
extern u8 G_71013CE975[] __asm__("g_71013CE975");
u64 Fn_710009CC40(void*, u64, void*) __asm__("Fn_710009CC40");

struct Obj341FAC {
    u8 mPad0[0x30];
    u32 mUnk30;  // 0x30
    u8 mPad34[0x4];
    u64 mUnk38;  // 0x38
    u8 mPad40[0x70];
    u32 mUnkB0;  // 0xB0
};

Floats3f Fn_7100341FAC(Obj341FAC* self, u64 a1) __asm__("Fn_7100341FAC");

// 0x7100341FAC
Floats3f Fn_7100341FAC(Obj341FAC* self, u64 a1) {
    alignas(4) u8 locC[0x34];
    u32 v0 = self->mUnk30;
    u32 t0 = (u32)(v0 - 0x1u);
    f32 m83b, m83c;
    [[gnu::nodebug]] f32 m83;
    u64 m84;
    if (v0 == 0x1u) {
        u64 v1 = self->mUnk38;
        f32 v2 = At<f32>((void*)v1, 0x0);
        f32 v3 = At<f32>((void*)v1, 0x4);
        f32 v4 = At<f32>((void*)v1, 0x8);
        m83 = v2; m83b = v3; m83c = v4;
        m84 = (u64)(u64)self;
    } else {
        f32 m64, m64b, m64c;
        u64 m46;
        u64 m65;
        if (v0 == 0) {
            m46 = (u64)(u64)self;
            goto tail0;
        }
        {
            f32 m27, m27b, m27c;
            u64 m28;
            if (v0 == 0x2u) {
                u64 v5 = self->mUnk38;
                f32 v6 = At<f32>((void*)v5, 0x0);
                f32 v7 = At<f32>((void*)v5, 0x4);
                f32 v8 = At<f32>((void*)v5, 0x8);
                f32 v9 = At<f32>((void*)v5, 0xC);
                f32 t1 = v9 - v6;
                f32 v10 = At<f32>((void*)v5, 0x10);
                f32 v11 = At<f32>((void*)v5, 0x14);
                f32 t2 = v10 - v7;
                f32 t3 = v11 - v8;
                f32 t4 = t1 * 0.0f;
                f32 t5 = t2 * 0.0f;
                f32 t6 = t3 * 0.0f;
                f32 t7 = v6 + t4;
                f32 t8 = v7 + t5;
                f32 t9 = v8 + t6;
                m27 = t7; m27b = t8; m27c = t9;
                m28 = (u64)(u64)self;
            } else {
                u32 v12 = self->mUnkB0;
                u32 t10 = (u32)((t0 < (u32)a1) ? t0 : (u32)a1);
                At<u32>(locC, 0x0) = 0x0;
                u64 t11 = (u64)((u64)(u64)(u32)t10 * (u64)(u64)(u32)0xAAAAAAABu);
                u64 t12 = (u64)(t11 >> 33);
                u32 t13 = (u32)((v12 == 0x3u) ? (u32)t12 : t10);
                u64 r0 = Fn_710009CC40(self, (u64)t13, (locC + 0x0));
                u32 v13 = self->mUnkB0;
                f32 m16, m16b, m16c;
                if (v13 != 0x3u) {
                    if (v13 > 0x4u) {
                        m46 = r0;
                        goto tail0;
                    }
                    f32 m7, m7b, m7c;
                    switch (v13) {
                    case 1:
                        {
                            f32 v14 = At<f32>(locC, 0x14);
                            f32 v15 = At<f32>(locC, 0x18);
                            f32 v16 = At<f32>(locC, 0xC);
                            f32 v17 = At<f32>(locC, 0x10);
                            f32 v18 = At<f32>(locC, 0x4);
                            f32 v19 = At<f32>(locC, 0x8);
                            f32 t14 = v17 * 4.0f;
                            f32 t15 = v14 * 4.0f;
                            f32 t16 = v15 * 4.0f;
                            f32 t17 = v18 + t14;
                            f32 t18 = v19 + t15;
                            f32 t19 = v16 + t16;
                            f32 v20 = At<f32>(locC, 0x1C);
                            f32 v21 = At<f32>(locC, 0x20);
                            f32 t20 = t17 + v20;
                            f32 t21 = t18 + v21;
                            f32 v22 = At<f32>(locC, 0x24);
                            f32 v23 = At<f32>(locC, 0x28);
                            f32 v24 = At<f32>(locC, 0x2C);
                            f32 v25 = At<f32>(locC, 0x30);
                            f32 t22 = t19 + v22;
                            f32 t23 = v23 * 0.0f;
                            f32 t24 = v24 * 0.0f;
                            f32 t25 = v25 * 0.0f;
                            f32 t26 = t20 + t23;
                            f32 t27 = t21 + t24;
                            f32 t28 = t22 + t25;
                            f32 v26 = At<f32>(G_71013BEA74, 0);
                            f32 t29 = t26 * v26;
                            f32 t30 = t27 * v26;
                            f32 t31 = t28 * v26;
                            m7 = t29; m7b = t30; m7c = t31;
                        }
                        break;
                    case 0:
                    case 4:
                        {
                            f32 v27 = At<f32>(locC, 0x10);
                            f32 v28 = At<f32>(locC, 0x14);
                            f32 v29 = At<f32>(locC, 0x18);
                            m7 = v27; m7b = v28; m7c = v29;
                        }
                        break;
                    case 3:
                        {
                            m46 = r0;
                            goto tail0;
                        }
                    case 2:
                        {
                            f32 v30 = At<f32>(locC, 0x10);
                            f32 v31 = At<f32>(locC, 0x14);
                            f32 v32 = At<f32>(locC, 0x18);
                            f32 v33 = At<f32>(locC, 0x1C);
                            f32 t32 = v33 - v30;
                            f32 v34 = At<f32>(locC, 0x20);
                            f32 v35 = At<f32>(locC, 0x24);
                            f32 t33 = v34 - v31;
                            f32 t34 = v35 - v32;
                            f32 t35 = t32 * 0.0f;
                            f32 t36 = t33 * 0.0f;
                            f32 t37 = t34 * 0.0f;
                            f32 t38 = v30 + t35;
                            f32 t39 = v31 + t36;
                            f32 t40 = v32 + t37;
                            m7 = t38; m7b = t39; m7c = t40;
                        }
                        break;
                    }
                    m16 = m7; m16b = m7b; m16c = m7c;
                } else {
                    f32 v36 = At<f32>(locC, 0x14);
                    f32 v37 = At<f32>(locC, 0x18);
                    f32 v38 = At<f32>(locC, 0xC);
                    f32 v39 = At<f32>(locC, 0x10);
                    f32 t41 = v39 * 0.0f;
                    f32 v40 = At<f32>(locC, 0x4);
                    f32 v41 = At<f32>(locC, 0x8);
                    f32 t42 = v37 * 0.0f;
                    f32 t43 = v36 * 0.0f;
                    f32 t44 = v40 + t41;
                    f32 t45 = v38 + t42;
                    f32 t46 = v41 + t43;
                    f32 v42 = At<f32>(locC, 0x1C);
                    f32 v43 = At<f32>(locC, 0x20);
                    f32 t47 = v43 * 0.0f;
                    f32 t48 = v42 * 0.0f;
                    f32 t49 = t46 + t47;
                    f32 t50 = t44 + t48;
                    f32 v44 = At<f32>(locC, 0x24);
                    f32 v45 = At<f32>(locC, 0x28);
                    f32 t51 = v44 * 0.0f;
                    f32 t52 = t45 + t51;
                    f32 t53 = v45 * 0.0f;
                    f32 v46 = At<f32>(locC, 0x2C);
                    f32 v47 = At<f32>(locC, 0x30);
                    f32 t54 = v46 * 0.0f;
                    f32 t55 = v47 * 0.0f;
                    f32 t56 = t50 + t53;
                    f32 t57 = t49 + t54;
                    f32 t58 = t52 + t55;
                    m16 = t56; m16b = t57; m16c = t58;
                }
                m27 = m16; m27b = m16b; m27c = m16c;
                m28 = r0;
            }
            m64 = m27; m64b = m27b; m64c = m27c;
            m65 = m28;
            goto tail2;
        }
        tail0:;
        {
            m64 = 0.0f; m64b = 0.0f; m64c = 0.0f;
            m65 = m46;
        }
        tail2:;
        m83 = m64; m83b = m64b; m83c = m64c;
        m84 = m65;
    }
    return {m83, m83b, m83c};
}
