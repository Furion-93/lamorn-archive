// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 ResolveBindings5C5690(u64, void*) __asm__("_Z21ResolveBindings5C5690PK8ParamSetPK20KeyBindingList5C5690");

struct ObjAEFE30 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

u32 Fn_7100AEFE30(ObjAEFE30* self) __asm__("Fn_7100AEFE30");

// 0x7100AEFE30
u32 Fn_7100AEFE30(ObjAEFE30* self) {
    alignas(16) u8 frame[0xA0];
    u64 v0 = self->mUnk30;
    u64 v1 = self->mUnk20;
    u32 v2 = At<u8>(v0, 0x454);
    u32 m2;
    if (v2 != 0) {
        At<u32>(frame, 0) = 0xBCA078F7;
        At<void*>(frame, 0x8) = (u8*)self + 0x38;
        At<u8>(frame, 0x10) = 1;
        At<u32>(frame, 0x18) = 0xA60A6693;
        At<void*>(frame, 0x20) = (u8*)self + 0x3C;
        At<u8>(frame, 0x28) = 1;
        At<u32>(frame, 0x30) = 0x91E6BDC4;
        At<void*>(frame, 0x38) = (u8*)self + 0x40;
        At<u8>(frame, 0x40) = 1;
        At<u32>(frame, 0x48) = 0x21C57D2B;
        At<void*>(frame, 0x50) = (u8*)self + 0x44;
        At<u8>(frame, 0x58) = 1;
        m2 = 4;
    } else {
        At<u32>(frame, 0x48) = 0x21C57D2B;
        At<void*>(frame, 0x68) = (u8*)self + 0x48;
        At<u32>(frame, 0) = 0xBCA078F7;
        At<u32>(frame, 0x30) = 0x91E6BDC4;
        At<u32>(frame, 0x78) = 0x6548CFCC;
        At<void*>(frame, 0x80) = (u8*)self + 0x4C;
        At<void*>(frame, 0x8) = (u8*)self + 0x38;
        At<u8>(frame, 0x10) = 1;
        At<u32>(frame, 0x18) = 0xA60A6693;
        At<void*>(frame, 0x20) = (u8*)self + 0x3C;
        At<u8>(frame, 0x28) = 1;
        At<void*>(frame, 0x38) = (u8*)self + 0x40;
        At<u8>(frame, 0x40) = 1;
        At<void*>(frame, 0x50) = (u8*)self + 0x44;
        At<u8>(frame, 0x58) = 1;
        At<u32>(frame, 0x60) = 0xCEAFD99C;
        At<u8>(frame, 0x70) = 1;
        At<u8>(frame, 0x88) = 1;
        m2 = 6;
    }
    At<void*>(frame, 0x90) = frame;
    At<u64>(frame, 0x98) = (u64)m2;
    u64 r0 = ResolveBindings5C5690(v1, frame + 0x90);
    return (u32)r0 & 1;
}
