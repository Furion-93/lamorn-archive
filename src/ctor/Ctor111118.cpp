// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71018224A0[] __asm__("g_71018224A0");
extern u8 G_71018224D0[] __asm__("g_71018224D0");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u8 G_7101825340[] __asm__("g_7101825340") __attribute__((aligned(8)));
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj111118 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

struct Ret111118 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
};

Ret111118 Fn_7100111118(Obj111118* self) __asm__("Fn_7100111118");

// 0x7100111118
Ret111118 Fn_7100111118(Obj111118* self) {
    alignas(16) u8 frame[0x40];
    Ret111118 ret;
    __atomic_add_fetch((u32*)(G_7101825340), 0x1u, __ATOMIC_ACQ_REL);
    u64 v0 = self->mUnk00;
    u64 v1 = (u64)Got_7101822E08;
    u64 m20;
    u64 m19;
    if (v0 == 0) {
        m20 = 0x0;  // cold
        m19 = v1;  // cold
    } else {
        ReleaseRefWarm100((void*)v1);
        u64 v4 = self->mUnk00;
        u64 v5 = self->mUnk08;
        __atomic_add_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m20 = v4;
        m19 = v5;
    }
    u64 r1 = Fn__ZnwmPKcPv(0x30, G_71013B3A56, 0x0);
    At<u32>((void*)r1, 0x18) = 0x53435253;
    At<void*>((void*)r1, 0x0) = G_71018224A0;
    At<u32>((void*)r1, 0x8) = 0x1;
    At<u64>((void*)r1, 0x20) = m20;
    At<u64>((void*)r1, 0x28) = m19;
    At<void*>((void*)r1, 0x10) = G_71018224D0;
    __atomic_add_fetch((u32*)((u8*)m19 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u32 m27;
    u32 t21 = __atomic_sub_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m27 = t21;
    u64 m32;
    u64 m29;
    if ((s32)m27 <= (s32)0x0u) {
        u64 v6 = At<u64>((void*)v1, 0x0);  // warm 2
        At<void*>(frame, 0x0) = (u8*)r1 + 0x10;  // warm 2
        At<u64>(frame, 0x8) = r1;  // warm 2
        u64 v7 = At<u64>((void*)v6, 0x8);  // warm 2
        ((void (*)(u64))v7)(v1);  // warm 2
        u64 v8 = At<u64>(frame, 0x0);  // warm 2
        u64 v9 = At<u64>(frame, 0x8);  // warm 2
        m32 = v8;  // warm 2
        m29 = v9;  // warm 2
    } else {
        m32 = (u64)((u64)r1 + 0x10);
        m29 = r1;
    }
    ret.mUnk08 = m32;
    ret.mUnk10 = m29;
    ret.mUnk00 = 0x13;
    __atomic_add_fetch((u32*)((u8*)r1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u32 m36;
    u32 t29 = __atomic_sub_fetch((u32*)((u8*)r1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m36 = t29;
    u64 m37;
    if ((s32)m36 <= (s32)0x0u) {
        u64 v10 = At<u64>((void*)m29, 0x0);  // warm 3
        u64 v11 = At<u64>((void*)v10, 0x8);  // warm 3
        u64 r3 = ((u64 (*)(u64))v11)(m29);  // warm 3
        m37 = r3;  // warm 3
    } else {
        m37 = m29;
    }
    ReleaseRefWarm1((void*)m19);
    return ret;
}
