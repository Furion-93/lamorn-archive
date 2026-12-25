// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats2f {
    f32 f0, f1;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
Floats2f Fn_71001B7DD4(void*, void*) __asm__("Fn_71001B7DD4");
void Fn_71001B7EC0(void*, u64) __asm__("Fn_71001B7EC0");

struct Obj1B7CE0 {
    u8 mPad0[0xC0];
    u32 mUnkC0;  // 0xC0
    u32 mUnkC4;  // 0xC4
    u32 mUnkC8;  // 0xC8
    f32 mUnkCC;  // 0xCC
};

Floats2f Init1B7CE0(Obj1B7CE0* self, u8* a1, f32 f0, f32 f1);

// 0x71001B7CE0
Floats2f Init1B7CE0(Obj1B7CE0* self, u8* a1, f32 f0, f32 f1) {
    u32 v0 = self->mUnkC0;
    u32 m20;
    f32 m18;
    if (v0 != 0) {
        u32 v1 = self->mUnkC8;
        u32 t0 = (u32)(v1 + 0x1u);
        self->mUnkC8 = t0;
        u32 m11;
        u32 m16;
        f32 m10;
        f32 m14;
        f32 m7;
        if (v0 != 0x2u) {
            f32 m1;
            f32 m4;
            if (v0 != 0x1u) {
                m1 = f1;
                goto tail1;
            } else {
                f32 v2 = self->mUnkCC;
                f32 t1 = __builtin_fabsf(v2);
                f32 v3 = At<f32>(G_71013BEEAC, 0);
                if (!(t1 < v3)) {
                    m1 = v3;
                    goto tail1;
                } else {
                    if ((s32)v1 <= (s32)0x3u) {
                        m1 = v3;
                        goto tail1;
                    } else {
                        self->mUnkC4 = 0x0;
                        m11 = 0x1;
                        m10 = v3;
                        goto tail0;
                    }
                }
            }
            tail1:;
            {
                m4 = m1;
            }
            m7 = m4;
        } else {
            f32 v4 = self->mUnkCC;
            f32 t2 = v4 + -1.0f;
            f32 v5 = At<f32>(G_71013BEEAC, 0);
            f32 t3 = __builtin_fabsf(t2);
            if (t3 < v5) {
                if ((s32)v1 > (s32)0x3u) {
                    m11 = 0x0;
                    m10 = v5;
                    goto tail0;
                }
            }
            m7 = v5;
        }
        m16 = 0x0;
        m14 = m7;
        goto tail4;
        tail0:;
        {
            self->mUnkC0 = 0x0;
            m16 = m11;
            m14 = m10;
        }
        tail4:;
        m20 = m16;
        m18 = m14;
    } else {
        m20 = v0;
        m18 = f1;
    }
    if (((m20 >> 0) & 1) != 0) {
        goto tail5;
    } else {
        f32 v6 = self->mUnkCC;
        if (v6 > 0.0f) {
            goto tail5;
        } else {
            return Floats2f{v6, m18};
        }
    }
    tail5:;
    {
        u64 t4 = (u64)(a1) + 0x6F0268ull;
        u64 v7 = At<u64>((void*)t4, 0x0);
        u64 v8 = At<u64>((void*)v7, 0x20);
        if (!(v8 == 0)) {
            Fn_71001B7EC0(self, v8);
        }
        return Fn_71001B7DD4(self, a1);
    }
}
