// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats2f {
    f32 f0, f1;
};

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 kEpsilon[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
Floats2f Fn_71001B7DD4(void*, void*) __asm__("Fn_71001B7DD4");
void Fn_71001B7EC0(void*, u64) __asm__("Fn_71001B7EC0");

struct Obj1B7CE0 {
    u8 mPad00[0xC0];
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
        self->mUnkC8 = v1 + 1;
        u32 m11;
        u32 m16;
        f32 m10;
        f32 m14;
        f32 m7;
        if (v0 != 2) {
            f32 m1;
            f32 m4;
            if (v0 != 1) {
                m1 = f1;
                goto tail1;
            } else {
                f32 v3 = At<f32>(kEpsilon, 0);
                if (!(__builtin_fabsf(self->mUnkCC) < v3)) {
                    m1 = v3;
                    goto tail1;
                } else {
                    if ((s32)v1 <= (s32)3) {
                        m1 = v3;
                        goto tail1;
                    } else {
                        self->mUnkC4 = 0;
                        m11 = 1;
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
            f32 t2 = self->mUnkCC + -1.0f;
            f32 v5 = At<f32>(kEpsilon, 0);
            if (__builtin_fabsf(t2) < v5) {
                if ((s32)v1 > (s32)3) {
                    m11 = 0;
                    m10 = v5;
                    goto tail0;
                }
            }
            m7 = v5;
        }
        m16 = 0;
        m14 = m7;
        goto tail4;
        tail0:;
        {
            self->mUnkC0 = 0;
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
        u8* t4 = (u8*)((u64)(a1) + 0x6F0268ull);
        u64 v8 = (u64)VtableEntry(t4, 0x20);
        if (v8 != 0) {
            Fn_71001B7EC0(self, v8);
        }
        return Fn_71001B7DD4(self, a1);
    }
}
