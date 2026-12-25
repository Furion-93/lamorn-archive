// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const u32 G_71013CB294 __asm__("g_71013CB294");
extern u8 G_71013CF508[] __asm__("g_71013CF508");
u64 Fn_GetBoundValue(void*, void*, u64) __asm__("_Z13GetBoundValuePK10BindingSetPKj");

struct Obj363540 {
    u8 mData[1];
};

struct Ret363540 {
    u8 mPad0[0x10];
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
};

Ret363540 Fn_7100363540(Obj363540* self, u8* a1, u8* a2, u64 a3) __asm__("Fn_7100363540");

// 0x7100363540
Ret363540 Fn_7100363540(Obj363540* self, u8* a1, u8* a2, u64 a3) {
    Ret363540 ret;
    u32 v0 = (u32)At<u8>(a2, 0xE0);
    u64 m15;
    if (v0 == 0) {
        u32 v1 = (u32)At<u8>(a2, 0x58);
        if (v1 != 0) {
            u64 v2 = At<u64>(a1, 0x10);
            u64 v3 = (u64)(s32)At<u32>(a1, 0x8);
            u64 t0 = (u64)(v2 + (u64)(s64)(s32)(u32)v3 * (u64)(s64)(s32)0x14u);
            u64 m6;
            if ((s32)(u32)v3 < (s32)0x1u) {
                m6 = v2;
            } else {
                u64 t1 = (u64)&((f32*)(v3))[v3];
                u32 v4 = At<u32>(a2, 0x14);
                u64 t2 = (u64)(t1 << 2);
                u64 t3 = (u64)(((unsigned __int128)(u64)t2 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                u64 t4 = (u64)(t3 >> 4);
                u64 m0;
                u64 l0 = v2;
                u64 l1 = t4;
                for (;;) {
                    u64 t5 = (u64)(l1 >> 1);
                    u64 t6 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l1 >> 1));
                    u64 t8 = (u64)(l0 + t5 * 0x14ull);
                    u32 v5 = At<u32>((void*)t8, 0x0);
                    u64 t9 = (u64)(t5);
                    if ((v5 < v4))  // cold
                        t9 = (u64)((u64)((u64)(l1 + t6)));  // cold
                    u64 t10 = (u64)((v5 < v4) ? (u64)(u64)((u8*)t8 + 0x14) : l0);
                    if ((s64)t9 > (s64)0x0ull) {
                        u64 nl0 = t10;
                        u64 nl1 = t9;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m0 = t10;
                        break;
                    }
                }
                m6 = m0;
            }
            u64 m9;
            if (t0 == m6) {
                m9 = 0x0;
            } else {
                u32 v6 = At<u32>(a2, 0x14);
                u32 v7 = At<u32>((void*)m6, 0x0);
                u64 m7;
                if (v6 >= v7) {
                    u64 v8 = At<u64>(a1, 0x20);
                    u64 t11 = (u64)(m6 - v2);
                    u64 t12 = (u64)(v8 + t11);
                    m7 = t12;
                } else {
                    m7 = 0x0;
                }
                m9 = m7;
            }
            u64 t13 = (u64)((m9 == 0x0ull) ? (u64)(u64)G_71013CF508 : m9);
            u64 v9 = At<u64>((void*)t13, 0x0);
            u64 v10 = At<u64>((void*)t13, 0x8);
            u32 v11 = At<u32>((void*)t13, 0x10);
            At<u64>(&ret, 0x0) = v9;
            At<u64>(&ret, 0x8) = v10;
            ret.mUnk10 = v11;
        } else {
            u32 v12 = At<u32>(a2, 0x28);
            u32 v13 = At<u32>(a2, 0x2C);
            u32 v14 = G_71013CB294;
            At<u32>(&ret, 0xC) = v12;
            ret.mUnk10 = v13;
            u32 v15 = At<u32>(a2, 0x44);
            u32 v16 = At<u32>(a2, 0x30);
            At<u32>(&ret, 0x0) = v14;
            At<u32>(&ret, 0x4) = v16;
            At<u32>(&ret, 0x8) = v15;
        }
        m15 = (u64)(u64)self;
    } else {
        u64 r0 = Fn_GetBoundValue(a1, a2, a3);
        u64 v17 = At<u64>((void*)r0, 0x0);
        u64 v18 = At<u64>((void*)r0, 0x8);
        At<u64>(&ret, 0x0) = v17;
        At<u64>(&ret, 0x8) = v18;
        u32 v19 = At<u32>((void*)r0, 0x10);
        ret.mUnk10 = v19;
        m15 = r0;
    }
    return ret;
}
