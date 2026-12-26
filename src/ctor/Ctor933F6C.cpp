// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/RawMemory.h"

extern u8 gNullOwner[] __asm__("g_7101822E08");

struct Obj933F6C {
    u32 mUnk00;  // 0x00
};

void* Init933F6C(Obj933F6C* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                 f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100933F6C
void* Init933F6C(Obj933F6C* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                 f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    void* m41;
    if ((u64)self == (u64)a1) {
        m41 = self;  // cold
    } else {
        if (!((s32)self->mUnk00 < (s32)1)) {
            u64 l11 = 0;
            for (;;) {
                u64 nl11 = (u64)l11 + 0x1;
                u8* t0 = (u8*)((u64)((u64)((u64)self + 0x8) + (l11 << 4)));
                ReleaseRefAtWarm1(t0 + 0x8);
                u64 v5 = (u64)(s32)self->mUnk00;
                if ((s64)(u64)((u64)l11 + 0x1) < (s64)v5) {
                    l11 = nl11;
                    continue;
                } else {
                    break;
                }
            }
        }
        u64 v6 = (u64)(s32)At<u32>(a1, 0);
        self->mUnk00 = (u32)v6;
        if ((u32)v6 != 0) {
            u64 t5 = (u64)((u64)((u64)a1 + 0x8) + (v6 << 4));
            u64 v7 = At<u64>(gNullOwner, 0);
            u64 l17 = (u64)a1 + 0x8;
            u64 l18 = (u64)self + 0x8;
            bool again;
#pragma nounroll
            do {  // warm
                u64 nl17 = (u64)l17 + 0x10;  // warm
                u64 nl18 = (u64)l18 + 0x10;  // warm
                At<u64>(l18, 0) = At<u64>(l17, 0);  // warm
                At<u64>(l18, 0x8) = At<u64>(l17, 0x8);  // warm
                At<u64>(l17, 0) = 0;  // warm
                At<u64>(l17, 0x8) = v7;  // warm
                ADD_REF_COUNT(v7);  // warm
                again = (u64)((u64)l17 + 0x10) != t5;  // warm
                l17 = nl17;  // warm
                l18 = nl18;  // warm
            } while (again);  // warm
        }
        if (!((s32)At<u32>(a1, 0) < (s32)1)) {
            u64 l21 = 0;
            for (;;) {
                u8* t10 = (u8*)((u64)((u64)((u64)a1 + 0x8) + (l21 << 4)));
                ReleaseRefAtWarm1(t10 + 0x8);
                u64 v15 = (u64)(s32)At<u32>(a1, 0);
                if ((s64)(u64)((u64)l21 + 0x1) < (s64)v15) {
                    l21 = (u64)l21 + 0x1;
                    continue;
                } else {
                    break;
                }
            }
        }
        At<u32>(a1, 0) = 0;
        m41 = self;
    }
    return m41;
}
