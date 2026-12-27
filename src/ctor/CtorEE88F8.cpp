// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "util/Opaque.h"
#include "types.h"
#include "util/RawMemory.h"

void RemoveRegistryEntry(void*, void*) __asm__("Fn_71001C2404");

struct ObjEE88F8 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x20];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    u32 mUnk80;  // 0x80
    u32 mUnk84;  // 0x84
};

u64 GetEE88F8(ObjEE88F8* self);

// 0x7100EE88F8
u64 GetEE88F8(ObjEE88F8* self) {
    u8* early0 = (u8*)self + 0x40;
    RemoveRegistryEntry(At<u8*>(self->mUnk20, 0x90) + 0x2C0, early0);
    u32 t0 = self->mUnk1C & 0xF8u;
    u32 v3 = self->mUnk80;
    u32 m0;
    if ((t0 == 0xD8u) ? (u32)(v3 + 1) != 0 : 0) {
        u32 v4 = self->mUnk84;
        u32 t1 = (s32)(((u32)(v4 + 1) != 0) ? 1 : 0);
        m0 = t1;
    } else {
        m0 = Opaque(0);
    }
    u64 v5 = self->mUnk48;  // warm 1
    if (v5 == 0) {  // cold
        return v5;  // cold
    }
    u64 v7 = At<u64>(At<u64>(v5, 0), 0x10);
    return ((u64 (*)(u64, void*, u32, u64))v7)(v5, early0, (u64)m0, v7);
}
