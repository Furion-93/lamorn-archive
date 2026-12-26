// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

extern u8 kNoParam[] __asm__("g_71013CE3C0");
f32 StickAxisA(u64, void*, void*) __asm__("Fn_7100252810");

struct Obj186F30 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

struct Vec3_186F30 {
    f32 x, y, z;
};

Vec3_186F30 Fn_7100186F30(Obj186F30* self, u8* a1) __asm__("Fn_7100186F30");

// 0x7100186F30
Vec3_186F30 Fn_7100186F30(Obj186F30* self, u8* a1) {
    u8* v0 = (u8*)self->mUnk20;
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
            if (v3 == 0xCDF88CA0u) {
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
            m6 = At<u64>(v0, 0xB0) + (m3 - v1);
        }
        m10 = m6;
    }
    tail1:;
    u32 v5 = At<u32>(m10, 0);
    u64 m64;
    f32 m48;
    f32 my;
    u64 m24;
    u64 m49;
    if ((u32)(v5 + 1) == 0) {
        m24 = (u64)self;  // cold
        goto tail2;  // cold
    }
    {
        u8* t6 = (u8*)((u64)((Stride<16>*)(u64)a1 + ((u64)v5 & 0x1FFFFull)));
        u64 v6 = At<u64>(t6 + (u64)0x570160ull, 0x0);
        if (v6 == 0) {
            m24 = (u64)self;  // cold
            goto tail2;  // cold
        }
        u32 v7 = At<u32>(v6, 0x18);
        if (v7 != v5) {
            m24 = (u64)self;  // cold
            goto tail2;  // cold
        }
        if ((At<u8>(v6, 0x1C) & 6) != 2) {
            m24 = (u64)self;  // cold
            goto tail2;  // cold
        }
        u64 r0 = ((u64 (*)(u64))VtableEntry(v6, 0x10))(v6);
        if ((u32)r0 != 0xCDF88CA0u) {
            m24 = r0;  // cold
            goto tail2;  // cold
        }
        u8* v11 = At<u8*>(v6, 0);
        u64 r1 = ((u64 (*)(u64))At<u64>(v11, 0x10))(v6);
        if ((u32)r1 != 0xCDF88CA0u) {
            m24 = r1;  // cold
            goto tail2;  // cold
        }
        f32 r2 = StickAxisA(v6, a1, ((u8*)self->mUnk30) + 0x30);
        f32 r3 = StickAxisA(v6, a1, ((u8*)self->mUnk30) + 0x44);
        u64 xj3_0 = JUNK_X(0);
        u64 v15 = (u64)(s32)At<u32>(v6, 0xA0);
        u64 t9 = (u64)a1 + (u64)(s64)(s32)(u32)v15 * (u64)(s64)(s32)0x488u;
        m64 = (t9 + (0x6F0ull << 12)) + 0x480ull;
        m48 = r2;
        my = r3;
        m49 = xj3_0;
        goto tail7;
    }
    tail2:;
    {
        m64 = (u64)((u64)At<u64>((u8*)a1 + (u64)0x6F02E0ull, 0x0) + 0x4);
        m48 = 0.0f;
        my = 0.0f;
        m49 = m24;
    }
    tail7:;
    return {m48, my, At<f32>(m64, 0)};
}
