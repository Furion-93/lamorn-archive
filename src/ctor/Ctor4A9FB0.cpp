// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

extern u8 kNoParam[] __asm__("g_71013CE3C0");
f32 Fn_710069F630(void*, void*) __asm__("Fn_710069F630");

struct Obj4A9FB0;

struct Vec3_4A9FB0 {
    f32 x, y, z;
};

struct Arg1_4A9FB0 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
};

Vec3_4A9FB0 Fn_71004A9FB0(Obj4A9FB0* self, Arg1_4A9FB0* a1) __asm__("Fn_71004A9FB0");

// 0x71004A9FB0
Vec3_4A9FB0 Fn_71004A9FB0(Obj4A9FB0* self, Arg1_4A9FB0* a1) {
    u8* v0 = (u8*)a1->mUnk20;
    u64 v1 = At<u64>(v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>(v0, 0xE8);
    u64 m3;
    u64 m10;
    if ((u32)v2 == 0) {
        m3 = v1;
        goto tail0;
    }
    {
        u64 l0 = v1;
        u64 l1 = v2 << 2;
        for (;;) {
            u32 v3 = At<u32>(l0, 0);
            if (v3 == 0x9007569Fu) {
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
        m10 = (u64)kNoParam;
        goto tail1;
    }
    tail0:;
    {
        u8* t2 = (u8*)((u64)&((f32*)(v1))[v2]);
        u64 m6;
        if ((u8*)m3 == t2) {
            m6 = (u64)kNoParam;  // cold
        } else {
            u64 t3 = m3 - v1;
            m6 = At<u64>(v0, 0xB0) + t3;
        }
        m10 = m6;
    }
    tail1:;
    u32 v5 = At<u32>(m10, 0);
    f32 m40;
    u64 m47;
    if ((u32)(v5 + 1) == 0) {
        goto tail2;  // cold
    }
    {
        u8* t6 = (u8*)((u64)((u64)self + (((u64)v5 & 0x1FFFFull) << 4)));
        u8* t7 = (u8*)((u64)(t6) + 0x570160ull);
        u64 v6 = At<u64>(t7, 0);
        if (v6 == 0) {
            goto tail2;  // cold
        }
        u32 v7 = At<u32>(v6, 0x18);
        if (v7 != v5) {
            goto tail2;  // cold
        }
        if ((At<u8>(v6, 0x1C) & 6) != 2) {
            goto tail2;  // cold
        }
        u64 v10 = (u64)VtableEntry(v6, 0x10);
        u32 r0 = ((u32 (*)(u64))v10)(v6);
        if ((u32)r0 != 0x9007569Fu) {
            goto tail2;  // cold
        }
        u8* v11 = At<u8*>(v6, 0);
        u64 r1 = ((u64 (*)(u64))At<u64>(v11, 0x10))(v6);
        if ((u32)r1 != 0x9007569Fu) {
            goto tail2;  // cold
        }
        u64 v14 = At<u64>(At<u8*>(v6, 0x20), 0x38);
        u8* v15 = At<u8*>(v6, 0x30);
        m40 = At<f32>(v15, 0xDA8);
        m47 = v14;
        goto tail7;
    }
    tail2:;
    {
        u64 v18 = At<u64>((u8*)a1->mUnk20, 0x38);
        f32 r2 = Fn_710069F630(self, a1);
        u64 xj2_0 = JUNK_X(0);
        m40 = r2;
        m47 = v18;
    }
    tail7:;
    f32 t9 = m40 * 0.0f;
    f32 v19 = At<f32>(m47, 0x3C);
    f32 t10 = t9 + v19;
    f32 t11 = m40 + At<f32>(m47, 0x40);
    return {t10, t11, (t9 + At<f32>(m47, 0x44))};
}
