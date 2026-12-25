// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B8C2F[] __asm__("g_71013B8C2F");  // "CWindManager"
extern u8 G_7101809EE0[] __asm__("g_7101809EE0");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
u64 Fn_7100361788(u64) __asm__("Fn_7100361788");
u64 Fn_AllocGameMemory(s32, u32, s32, u64) __asm__("_Z15AllocGameMemoryijiPi");
u64 Fn_Init904290(u64, void*, u32, u32) __asm__("_Z10Init904290P9Obj904290mjj");

struct Obj903BD0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u32 mUnk30;  // 0x30
    u8 mPad34[0x4];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u32 mUnk48;  // 0x48
};

void Init903BD0(Obj903BD0* self, u8* a1);

// 0x7100903BD0
void Init903BD0(Obj903BD0* self, u8* a1) {
    self->mUnk10 = 0x0;
    self->mUnk18 = 0xFF7FFFFFFFFFFFFF;
    self->mUnk20 = 0xFFFFFFFF00000002;
    self->mUnk28 = 0xFFFFFFFFFF7FFFFF;
    self->mUnk30 = 0xFF7FFFFF;
    u64 v0 = (u64)Got_7101822E08;
    self->mUnk00 = 0x0;
    self->mUnk08 = 0x0;
    self->mUnk38 = 0x0;
    self->mUnk40 = v0;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    self->mUnk48 = 0x0;
    u32 v1 = At<u32>(a1, 0x8);
    if (v1 == 0x1u) {
        u64 t4 = (u64)(a1) + 0x6F0280ull;  // warm 300
        u64 v2 = At<u64>((void*)t4, 0x0);  // warm 300
        u64 r0 = Fn_7100361788(v2);  // warm 300
        u64 r1 = Fn_Init904290(r0, G_71013B8C2F, 0x1, 0x0);  // warm 300
        u64 m6;  // warm 300
        if (r1 == 0) {  // warm 300
            __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
            m6 = v0;  // cold
        } else {  // warm 300
            u64 r2 = Fn_AllocGameMemory(0x18, 0x1, 0x6, 0x0);
            At<u32>((void*)r2, 0x8) = 0x1;
            At<void*>((void*)r2, 0x0) = G_7101809EE0;
            At<u64>((void*)r2, 0x10) = r1;
            m6 = r2;
        }
        u64 v3 = self->mUnk38;  // warm 300
        u64 m16;  // warm 300
        if (v3 == r1) {  // warm 300
            m16 = m6;
        } else {  // warm 300
            ReleaseRefAtWarm1((u8*)self + 0x40);
            self->mUnk38 = r1;
            self->mUnk40 = m6;
            __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m16 = v0;
        }
        u32 m19;  // warm 300
        u32 t18 = __atomic_sub_fetch((u32*)((u8*)m16 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 300
        m19 = t18;  // warm 300
        if ((s32)m19 > (s32)0x0u) {  // warm 300
            return;
        } else {  // warm 300
            u64 v8 = At<u64>((void*)m16, 0x0);
            u64 v9 = At<u64>((void*)v8, 0x8);
            ((u64 (*)(u64, u64))v9)(m16, v9);
            return;
        }
    } else {
        return;
    }
}
