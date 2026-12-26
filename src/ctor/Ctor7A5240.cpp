// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

extern u8 kNoParam[] __asm__("g_71013CE3C0");

struct Obj7A5240 {
    u8 mPad00[0xB0];
    u64 mUnkB0;  // 0xB0
    u8 mPadB8[0x30];
    u32 mUnkE8;  // 0xE8
    u8 mPadEC[0x4];
    u64 mUnkF0;  // 0xF0
};

Floats3f Fn_71007A5240(Obj7A5240* self, u64 a1) __asm__("Fn_71007A5240");

// 0x71007A5240
Floats3f Fn_71007A5240(Obj7A5240* self, u64 a1) {
    u64 v0 = self->mUnkF0;
    u64 v1 = (u64)(s32)self->mUnkE8;
    u64 m3;
    u64 m9;
    if ((u32)v1 == 0) {
        m3 = v0;
        goto tail0;
    }
    {
        u64 t0 = v1 << 2;
        u64 l0 = v0;
        u64 l1 = t0;
        for (;;) {
            u32 v2 = At<u32>(l0, 0);
            if (v2 == 0xD77368BBu) {
                m3 = l0;
                goto tail0;
            } else {
                u64 t1 = l1 - 4;
                if (l1 == 4) {
                    break;
                }
                l0 = (u64)l0 + 0x4;
                l1 = t1;
            }
        }
        m9 = (u64)kNoParam;
        goto tail1;
    }
    tail0:;
    {
        u64 t2 = (u64)&((f32*)(v0))[v1];
        u64 m6;
        if (m3 == t2) {
            m6 = (u64)kNoParam;  // cold
        } else {
            u64 v3 = self->mUnkB0;
            u64 t3 = m3 - v0;
            u64 t4 = v3 + t3;
            m6 = t4;
        }
        m9 = m6;
    }
    tail1:;
    u32 v4 = At<u32>(m9, 0);
    f32 m51;
    f32 m44;
    f32 m45;
    u64 m28;
    if ((u32)(v4 + 1) == 0) {
        m28 = (u64)self;  // cold
        goto tail2;  // cold
    }
    {
        u64 t5 = (u64)v4 & 0x1FFFFull;
        u8* t6 = (u8*)((u64)((u64)a1 + (t5 << 4)));
        u8* t7 = (u8*)((u64)(t6) + 0x570160ull);
        u64 v5 = At<u64>(t7, 0);
        if (v5 == 0) {
            m28 = (u64)self;  // cold
            goto tail2;  // cold
        }
        u32 v6 = At<u32>(v5, 0x18);
        if (v6 != v4) {
            m28 = (u64)self;  // cold
            goto tail2;  // cold
        }
        u32 v7 = At<u8>(v5, 0x1C);
        u32 t8 = v7 & 6;
        if (t8 != 2) {
            m28 = (u64)self;  // cold
            goto tail2;  // cold
        }
        u8* v8 = At<u8*>(v5, 0);
        u64 v9 = At<u64>(v8, 0x10);
        u64 r0 = ((u64 (*)(u64))v9)(v5);
        if ((u32)r0 != 0xD77368BBu) {
            m28 = r0;  // cold
            goto tail2;  // cold
        }
        u8* v10 = At<u8*>(v5, 0);
        u64 v11 = At<u64>(v10, 0x10);
        u64 r1 = ((u64 (*)(u64))v11)(v5);
        f32 m19;
        f32 m16;
        f32 m17;
        if ((u32)r1 != 0xD77368BBu) {
            m19 = 0.0f;
            m16 = 0.0f;
            m17 = 0.0f;
        } else {
            f32 v12 = At<f32>(v5, 0x370);
            f32 v13 = At<f32>(v5, 0x37C);
            f32 t9 = v12 + v13;
            f32 v14 = At<f32>(v5, 0x374);
            f32 v15 = At<f32>(v5, 0x380);
            f32 v16 = At<f32>(v5, 0x384);
            f32 t10 = v14 + v15;
            f32 v17 = At<f32>(v5, 0x378);
            f32 t11 = v17 + v16;
            f32 v18 = At<f32>(v5, 0x388);
            f32 t12 = t9 + v18;
            f32 v19 = At<f32>(v5, 0x38C);
            f32 t13 = t10 + v19;
            f32 v20 = At<f32>(v5, 0x390);
            f32 t14 = t11 + v20;
            m19 = t12;
            m16 = t13;
            m17 = t14;
        }
        m51 = m19;
        m44 = m16;
        m45 = m17;
        goto tail5;
    }
    tail2:;
    {
        m51 = 0.0f;
        m44 = 0.0f;
        m45 = 0.0f;
    }
    tail5:;
    return {m51, m44, m45};
}
