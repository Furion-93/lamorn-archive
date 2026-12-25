// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
u64 Fn_7100AA2F90(void*) __asm__("Fn_7100AA2F90");
void Fn_7100AA2F98(void*, void*, f32) __asm__("Fn_7100AA2F98");

struct ObjAA2E20 {
    u8 mPad0[0x20];
    u32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
    f32 mUnk28;  // 0x28
    u8 mUnk2C;  // 0x2C
};

u32 InitAA2E20(ObjAA2E20* self, u8* a1);

// 0x7100AA2E20
u32 InitAA2E20(ObjAA2E20* self, u8* a1) {
    alignas(4) u8 loc1C[0x4];
    u32 v0 = At<u32>(a1, 0x4);
    u32 t0 = (u32)(v0 - 0x8u);
    u32 m21;
    if (t0 > 0x8u) {
        u32 t1 = (u32)((v0 == 0x5u) ? 0x3u : 0x0u);
        m21 = t1;
    } else {
        u32 m18;
        switch (t0) {
        case 4:
            {
                u32 v1 = self->mUnk20;
                u32 m1;
                if (v1 <= 0x1u) {
                    u32 v2 = (u32)self->mUnk2C;
                    u32 m0;
                    if (v2 == 0) {
                        u32 t2 = (u32)((v0 == 0x5u) ? 0x3u : 0x0u);
                        m0 = t2;
                    } else {
                        m0 = 0x1;
                    }
                    m1 = m0;
                } else {
                    u32 t3 = (u32)((v0 == 0x5u) ? 0x3u : 0x0u);
                    m1 = t3;
                }
                m18 = m1;
            }
            break;
        case 2:
        case 3:
        case 5:
        case 6:
        case 7:
            {
                u32 t4 = (u32)((v0 == 0x5u) ? 0x3u : 0x0u);
                m18 = t4;
            }
            break;
        case 8:
            {
                m18 = 0x3;
            }
            break;
        case 0:
            {
                u64 v3 = At<u64>(a1, 0x8);
                f32 v4 = At<f32>((void*)v3, 0x8);
                u32 v5 = self->mUnk20;
                u32 m16;
                if (v5 == 0) {
                    f32 v6 = self->mUnk24;
                    f32 t5 = v4 + v6;
                    f32 t6 = __builtin_fminf(t5, 0.5f);
                    self->mUnk24 = t6;
                    f32 t7 = t6 + -0.5f;
                    f32 v7 = G_71013BEEAC;
                    f32 t8 = __builtin_fabsf(t7);
                    if (t8 < v7) {
                        self->mUnk20 = 0x1;
                    }
                    u32 v8 = (u32)self->mUnk2C;
                    m16 = v8;
                } else {
                    u32 m12;
                    if (v5 == 0x3u) {
                        f32 v9 = self->mUnk24;
                        f32 t9 = v9 - v4;
                        f32 t10 = __builtin_fmaxf(t9, 0.0f);
                        f32 v10 = G_71013BEEAC;
                        self->mUnk24 = t10;
                        f32 t11 = __builtin_fabsf(t10);
                        if (!(!(t11 < v10))) {
                            self->mUnk20 = 0xFFFFFFFF;
                        }
                        m12 = 0x0;
                    } else {
                        u32 m8;
                        if (v5 == 0x1u) {
                            f32 v11 = self->mUnk28;
                            f32 t12 = v11 - v4;
                            f32 t13 = __builtin_fmaxf(t12, 0.0f);
                            f32 v12 = G_71013BEEAC;
                            self->mUnk28 = t13;
                            f32 t14 = __builtin_fabsf(t13);
                            if (!(!(t14 < v12))) {
                                self->mUnk20 = 0x2;
                            }
                            u32 v13 = (u32)self->mUnk2C;
                            m8 = v13;
                        } else {
                            m8 = 0x0;
                        }
                        m12 = m8;
                    }
                    m16 = m12;
                }
                m18 = m16;
            }
            break;
        case 1:
            {
                At<u32>(loc1C, 0x0) = 0x0;
                u64 r0 = Fn_7100AA2F90(a1);
                f32 v14 = At<f32>((void*)r0, 0x8);
                Fn_7100AA2F98(self, (loc1C + 0x0), v14);
                u32 v15 = At<u32>(loc1C, 0x0);
                m18 = v15;
            }
            break;
        }
        m21 = m18;
    }
    return m21;
}
