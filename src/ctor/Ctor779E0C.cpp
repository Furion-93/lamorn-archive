// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_7100268CC8(u64, u64, u64, u64, u64, void*, void*, void*, u64, u64, u64, u64, u64, u64) __asm__("Fn_7100268CC8");
void Fn_710029F348(void*) __asm__("Fn_710029F348");
void Fn_71002FFFD4(void*) __asm__("Fn_71002FFFD4");
u64 Fn_710049BE64(u64) __asm__("Fn_710049BE64");
u32 Fn_710057828C(u64) __asm__("Fn_710057828C");

struct Obj779E0C {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

void Fn_7100779E0C(Obj779E0C* self, u64 a1) __asm__("Fn_7100779E0C");

// 0x7100779E0C
void Fn_7100779E0C(Obj779E0C* self, u64 a1) {
    alignas(16) u8 frame[0xC80];
    u64 v0 = self->mUnk20;
    u32 v1 = self->mUnk18;
    u32 r0 = Fn_710057828C(v0);
    u64 r1 = Fn_710049BE64(v0);
    u64 v2 = At<u64>((void*)v0, 0x38);
    u64 v3 = self->mUnk30;
    u32 v4 = At<u32>((void*)v0, 0x18);
    At<u8>(frame, 0xC3C) = 0x0;
    At<u8>(frame, 0xC28) = 0x0;
    At<u8>(frame, 0x68) = 0x0;
    At<void*>(frame, 0x10) = (frame + 0x70);
    At<void*>(frame, 0x18) = (frame + 0x38);
    At<u64>(frame, 0x20) = 0x0;
    At<u64>(frame, 0x28) = 0xFFFFFFFF;
    At<u8>(frame, 0x8) = 0x0;
    At<u64>(frame, 0x0) = (u64)v4;
    Fn_7100268CC8(a1, (u64)v1, (u64)r0, r1, v2, (u8*)v2 + 0x30, (u8*)v3 + 0x48, (frame + 0xC34), (u64)At<u64>(frame, 0x0), (u64)At<u8>(frame, 0x8), (u64)At<void*>(frame, 0x10), (u64)At<void*>(frame, 0x18), (u64)At<u64>(frame, 0x20), (u64)At<u64>(frame, 0x28));
    u32 v5 = (u32)At<u8>(frame, 0x68);
    if (v5 != 0) {
        Fn_710029F348((frame + 0x38));
    }
    Fn_71002FFFD4((frame + 0x70));
}
