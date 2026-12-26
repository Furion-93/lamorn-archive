// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/RawMemory.h"

extern u8 kEmptyText[] __asm__("g_71013A57F2");
extern u8 kRecord[] __asm__("g_71013C19FC");
extern u8 Vtable_710181E030[] __asm__("g_710181E030");
extern u8 G_710181E060[] __asm__("g_710181E060");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u8 gLoader[] __asm__("g_7101874E00") __attribute__((aligned(8)));
void ConstructStateName(void*) __asm__("Fn_71001C0480");
u64 ContextOf(u64) __asm__("Fn_710049BE64");
u64 AllocGameMemory(s32, u32, s32, u64) __asm__("_Z15AllocGameMemoryijiPi");
void Free(u64) __asm__("_Z4FreePv");
void GuidRefOwner_ResolveHandles(void*, u64) __asm__("_ZN12GuidRefOwner14ResolveHandlesEP11GuidIdWorld");
u64 Init78BAE8(u64, void*, u32) __asm__("_Z10Init78BAE8P9Obj78BAE8Phj");
void Init78BEE4(void*, void*, u64, void*, u64) __asm__("_Z10Init78BEE4P9Obj78BEE4mmPhS1_");
u64 Owner78BAB0_Select(u64, void*, s32) __asm__("_ZN11Owner78BAB06SelectEP9Arg78BAB0i");

struct Obj78B8E8 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xC8];
    u32 mUnk100;  // 0x100
};

void Init78B8E8(Obj78B8E8* self, u64 a1);

// 0x710078B8E8
void Init78B8E8(Obj78B8E8* self, u64 a1) {
    alignas(8) u8 loc0[8];
    alignas(8) u8 loc8[0x88];
    GuidRefOwner_ResolveHandles(self, a1);
    ConstructStateName(loc0);
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>(gLoader, 0);
    u64 r2 = ContextOf(v0);
    Init78BEE4(loc8, loc0, v1, kRecord, r2);
    u64 v2 = (u64)Got_7101822E08;
    u64 l0 = 0;
    for (;;) {
        u64 v3 = self->mUnk30;
        u64 v4 = (u64)(s32)At<u32>(v3, 0x50);
        u64 m1;
        if ((s64)l0 < (s64)v4) {
            m1 = At<u64>(v3, 0x58) + (l0 << 4);  // cold
        } else {
            m1 = (u64)kRecord;
        }
        u64 v6 = At<u64>(m1, 0);
        u64 v7 = At<u64>(m1, 0x8);
        At<u64>(loc8, 0x10) = v6;
        At<u64>(loc8, 0x18) = v7;
        u64 r4 = Owner78BAB0_Select(a1, self, 0);
        u64 r5 = Init78BAE8(r4, loc8, (u64)((self->mUnk1C & 0xF8u) == 0xD8u));
        u64 m4;
        if (r5 == 0) {
            ADD_REF_COUNT(v2);  // warm 10
            m4 = v2;  // warm 10
        } else {
            u64 r6 = AllocGameMemory(0x18, 1, 6, 0);
            At<u32>(r6, 0x8) = 1;
            At<void*>(r6, 0) = Vtable_710181E030;
            At<u64>(r6, 0x10) = r5;
            m4 = r6;
        }
        u64 v9 = (u64)(s32)self->mUnk100;
        u64 t7 = (u64)((u64)((u64)self + 0x108) + (v9 << 4));
        At<u64>(t7, 0) = r5;
        At<u64>(t7, 0x8) = m4;
        ADD_REF_COUNT(v2);
        u32 v10 = self->mUnk100;
        self->mUnk100 = v10 + 1;
        ReleaseRef((void*)v2);
        if ((u64)l0 + 0x1 != 0xBull) {
            l0 = (u64)((u64)l0 + 0x1);
            continue;
        } else {
            break;
        }
    }
    u64 v13 = At<u64>(loc8, 0x80);
    At<void*>(loc8, 0x30) = G_710181E060;
    Free(v13);
}
