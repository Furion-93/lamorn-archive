// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_7101833118[] __asm__("g_7101833118");
void Fn_7100019F00(void*) __asm__("Fn_7100019F00");
void Fn_7100525B10(void*, void*) __asm__("Fn_7100525B10");
Result Fn_7100525B80(u64, void*, u32, f32) __asm__("Fn_7100525B80");
u64 HideSubtitle(void*, u64) __asm__("Fn_71005D466C");
u64 Fn_71005EA82C(void*, u32) __asm__("Fn_71005EA82C");
u64 Sound5EA7AC_Stop(void*) __asm__("_ZN11Sound5EA7AC4StopEv");

struct Obj5EA698 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x60];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x8];
    u8 mUnk98;  // 0x98
    u8 mPad99[0x7];
    u32 mUnkA0;  // 0xA0
    u8 mPadA4[0x14];
    f32 mUnkB8;  // 0xB8
    u8 mPadBC[0x5];
    u8 mUnkC1;  // 0xC1
};

void Init5EA698(Obj5EA698* self, u64 a1, f32 f0);

// 0x71005EA698
void Init5EA698(Obj5EA698* self, u64 a1, f32 f0) {
    alignas(8) u8 loc8[0x34];
    alignas(4) u8 loc3C[0x4];
    u32 v0 = self->mUnkC1;
    u64 m2;
    if (v0 == 0) {
        m2 = (u64)self;
    } else {
        f32 t0 = self->mUnkB8 - f0;
        self->mUnkB8 = t0;
        u64 m0;
        if (t0 <= 0.0f) {
            u64 r0 = HideSubtitle(self, a1);
            m0 = r0;
        } else {
            m0 = (u64)self;
        }
        m2 = m0;
    }
    u32 v2 = self->mUnkA0;
    if ((u32)(v2 + 1) != 0) {
        u64 t1 = (u64)v2 & 0x7Full;
        u8* t2 = (u8*)((u64)((u64)G_7101833118 + (u64)(u32)t1 * (u64)(u32)0x3B8u));
        if (At<u32>(t2, 0x8) != v2) {
            Sound5EA7AC_Stop(self);
            return;
        }
        u8* t3 = (u8*)((u64)((u64)G_7101833118 + (u64)(u32)t1 * (u64)(u32)0x3B8u));
        if (((((u32)At<u16>(t3, 0x62)) >> 4) & 1) == 0) {
            return;
        }
        Sound5EA7AC_Stop(self);
        return;
    }
    if (self->mUnk98 != 0) {
        u8* t4 = (u8*)__atomic_load_n((u64*)(((u8*)self->mUnk88) + 0x38), __ATOMIC_ACQUIRE);
        if (t4 != 0) {
            if (At<u64>(t4, 0) != 0) {
                u64 v8 = self->mUnk20;
                Fn_7100525B10(loc8, (u8*)self + 0x88);
                new (loc3C) Result(Fn_7100525B80(v8, loc8, 0, 1.0f));
                self->mUnkA0 = At<u32>(loc3C, 0);
                Fn_7100019F00(loc8);
                u64 r6 = Fn_71005EA82C((u8*)self + 0xA0, 2);
            }
        }
    }
}
