// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_71005457C0(void*, u64, void*, u64, void*, u64) __asm__("Fn_71005457C0");

struct ObjF26D18 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x48];
    u32 mUnk80;  // 0x80
    u8 mPad84[0x4];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x8];
    u64 mUnk98;  // 0x98
};

u64 Fn_7100F26D18(ObjF26D18* self, u64 a1) __asm__("Fn_7100F26D18");

// 0x7100F26D18
[[gnu::cold]] u64 Fn_7100F26D18(ObjF26D18* self, u64 a1) {
    alignas(8) u8 loc8[0x35];
    u64 v0 = self->mUnk88;
    u64 v2 = self->mUnk30;
    u64 v1 = (u64)(s32)self->mUnk80;
    u64 t0 = v0 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x14u;
    u64 m6;
    if ((s32)(u32)v1 <= (s32)0) {
        m6 = v0;
    } else {
        u32 v3 = At<u32>(v2, 0x90);
        u64 t2 = (u64)((u64)&((f32*)(v1))[v1]) << 2;
        u64 m0;
        u64 t3 = (u64)(((unsigned __int128)(u64)t2 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
        u64 l0 = v0;
        u64 l1 = t3 >> 4;
        for (;;) {
            u64 t5 = l1 >> 1;
            u64 t8 = l0 + t5 * 0x14ull;
            u32 v4 = At<u32>(t8, 0);
            u64 t9 = (v4 < v3) ? (l1 + (0xFFFFFFFFFFFFFFFFull ^ (l1 >> 1))) : t5;
            u64 t10 = (u64)((v4 < v3) ? (u64)((u8*)t8 + 0x14) : l0);
            if ((s64)t9 > (s64)0) {
                l0 = t10;
                l1 = t9;
                continue;  // warm 1
            }
            m0 = t10;
            break;
        }
        m6 = m0;
    }
    u64 m36;
    if (t0 == m6) {
        m36 = (u64)self;
    } else {
        u32 v5 = At<u32>(v2, 0x90);
        u32 v6 = At<u32>(m6, 0);
        u64 m30;
        if (v5 >= v6) {
            u8* v7 = (u8*)self->mUnk98;  // cold
            u64 m24;  // cold
            if (v7 == 0) {  // cold
                m24 = (u64)self;
            } else {
                u64 t14 = (u64)(v7) + ((u64)((s64)(m6 - v0) >> 2) * 0xCCCCCCCCCCCCCCCDull);  // warm 100
                u32 v8 = At<u8>(t14, 0);  // cold
                u64 m18;  // cold
                if (v8 == 0) {  // cold
                    m18 = (u64)self;
                } else {
                    u64 t15 = (u64)(self) + 0x1264ull;  // cold
                    u64 m12;  // cold
                    if ((u32)(At<u8>(t15, 0)) != 0) {  // cold
                        m12 = (u64)self;
                    } else {
                        u32 v11 = At<u32>(self->mUnk20, 0x18);  // cold
                        At<u8>(loc8, 0x34) = 0;  // cold
                        At<u32>(loc8, 0) = v11;  // cold
                        u64 r0 = Fn_71005457C0(self, a1, loc8, 2, (u8*)v2 + 0xA4, 1);  // cold
                        m12 = r0;  // cold
                    }
                    m18 = m12;
                }
                m24 = m18;
            }
            m30 = m24;
        } else {
            m30 = (u64)self;
        }
        m36 = m30;
    }
    return m36;
}
