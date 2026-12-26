// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern u8 G_71013BEEB4[] __asm__("g_71013BEEB4");
void ComputeTangents(u64, u64, u64) __asm__("_Z15ComputeTangentsP8CurveKeyPKS_S2_");

struct Obj48D3E8 {
    u8 mPad00[0x10];
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
};

u32 Fn_710048D3E8(Obj48D3E8* self, u64 a1) __asm__("Fn_710048D3E8");

// 0x710048D3E8
u32 Fn_710048D3E8(Obj48D3E8* self, u64 a1) {
    u32 v0 = self->mUnk10;
    if ((s32)(v0 - 2) < (s32)(u32)a1) {
        return 0;  // cold
    } else {
        u64 v1 = self->mUnk18;
        u64 t1 = (u64)(s32)(u32)a1;
        u64 t2 = t1 + 1;
        u8* t3 = (u8*)((u64)(v1 + (u64)(s64)(s32)(u32)a1 * (u64)(s64)(s32)0x1Cu));
        u32 v2 = At<u8>(t3, 0xA);
        u64 m11;
        if (((v2 >> 0) & 1) != 0) {
            u64 t5 = v1 + (u64)(s64)(s32)(u32)t1 * (u64)(s64)(s32)0x1Cu;  // warm 1
            ComputeTangents(t5, 0, v1 + t2 * 0x1Cull);  // warm 1
            m11 = self->mUnk18;  // warm 1
        } else {
            m11 = v1;
        }
        u64 t7 = (t1 << 5) - (t1 << 2);
        u64 t8 = m11 + t7;
        f32 v4 = At<f32>(t8, 0x4);
        f32 v5 = G_71013BEEAC;
        f32 v6 = At<f32>((u8*)(v1 + t7), 0x18);
        f32 m21;
        if (!(__builtin_fabsf(v4) < v5)) {
            goto tail0;
        }
        {
            if (v6 < 0.0f) {
                goto tail1;  // warm 2
            } else {
                goto tail0;
            }
            tail1:;
            {
            }
            m21 = 0.0f;
            goto tail3;
        }
        tail0:;
        {
            f32 m19;
            if (!(__builtin_fabsf(v4 + -1.0f) < v5)) {
                m19 = v6;
            } else {
                f32 m18;
                if (v6 > 0.0f) {
                    m18 = 0.0f;  // warm 3
                } else {
                    m18 = v6;
                }
                m19 = m18;
            }
            m21 = m19;
        }
        tail3:;
        u32 v7 = At<u8>((u8*)(m11 + t2 * 0x1Cull), 0xA);
        u64 m38;
        if (((v7 >> 0) & 1) != 0) {
            ComputeTangents(m11 + t2 * 0x1Cull, t8, 0);  // warm 4
            m38 = self->mUnk18;  // warm 4
        } else {
            m38 = m11;
        }
        u64 t16 = (t2 << 5) - (t2 << 2);
        f32 v9 = At<f32>((u8*)(m38 + t16), 0x4);
        f32 v10 = At<f32>((u8*)(m11 + t16), 0x10);
        f32 m42;
        if (!(__builtin_fabsf(v9) < v5)) {
            goto tail4;
        }
        {
            if (v10 > 0.0f) {
                goto tail5;  // warm 5
            } else {
                goto tail4;
            }
            tail5:;
            {
            }
            m42 = 0.0f;
            goto tail7;
        }
        tail4:;
        {
            f32 m41;
            if (!(__builtin_fabsf(v9 + -1.0f) < v5)) {
                m41 = v10;
            } else {
                f32 m40;
                if (v10 < 0.0f) {
                    m40 = 0.0f;  // warm 6
                } else {
                    m40 = v10;
                }
                m41 = m40;
            }
            m42 = m41;
        }
        tail7:;
        u8* t22 = (u8*)((u64)(m38 + (u64)(s64)(s32)(u32)t1 * (u64)(s64)(s32)0x1Cu));
        u32 v11 = At<u8>(t22, 0x9);
        u32 m60;
        if ((v11 << 8) == 0x300u) {
            goto tail8;  // warm 7
        }
        {
            u8* t24 = (u8*)((u64)(m38 + (u64)(s64)(s32)(u32)t1 * (u64)(s64)(s32)0x1Cu));
            if (__builtin_fabsf(At<f32>(t24, 0x4) - v9) < v5) {
                f32 v13 = At<f32>(G_71013BEEB4, 0);  // warm 8
                if (!(__builtin_fabsf(m21) < v13)) {  // warm 8
                    goto tail9;  // warm 8
                } else {
                    if (!(__builtin_fabsf(m42) < v13)) {  // warm 9
                        goto tail9;  // warm 9
                    } else {
                        goto tail8;  // warm 10
                    }
                }
            } else {
                goto tail9;
            }
            tail9:;
            {
            }
            m60 = 0;
            goto tail11;
        }
        tail8:;
        {
            m60 = 1;
        }
        tail11:;
        return m60;
    }
}
