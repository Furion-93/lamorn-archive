// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjFF5760 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x13];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x158];
    u64 mUnk1A8;  // 0x1A8
    u64 mUnk1B0;  // 0x1B0
    u64 mUnk1B8;  // 0x1B8
    u64 mUnk1C0;  // 0x1C0
    u64 mUnk1C8;  // 0x1C8
    u64 mUnk1D0;  // 0x1D0
    u64 mUnk1D8;  // 0x1D8
    u64 mUnk1E0;  // 0x1E0
    u8 mPad1E8[0x70];
    f32 mUnk258;  // 0x258
    u8 mPad25C[0x239];
    u8 mUnk495;  // 0x495
};

u64 GetFF5760(ObjFF5760* self, u8* a1, f32 f0);

// 0x7100FF5760
u64 GetFF5760(ObjFF5760* self, u8* a1, f32 f0) {
    u32 v0 = (u32)self->mUnk495;
    u64 v1 = self->mUnk30;
    u64 t0 = (u64)((v0 == 0x0u) ? (u64)((u64)v1 + 0x80) : (u64)((u64)self + 0x494));
    u32 v2 = (u32)At<u8>((void*)t0, 0x0);
    f32 m0;
    if (v2 == 0) {
        u64 t1 = (u64)(a1) + 0x6F02E0ull;  // cold
        u64 v3 = At<u64>((void*)t1, 0x0);  // cold
        f32 v4 = At<f32>((void*)v3, 0x4);  // cold
        m0 = v4;  // cold
    } else {
        m0 = f0;
    }
    u64 v5 = self->mUnk1C8;
    u64 v6 = self->mUnk1D0;
    u64 v7 = self->mUnk1D8;
    u64 m3;
    u64 m12;
    u64 m9;
    f32 m7;
    f32 m8;
    u64 m24;
    u64 m20;
    u64 m21;
    u64 m23;
    u64 m36;
    u64 m31;
    u64 m47;
    u64 m58;
    u64 m42;
    u64 m53;
    u32 m46;
    u32 m57;
    u64 m69;
    if (v5 != 0) {
        u64 t2 = (u64)(v7 & 0x1ull);
        m3 = t2;
        goto tail0;
    } else {
        u64 t3 = (u64)(v7 & 0x1ull);
        u64 t4 = (u64)(t3 | v6);
        u32 t5 = (u32)(((v7 != 0x0ull) ? t4 == 0x0ull : 1) ? 1 : 0);
        if ((v6 != 0) || (t5 == 0)) {
            m3 = t3;
            goto tail0;
        } else {
            u64 v8 = self->mUnk1E0;
            if (v8 != 0) {
                m3 = t3;
                goto tail0;
            } else {
                m69 = (u64)(u64)self;
                goto tail6;
            }
        }
    }
    tail0:;
    {
        f32 v9 = self->mUnk258;
        u64 t6 = (u64)(v5 + (u64)((s64)v7 >> 1));
        f32 t7 = m0 * v9;
        u64 m5;
        if (m3 == 0) {
            m5 = v6;
        } else {
            u64 v10 = At<u64>((void*)t6, 0x0);
            u64 t8 = (u64)((u8*)v10) + v6;
            u64 v11 = At<u64>((void*)t8, 0x0);
            m5 = v11;
        }
        m12 = m5;
        m9 = t6;
        m7 = t7;
        m8 = v9;
        goto tail1;
    }
    tail1:;
    {
        ((void (*)(u64, u8*, f32, f32))m12)(m9, a1, m7, m8);  // e.g. CharacterRenderer::TickInput(ctx, dt)
        u64 v12 = self->mUnk48;
        if (v12 == 0) {
            m69 = v12;
            goto tail6;
        } else {
            u32 v13 = (u32)self->mUnk1C;
            u32 t9 = (u32)(v13 & 0xF8u);
            if (t9 != 0xD8u) {
                u64 v14 = At<u64>((void*)v12, 0x0);
                m47 = v14;
                m42 = v12;
                m46 = 0x0;
                goto tail4;
            } else {
                u64 v15 = self->mUnk1A8;
                u64 v16 = self->mUnk1B0;
                u64 v17 = self->mUnk1B8;
                if (v15 != 0) {
                    u64 t10 = (u64)(v17 & 0x1ull);
                    m24 = v15;
                    m20 = v17;
                    m21 = t10;
                    m23 = v16;
                    goto tail2;
                } else {
                    u64 t11 = (u64)(v17 & 0x1ull);
                    u64 t12 = (u64)(t11 | v16);
                    u32 t13 = (u32)(((v17 != 0x0ull) ? t12 == 0x0ull : 1) ? 1 : 0);
                    if ((v16 != 0) || (t13 == 0)) {
                        m24 = v15;
                        m20 = v17;
                        m21 = t11;
                        m23 = v16;
                        goto tail2;
                    } else {
                        u64 v18 = self->mUnk1C0;
                        if (v18 != 0) {
                            m24 = v15;
                            m20 = v17;
                            m21 = t11;
                            m23 = v16;
                            goto tail2;
                        } else {
                            u64 v19 = At<u64>((void*)v12, 0x0);
                            m47 = v19;
                            m42 = v12;
                            m46 = 0x1;
                            goto tail4;
                        }
                    }
                }
            }
        }
    }
    tail2:;
    {
        u64 t14 = (u64)(m24 + (u64)((s64)m20 >> 1));
        u64 m25;
        if (m21 == 0) {
            m25 = m23;
        } else {
            u64 v20 = At<u64>((void*)t14, 0x0);
            u64 t15 = (u64)((u8*)v20) + m23;
            u64 v21 = At<u64>((void*)t15, 0x0);
            m25 = v21;
        }
        m36 = m25;
        m31 = t14;
        goto tail3;
    }
    tail3:;
    {
        bool r1 = ((bool (*)(u64))m36)(m31);
        u64 v22 = self->mUnk48;
        if (v22 == 0) {
            m69 = v22;
            goto tail6;
        } else {
            u64 v23 = At<u64>((void*)v22, 0x0);
            u32 t16 = r1;
            u64 v24 = At<u64>((void*)v23, 0x10);
            m58 = v24;
            m53 = v22;
            m57 = t16;
            goto tail5;
        }
    }
    tail4:;
    {
        u64 v25 = At<u64>((void*)m47, 0x10);
        m58 = v25;
        m53 = m42;
        m57 = m46;
        goto tail5;
    }
    tail5:;
    {
        return ((u64 (*)(u64, void*, u32, u64))m58)(m53, (u8*)self + 0x40, (u64)m57, m58);
    }
    tail6:;
    {
        return m69;
    }
}
