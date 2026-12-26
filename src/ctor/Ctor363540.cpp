// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern const u32 G_71013CB294 __asm__("g_71013CB294");
extern u8 G_71013CF508[] __asm__("g_71013CF508");
u64 GetBoundValue(void*, void*, u64) __asm__("_Z13GetBoundValuePK10BindingSetPKj");

struct Obj363540;

struct Ret363540 {
    u8 mPad0[0x10];
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
};

struct Arg1_363540 {
    u8 mPad00[0x8];
    u32 mUnk08;  // 0x08
    u8 mPad0C[0x4];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
};

struct Arg2_363540 {
    u8 mPad00[0x14];
    u32 mUnk14;  // 0x14
    u8 mPad18[0x10];
    u32 mUnk28;  // 0x28
    u32 mUnk2C;  // 0x2C
    u32 mUnk30;  // 0x30
    u8 mPad34[0x10];
    u32 mUnk44;  // 0x44
    u8 mPad48[0x10];
    u8 mUnk58;  // 0x58
    u8 mPad59[0x87];
    u8 mUnkE0;  // 0xE0
};

Ret363540 Fn_7100363540(Obj363540* self, Arg1_363540* a1, Arg2_363540* a2, u64 a3) __asm__("Fn_7100363540");

// 0x7100363540
Ret363540 Fn_7100363540(Obj363540* self, Arg1_363540* a1, Arg2_363540* a2, u64 a3) {
    Ret363540 ret;
    u32 v0 = a2->mUnkE0;
    u64 m15;
    if (v0 == 0) {
        if (a2->mUnk58 != 0) {
            u64 v2 = a1->mUnk10;
            u64 v3 = (u64)(s32)a1->mUnk08;
            u64 t0 = v2 + (u64)(s64)(s32)(u32)v3 * (u64)(s64)(s32)0x14u;
            u64 m6;
            if ((s32)(u32)v3 < (s32)1) {
                m6 = v2;
            } else {
                u64 t1 = (u64)&((f32*)(v3))[v3];
                u32 v4 = a2->mUnk14;
                u64 t2 = t1 << 2;
                u64 t3 = (u64)(((unsigned __int128)(u64)t2 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                u64 m0;
                u64 l0 = v2;
                u64 l1 = t3 >> 4;
                for (;;) {
                    u64 t5 = l1 >> 1;
                    u64 t6 = 0xFFFFFFFFFFFFFFFFull ^ (l1 >> 1);
                    u64 t8 = l0 + t5 * 0x14ull;
                    u32 v5 = At<u32>(t8, 0);
                    u64 t9 = t5;
                    if (v5 < v4)  // cold
                        t9 = (u64)((u64)((u64)(l1 + t6)));  // cold
                    u64 t10 = (u64)((v5 < v4) ? (u64)((u8*)t8 + 0x14) : l0);
                    if ((s64)t9 > (s64)0) {
                        l0 = t10;
                        l1 = t9;
                        continue;
                    }
                    m0 = t10;
                    break;
                }
                m6 = m0;
            }
            u64 m9;
            if (t0 == m6) {
                m9 = 0;
            } else {
                u32 v6 = a2->mUnk14;
                u32 v7 = At<u32>(m6, 0);
                u64 m7;
                if (v6 >= v7) {
                    u64 v8 = a1->mUnk20;
                    m7 = v8 + (m6 - v2);
                } else {
                    m7 = 0;
                }
                m9 = m7;
            }
            u64 t13 = (m9 == 0) ? (u64)G_71013CF508 : m9;
            u64 v9 = At<u64>(t13, 0);
            u64 v10 = At<u64>(t13, 0x8);
            u32 v11 = At<u32>(t13, 0x10);
            At<u64>(&ret, 0x0) = v9;
            At<u64>(&ret, 0x8) = v10;
            ret.mUnk10 = v11;
        } else {
            u32 v12 = a2->mUnk28;
            u32 v13 = a2->mUnk2C;
            At<u32>(&ret, 0xC) = v12;
            ret.mUnk10 = v13;
            u32 v15 = a2->mUnk44;
            u32 v16 = a2->mUnk30;
            At<u32>(&ret, 0x0) = G_71013CB294;
            At<u32>(&ret, 0x4) = v16;
            At<u32>(&ret, 0x8) = v15;
        }
        m15 = (u64)self;
    } else {
        u64 r0 = GetBoundValue(a1, a2, a3);
        u64 v17 = At<u64>(r0, 0);
        u64 v18 = At<u64>(r0, 0x8);
        At<u64>(&ret, 0x0) = v17;
        At<u64>(&ret, 0x8) = v18;
        ret.mUnk10 = At<u32>(r0, 0x10);
        m15 = r0;
    }
    return ret;
}
