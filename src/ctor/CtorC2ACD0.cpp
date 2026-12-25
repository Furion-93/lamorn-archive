// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

template <int N>
struct Copy4 {
    u32 mData[N / 4];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 G_71013D1604[] __asm__("g_71013D1604") __attribute__((aligned(4)));
extern u8 G_71017C3980[] __asm__("g_71017C3980");
extern u8 G_71017DEED8[] __asm__("g_71017DEED8");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
u64 Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct ObjC2ACD0 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u32 mUnk08;  // 0x08
    u8 mPadC[0x30];
    u8 mUnk3C;  // 0x3C
    u8 mPad3D[0x3];
    u32 mUnk40;  // 0x40
    u32 mUnk44;  // 0x44
    void* mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
};

void Fn_7100C2ACD0(ObjC2ACD0* self, u64 a1, u8* a2, u8* a3) __asm__("Fn_7100C2ACD0");

// 0x7100C2ACD0
void Fn_7100C2ACD0(ObjC2ACD0* self, u64 a1, u8* a2, u8* a3) {
    u8* early1 = (u8*)a2 + 0x4;
    u64 r0 = Fn__ZnwmPKcPv(0x30, G_71013B3A56, 0x0);
    At<void*>((void*)r0, 0x0) = G_71017C3980;
    At<u32>((void*)r0, 0x8) = 0x1;
    At<void*>((void*)r0, 0x10) = G_71017DEED8;
    u64 v0 = At<u64>(G_71013CB294, 0);
    u64 v1 = At<u64>(G_71013CB294, 0x8);
    u32 v2 = At<u32>(G_71013CB294, 0x10);
    At<u64>((void*)r0, 0x18) = v0;
    At<u64>((void*)r0, 0x20) = v1;
    At<u32>((void*)r0, 0x28) = v2;
    At<Copy4<20>>((void*)r0, 0x18) = At<Copy4<20>>(a3, 0x0);
    u32 v6 = At<u32>(G_71013D1604, 0);
    __atomic_add_fetch((u32*)((u8*)r0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    self->mUnk00 = (u32)a1;
    self->mUnk04 = 0xFFFFFFFF;
    u32 v7 = At<u32>(a2, 0x0);
    self->mUnk08 = v7;
    u32 v8 = (u32)At<u8>(a2, 0x34);
    self->mUnk3C = (u8)v8;
    if (!(v8 == 0)) {
        Fn_memcpy((u8*)self + 0xC, early1, 0x30);
    }
    self->mUnk40 = v6;
    self->mUnk44 = 0xBDD75738;
    self->mUnk48 = (u8*)r0 + 0x10;
    self->mUnk50 = r0;
    __atomic_add_fetch((u32*)((u8*)r0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    ReleaseRefCold((void*)r0);
    u32 m10;
    u32 t13 = __atomic_sub_fetch((u32*)((u8*)r0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m10 = t13;
    if ((s32)m10 <= (s32)0x0u) {
        u64 v11 = At<u64>((void*)r0, 0x0);  // cold
        u64 v12 = At<u64>((void*)v11, 0x8);  // cold
        ((void (*)(u64))v12)(r0);  // cold
        return;  // cold
    } else {
        return;
    }
}
