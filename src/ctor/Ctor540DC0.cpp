// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kEpsilon[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 kNoParam[] __asm__("g_71013CE3C0");
u64 Init541310(void*, void*, void*, u64, f32, f32, f32, f32) __asm__("_Z10Init541310P9Obj541310PhmS1_fff");

struct Obj540DC0;

struct Arg1_540DC0 {
    u8 mPad00[0xB0];
    u64 mUnkB0;  // 0xB0
    u8 mPadB8[0x30];
    u32 mUnkE8;  // 0xE8
    u8 mPadEC[0x4];
    u64 mUnkF0;  // 0xF0
};

u64 Fn_7100540DC0(Obj540DC0* self, Arg1_540DC0* a1, u64 a2, f32 f0) __asm__("Fn_7100540DC0");

// 0x7100540DC0
u64 Fn_7100540DC0(Obj540DC0* self, Arg1_540DC0* a1, u64 a2, f32 f0) {
    u64 v0 = a1->mUnkF0;
    u64 v1 = (u64)(s32)a1->mUnkE8;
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
            if (v2 == 0x5148C30Eu) {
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
            u64 v3 = a1->mUnkB0;
            u64 t4 = v3 + (m3 - v0);
            m6 = t4;
        }
        m9 = m6;
    }
    tail1:;
    u32 v4 = At<u32>(m9, 0);
    u64 m23;
    if ((u32)(v4 + 1) == 0) {
        m23 = (u64)self;  // cold
        goto tail2;  // cold
    } else {
        u64 t5 = (u64)v4 & 0x1FFFFull;
        u8* t6 = (u8*)((u64)((u64)self + (t5 << 4)));
        u8* t7 = (u8*)((u64)(t6) + 0x570160ull);
        u64 v5 = At<u64>(t7, 0);
        if (v5 == 0) {
            m23 = (u64)self;  // cold
            goto tail2;  // cold
        } else {
            u32 v6 = At<u32>(v5, 0x18);
            if (v6 != v4) {
                m23 = (u64)self;  // cold
                goto tail2;  // cold
            } else {
                u32 t8 = At<u8>(v5, 0x1C) & 6;
                if (t8 != 2) {
                    m23 = (u64)self;  // cold
                    goto tail2;  // cold
                } else {
                    u8* v8 = At<u8*>(v5, 0);
                    u64 v9 = At<u64>(v8, 0x10);
                    u64 r0 = ((u64 (*)(u64))v9)(v5);
                    if ((u32)r0 != 0x5148C30Eu) {
                        m23 = r0;  // cold
                        goto tail2;  // cold
                    } else {
                        u8* v10 = At<u8*>(v5, 0);
                        u64 r1 = ((u64 (*)(u64))At<u64>(v10, 0x10))(v5);
                        if ((u32)r1 != 0x5148C30Eu) {
                            m23 = r1;  // cold
                            goto tail2;  // cold
                        } else {
                            f32 v12 = At<f32>(v5, 0x36C);
                            u8* v13 = At<u8*>(v5, 0x30);
                            f32 v14 = At<f32>(v5, 0x380);
                            f32 t9 = v12 + -1.0f;
                            f32 v15 = At<f32>(kEpsilon, 0);
                            f32 t10 = __builtin_fabsf(t9);
                            f32 v16 = At<f32>(v5, 0x384);
                            return Init541310(self, a1, v13 + 0x68, a2, (t10 < v15) ? v14 : v12, v16, f0, v15);
                        }
                    }
                }
            }
        }
    }
    tail2:;
    {
        return m23;
    }
}
