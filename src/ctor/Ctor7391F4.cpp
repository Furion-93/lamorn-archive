// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_7101833118[] __asm__("g_7101833118");
u64 FinishAudioSlot(void*) __asm__("_Z15FinishAudioSlotPKj");

struct Obj7391F4 {
    u8 mPad00[0x2B8];
    u32 mUnk2B8;  // 0x2B8
    u8 mPad2BC[0x24];
    u32 mUnk2E0;  // 0x2E0
    u8 mPad2E4[0x24];
    u32 mUnk308;  // 0x308
    u8 mPad30C[0x4];
    u32 mUnk310;  // 0x310
};

u64 Fn_71007391F4(Obj7391F4* self) __asm__("Fn_71007391F4");

// 0x71007391F4
u64 Fn_71007391F4(Obj7391F4* self) {
    u32 v0 = self->mUnk2B8;
    self->mUnk310 = 4;
    u64 m6;
    if ((u32)(v0 + 1) != 0) {
        u64 t0 = (u64)v0 & 0x7Full;
        u8* t1 = (u8*)((u64)((u64)G_7101833118 + (u64)(u32)t0 * (u64)(u32)0x3B8u));
        u32 v1 = At<u32>(t1, 0x8);
        u64 m3;
        if (v1 != v0) {
            m3 = (u64)self;
        } else {
            u8* t2 = (u8*)((u64)((u64)G_7101833118 + (u64)(u32)t0 * (u64)(u32)0x3B8u));
            u32 v2 = At<u16>(t2, 0x62);
            u64 m0;
            if (((v2 >> 4) & 1) != 0) {
                m0 = (u64)self;
            } else {
                u64 r0 = FinishAudioSlot((u8*)self + 0x2B8);
                self->mUnk2B8 = 0xFFFFFFFF;
                m0 = r0;
            }
            m3 = m0;
        }
        m6 = m3;
    } else {
        m6 = (u64)self;
    }
    u32 v3 = self->mUnk2E0;
    u64 m15;
    if ((u32)(v3 + 1) != 0) {
        u64 t3 = (u64)v3 & 0x7Full;
        u8* t4 = (u8*)((u64)((u64)G_7101833118 + (u64)(u32)t3 * (u64)(u32)0x3B8u));
        u32 v4 = At<u32>(t4, 0x8);
        u64 m12;
        if (v4 != v3) {
            m12 = m6;
        } else {
            u8* t5 = (u8*)((u64)((u64)G_7101833118 + (u64)(u32)t3 * (u64)(u32)0x3B8u));
            u32 v5 = At<u16>(t5, 0x62);
            u64 m9;
            if (((v5 >> 4) & 1) != 0) {
                m9 = m6;
            } else {
                u64 r1 = FinishAudioSlot((u8*)self + 0x2E0);
                self->mUnk2E0 = 0xFFFFFFFF;
                m9 = r1;
            }
            m12 = m9;
        }
        m15 = m12;
    } else {
        m15 = m6;
    }
    u32 v6 = self->mUnk308;
    u64 m26;
    if ((u32)(v6 + 1) != 0) {
        u64 t6 = (u64)v6 & 0x7Full;
        u8* t7 = (u8*)((u64)((u64)G_7101833118 + (u64)(u32)t6 * (u64)(u32)0x3B8u));
        u32 v7 = At<u32>(t7, 0x8);
        u64 m22;
        if (v7 != v6) {
            m22 = m15;
        } else {
            u8* t8 = (u8*)((u64)((u64)G_7101833118 + (u64)(u32)t6 * (u64)(u32)0x3B8u));
            u32 v8 = At<u16>(t8, 0x62);
            u64 m18;
            if (((v8 >> 4) & 1) != 0) {
                m18 = m15;
            } else {
                u64 r2 = FinishAudioSlot((u8*)self + 0x308);
                self->mUnk308 = 0xFFFFFFFF;
                m18 = r2;
            }
            m22 = m18;
        }
        m26 = m22;
    } else {
        m26 = m15;
    }
    return m26;
}
