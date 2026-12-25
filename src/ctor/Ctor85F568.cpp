// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Result Fn_71001DE268(void*, void*, u64, u64, u64) __asm__("Fn_71001DE268");
Result Fn_71001DE28C(void*) __asm__("Fn_71001DE28C");
Result Fn_71001DE51C(void*) __asm__("Fn_71001DE51C");
void Fn_71002439E0(void*) __asm__("Fn_71002439E0");
void Fn_710085F6EC(void*, void*) __asm__("Fn_710085F6EC");
void Fn_710085F750(void*, void*) __asm__("Fn_710085F750");
void Fn_Init85F7D0(void*, void*, u32) __asm__("_Z10Init85F7D0P9Obj85F7D0Phmmmmmmffffffff");

struct Obj85F568 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x23B];
    u32 mUnk258;  // 0x258
    u32 mUnk25C;  // 0x25C
};

void Fn_710085F568(Obj85F568* self, u8* a1) __asm__("Fn_710085F568");

// 0x710085F568
void Fn_710085F568(Obj85F568* self, u8* a1) {
    alignas(16) u8 frame[0x2A0];
    Fn_Init85F7D0(self, a1, 0x0);
    self->mUnk258 = 0x0;
    new ((frame + 0x220)) Result(Fn_71001DE268(self, (u8*)a1 + 0x38, 0x6DFE86B9, 0x25D40AC3, 0x0));
    new ((frame + 0x110)) Result(Fn_71001DE51C((frame + 0x220)));
    new ((frame + 0x0)) Result(Fn_71001DE28C((frame + 0x220)));
    u64 v0 = At<u64>(frame, 0x110);
    u64 v1 = At<u64>(frame, 0x118);
    if (!(v0 == v1)) {
        for (;;) {
            u64 v2 = At<u64>(frame, 0x1F8);
            u32 v3 = At<u32>((void*)v2, 0x8);
            if (!(v3 == 0)) {
                u32 v4 = self->mUnk258;
                u32 t0 = (u32)(v4 + 0x1u);
                u64 v5 = (u64)(s32)self->mUnk25C;
                u32 m0;
                if (t0 > (u32)v5) {
                    Fn_710085F750((u8*)self + 0x258, (u8*)v5 + 0x5);  // cold
                    u32 v6 = At<u32>((void*)v2, 0x8);  // cold
                    m0 = v6;  // cold
                } else {
                    m0 = v3;
                }
                u32 v7 = At<u32>(frame, 0x218);
                At<u32>(frame, 0x278) = v7;
                At<u32>(frame, 0x27C) = m0;
                Fn_710085F6EC((u8*)self + 0x258, (frame + 0x278));
            }
            Fn_71002439E0((frame + 0x110));
            u64 v8 = At<u64>(frame, 0x110);
            u64 v9 = At<u64>(frame, 0x118);
            if (v8 != v9) {
                continue;
            } else {
                break;
            }
        }
    }
    u32 v10 = (u32)At<u8>(frame, 0x100);
    if (!(v10 == 0)) {
        ReleaseRefAtWarm1((u8*)frame + 0xF0);
    }
    u32 v15 = (u32)At<u8>(frame, 0x210);
    if (!(v15 == 0)) {
        ReleaseRefAtWarm1((u8*)frame + 0x200);
    }
    u32 v20 = (u32)self->mUnk1C;
    u32 t9 = (u32)(v20 & 0xF8u);
    u32 t10 = (u32)((t9 == 0xD8u) ? 1 : 0);
    Fn_Init85F7D0(self, a1, (u64)t10);
}
