// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013A57F2[] __asm__("g_71013A57F2");
extern u8 G_71013C19FC[] __asm__("g_71013C19FC");
extern u8 G_710181E030[] __asm__("g_710181E030");
extern u8 G_710181E060[] __asm__("g_710181E060");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u8 G_7101874E00[] __asm__("g_7101874E00") __attribute__((aligned(8)));
void Fn_71001C0480(void*) __asm__("Fn_71001C0480");
u64 Fn_710049BE64(u64) __asm__("Fn_710049BE64");
u64 Fn_AllocGameMemory(s32, u32, s32, u64) __asm__("_Z15AllocGameMemoryijiPi");
void Fn_Free(u64) __asm__("_Z4FreePv");
void Fn_GuidRefOwner_ResolveHandles(void*, u64) __asm__("_ZN12GuidRefOwner14ResolveHandlesEP11GuidIdWorld");
u64 Fn_Init78BAE8(u64, void*, u32) __asm__("_Z10Init78BAE8P9Obj78BAE8Phj");
void Fn_Init78BEE4(void*, void*, u64, void*, u64) __asm__("_Z10Init78BEE4P9Obj78BEE4mmPhS1_");
u64 Fn_Owner78BAB0_Select(u64, void*, s32) __asm__("_ZN11Owner78BAB06SelectEP9Arg78BAB0i");

struct Obj78B8E8 {
    u8 mPad0[0x1C];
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
    alignas(8) u8 loc0[0x8];
    alignas(8) u8 loc8[0x88];
    Fn_GuidRefOwner_ResolveHandles(self, a1);
    Fn_71001C0480((loc0 + 0x0));
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>(G_7101874E00, 0);
    u64 r2 = Fn_710049BE64(v0);
    Fn_Init78BEE4((loc8 + 0x0), (loc0 + 0x0), v1, G_71013C19FC, r2);
    u64 v2 = (u64)Got_7101822E08;
    u64 l0 = 0x0;
    for (;;) {
        u64 v3 = self->mUnk30;
        u64 v4 = (u64)(s32)At<u32>((void*)v3, 0x50);
        u64 m1;
        if ((s64)l0 < (s64)v4) {
            u64 v5 = At<u64>((void*)v3, 0x58);  // cold
            u64 t0 = (u64)(v5 + (l0 << 4));  // cold
            m1 = t0;  // cold
        } else {
            m1 = (u64)(u64)G_71013C19FC;
        }
        u64 v6 = At<u64>((void*)m1, 0x0);
        u64 v7 = At<u64>((void*)m1, 0x8);
        At<u64>(loc8, 0x10) = v6;
        At<u64>(loc8, 0x18) = v7;
        u64 r4 = Fn_Owner78BAB0_Select(a1, self, 0x0);
        u32 v8 = (u32)self->mUnk1C;
        u32 t1 = (u32)(v8 & 0xF8u);
        u32 t2 = (u32)((t1 == 0xD8u) ? 1 : 0);
        u64 r5 = Fn_Init78BAE8(r4, (loc8 + 0x0), (u64)t2);
        u64 m4;
        if (r5 == 0) {
            __atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 10
            m4 = v2;  // warm 10
        } else {
            u64 r6 = Fn_AllocGameMemory(0x18, 0x1, 0x6, 0x0);
            At<u32>((void*)r6, 0x8) = 0x1;
            At<void*>((void*)r6, 0x0) = G_710181E030;
            At<u64>((void*)r6, 0x10) = r5;
            m4 = r6;
        }
        u64 v9 = (u64)(s32)self->mUnk100;
        u64 t7 = (u64)((u64)((u64)self + 0x108) + (v9 << 4));
        At<u64>((void*)t7, 0x0) = r5;
        At<u64>((void*)t7, 0x8) = m4;
        __atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u32 v10 = self->mUnk100;
        u32 t12 = (u32)(v10 + 0x1u);
        self->mUnk100 = t12;
        ReleaseRef((void*)v2);
        if ((u64)((u64)l0 + 0x1) != 0xBull) {
            l0 = (u64)((u64)l0 + 0x1);
            continue;
        } else {
            break;
        }
    }
    u64 v13 = At<u64>(loc8, 0x80);
    At<void*>(loc8, 0x30) = G_710181E060;
    Fn_Free(v13);
}
