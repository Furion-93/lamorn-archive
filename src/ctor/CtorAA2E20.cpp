// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
u64 Fn_7100AA2F90(void*) __asm__("Fn_7100AA2F90");
void Fn_7100AA2F98(void*, void*, f32) __asm__("Fn_7100AA2F98");

struct ObjAA2E20 {
    u8 mPad00[0x20];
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
    u32 t0 = v0 - 8;
    u32 m21;
    if (t0 > 8) {
        m21 = (v0 == 5) ? 3 : 0;
    } else {
        u32 m18;
        switch (t0) {
        case 4:
            {
                u32 v1 = self->mUnk20;
                u32 m1;
                if (v1 <= 1) {
                    u32 v2 = self->mUnk2C;
                    u32 m0;
                    if (v2 == 0) {
                        m0 = (v0 == 5) ? 3 : 0;
                    } else {
                        m0 = 1;
                    }
                    m1 = m0;
                } else {
                    m1 = (v0 == 5) ? 3 : 0;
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
                m18 = (v0 == 5) ? 3 : 0;
            }
            break;
        case 8:
            {
                m18 = 3;
            }
            break;
        case 0:
            {
                f32 v4 = At<f32>(At<u8*>(a1, 0x8), 0x8);
                u32 v5 = self->mUnk20;
                u32 m16;
                if (v5 == 0) {
                    f32 t6 = __builtin_fminf(v4 + self->mUnk24, 0.5f);
                    self->mUnk24 = t6;
                    if (__builtin_fabsf(t6 + -0.5f) < G_71013BEEAC) {
                        self->mUnk20 = 1;
                    }
                    m16 = self->mUnk2C;
                } else {
                    u32 m12;
                    if (v5 == 3) {
                        f32 t10 = __builtin_fmaxf(self->mUnk24 - v4, 0.0f);
                        self->mUnk24 = t10;
                        if (!(!(__builtin_fabsf(t10) < G_71013BEEAC))) {
                            self->mUnk20 = 0xFFFFFFFF;
                        }
                        m12 = 0;
                    } else {
                        u32 m8;
                        if (v5 == 1) {
                            f32 t13 = __builtin_fmaxf(self->mUnk28 - v4, 0.0f);
                            self->mUnk28 = t13;
                            if (!(!(__builtin_fabsf(t13) < G_71013BEEAC))) {
                                self->mUnk20 = 2;
                            }
                            m8 = self->mUnk2C;
                        } else {
                            m8 = 0;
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
                At<u32>(loc1C, 0) = 0;
                u8* r0 = (u8*)Fn_7100AA2F90(a1);
                Fn_7100AA2F98(self, loc1C, At<f32>(r0, 0x8));
                m18 = At<u32>(loc1C, 0);
            }
            break;
        }
        m21 = m18;
    }
    return m21;
}
