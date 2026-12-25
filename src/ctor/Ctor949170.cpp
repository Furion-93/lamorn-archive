// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101773CE0[] __asm__("g_7101773CE0");
extern u8 G_7101773E10[] __asm__("g_7101773E10");
extern u8 G_7101773E50[] __asm__("g_7101773E50");
extern u8 G_7101773E88[] __asm__("g_7101773E88");
extern u8 G_7101773EB8[] __asm__("g_7101773EB8");
extern u8 G_7101773EF8[] __asm__("g_7101773EF8");
extern u8 G_7101773F38[] __asm__("g_7101773F38");
extern ENGINE_API u8 G_7101773F58[] __asm__("g_7101773F58");
Pair2 Fn_FreeNodeChain_Erase(u64, void*) __asm__("_ZN13FreeNodeChain5EraseERKNS_8IteratorE");

struct Obj949170 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x8];
    void* mUnk10;  // 0x10
    void* mUnk18;  // 0x18
    void* mUnk20;  // 0x20
    void* mUnk28;  // 0x28
    void* mUnk30;  // 0x30
    void* mUnk38;  // 0x38
    void* mUnk40;  // 0x40
    u8 mPad48[0x8];
    u64 mUnk50;  // 0x50
};

u64 Fn_7100949170(Obj949170* self, f32 f0) __asm__("Fn_7100949170");

// 0x7100949170
u64 Fn_7100949170(Obj949170* self, f32 f0) {
    alignas(16) u8 frame[0x20];
    self->mUnk00 = G_7101773CE0;
    self->mUnk10 = G_7101773E10;
    self->mUnk18 = G_7101773E50;
    self->mUnk20 = G_7101773E88;
    self->mUnk28 = G_7101773EB8;
    self->mUnk30 = G_7101773EF8;
    self->mUnk38 = G_7101773F38;
    self->mUnk40 = (G_7101773F58 + 0x10);
    u64 v0 = self->mUnk50;
    u64 m3;
    if (v0 != 0) {
        u64 m0;  // cold
        f32 l0 = f0;  // cold
        u64 l1 = (u64)((u64)self + 0x50);  // cold
        u64 l2 = (u64)((u64)self + 0x50);  // cold
        u64 l3 = v0;  // cold
        for (;;) {  // cold
            At<u64>(frame, 0x18) = l2;
            At<u64>(frame, 0x8) = l1;
            At<u64>(frame, 0x10) = l3;
            Pair2 p0 = Fn_FreeNodeChain_Erase(l1, (frame + 0x10));
            u64 r0 = p0.x;
            u64 y0 = p0.y;
            u64 v1 = At<u64>(frame, 0x8);
            if (r0 != 0) {
                f32 nl0 = 0.0f;
                u64 nl1 = v1;
                u64 nl2 = y0;
                u64 nl3 = r0;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                m0 = v1;
                break;
            }
        }
        m3 = m0;  // cold
    } else {
        m3 = (u64)((u64)self + 0x50);
    }
    return m3;
}
