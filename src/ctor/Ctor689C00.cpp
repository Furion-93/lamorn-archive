// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08

struct Obj689C00 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u8 mUnk28;  // 0x28
};

void Fn_7100689C00(Obj689C00* self) __asm__("Fn_7100689C00");

// 0x7100689C00
void Fn_7100689C00(Obj689C00* self) {
    self->mUnk00 = 0xFFFFFFFF;
    u64 v0 = (u64)Got_7101822E08;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    self->mUnk08 = 0x0;
    self->mUnk10 = v0;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    self->mUnk18 = 0x0;
    self->mUnk20 = v0;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u32 m9;
    u32 t17 = __atomic_sub_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m9 = t17;
    if ((s32)m9 <= (s32)0x0u) {
        u64 v1 = At<u64>((void*)v0, 0x0);  // cold
        u64 v2 = At<u64>((void*)v1, 0x8);  // cold
        ((u64 (*)(u64))v2)(v0);  // cold
    }
    u32 m17;
    u32 t21 = __atomic_sub_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m17 = t21;
    if ((s32)m17 <= (s32)0x0u) {
        u64 v3 = At<u64>((void*)v0, 0x0);  // cold
        u64 v4 = At<u64>((void*)v3, 0x8);  // cold
        ((u64 (*)(u64))v4)(v0);  // cold
    }
    self->mUnk28 = 0x0;
}
