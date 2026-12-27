// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void ResolveBindings5C5690(u64, void*) __asm__("_Z21ResolveBindings5C5690PK8ParamSetPK20KeyBindingList5C5690");

struct ObjBD7C50 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
};

void Fn_7100BD7C50(ObjBD7C50* self) __asm__("Fn_7100BD7C50");

// 0x7100BD7C50
[[gnu::cold]] void Fn_7100BD7C50(ObjBD7C50* self) {
    alignas(16) u8 loc80[0x10];
    alignas(8) u8 loc8[0x71];
    At<u32>(loc8, 0) = 0x21C57D2B;
    At<void*>(loc8, 0x8) = (u8*)self + 0xA8;
    At<u8>(loc8, 0x10) = 0;
    At<u32>(loc8, 0x18) = 0x4368E960;
    At<void*>(loc8, 0x20) = (u8*)self + 0xAC;
    At<void*>(loc8, 0x38) = (u8*)self + 0xB0;
    At<void*>(loc8, 0x50) = (u8*)self + 0xB4;
    u8* last = (u8*)self + 0xB8;
    asm("" : "+r"(last));
    u64 v0 = self->mUnk20;
    At<u8>(loc8, 0x28) = 0;
    At<u32>(loc8, 0x30) = 0x4A8D8E14;
    At<u8>(loc8, 0x40) = 0;
    At<u32>(loc8, 0x48) = 0xCA87DA7F;
    At<u8>(loc8, 0x58) = 0;
    At<u32>(loc8, 0x60) = 0xBDE4AB05;
    At<void*>(loc8, 0x68) = last;
    At<u8>(loc8, 0x70) = 0;
    At<void*>(loc80, 0) = loc8;
    At<u64>(loc80, 8) = 5;
    ResolveBindings5C5690(v0, loc80);
}
