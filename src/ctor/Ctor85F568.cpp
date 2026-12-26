// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

Result Fn_71001DE268(void*, void*, u64, u64, u64) __asm__("Fn_71001DE268");
Result Fn_71001DE28C(void*) __asm__("Fn_71001DE28C");
Result Fn_71001DE51C(void*) __asm__("Fn_71001DE51C");
void Fn_71002439E0(void*) __asm__("Fn_71002439E0");
void Fn_710085F6EC(void*, void*) __asm__("Fn_710085F6EC");
void Fn_710085F750(void*, void*) __asm__("Fn_710085F750");
void Init85F7D0(void*, void*, u32) __asm__("_Z10Init85F7D0P9Obj85F7D0Phmmmmmmffffffff");

struct Obj85F568 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x23B];
    u32 mUnk258;  // 0x258
    u32 mUnk25C;  // 0x25C
};

void Fn_710085F568(Obj85F568* self, u8* a1) __asm__("Fn_710085F568");

// 0x710085F568
void Fn_710085F568(Obj85F568* self, u8* a1) {
    alignas(16) u8 frame[0x2A0];
    Init85F7D0(self, a1, 0);
    self->mUnk258 = 0;
    new (frame + 0x220) Result(Fn_71001DE268(self, (u8*)a1 + 0x38, 0x6DFE86B9, 0x25D40AC3, 0));
    new (frame + 0x110) Result(Fn_71001DE51C(frame + 0x220));
    new (frame) Result(Fn_71001DE28C(frame + 0x220));
    if (At<u64>(frame, 0x110) != At<u64>(frame, 0x118)) {
        for (;;) {
            u64 v2 = At<u64>(frame, 0x1F8);
            u32 v3 = At<u32>(v2, 0x8);
            if (v3 != 0) {
                u32 v4 = self->mUnk258;
                u32 t0 = v4 + 1;
                u64 v5 = (u64)(s32)self->mUnk25C;
                u32 m0;
                if (t0 > (u32)v5) {
                    Fn_710085F750((u8*)self + 0x258, (u8*)v5 + 0x5);  // cold
                    m0 = At<u32>(v2, 0x8);  // cold
                } else {
                    m0 = v3;
                }
                At<u32>(frame, 0x278) = At<u32>(frame, 0x218);
                At<u32>(frame, 0x27C) = m0;
                Fn_710085F6EC((u8*)self + 0x258, frame + 0x278);
            }
            Fn_71002439E0(frame + 0x110);
            if (At<u64>(frame, 0x110) != At<u64>(frame, 0x118)) {
                continue;
            }
            break;
        }
    }
    if (At<u8>(frame, 0x100) != 0) {
        ReleaseRefAtWarm1((u8*)frame + 0xF0);
    }
    if (At<u8>(frame, 0x210) != 0) {
        ReleaseRefAtWarm1((u8*)frame + 0x200);
    }
    Init85F7D0(self, a1, (u64)((self->mUnk1C & 0xF8u) == 0xD8u));
}
