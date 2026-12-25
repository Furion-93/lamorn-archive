// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_ResolveBindings5C5690(u64, void*) __asm__("_Z21ResolveBindings5C5690PK8ParamSetPK20KeyBindingList5C5690");

struct ObjB23EDC {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
};

u32 Fn_7100B23EDC(ObjB23EDC* self) __asm__("Fn_7100B23EDC");

// 0x7100B23EDC
u32 Fn_7100B23EDC(ObjB23EDC* self) {
    alignas(16) u8 frame[0x100];
    At<void*>(frame, 0x8) = (u8*)self + 0x440;
    At<u32>(frame, 0x18) = 0xA60A6693;
    At<void*>(frame, 0x20) = (u8*)self + 0x444;
    At<void*>(frame, 0x38) = (u8*)self + 0x448;
    At<u32>(frame, 0x30) = 0x228A335D;
    At<void*>(frame, 0x50) = (u8*)self + 0x44C;
    At<u32>(frame, 0x48) = 0xD5DCB013;
    At<void*>(frame, 0x68) = (u8*)self + 0x458;
    At<u32>(frame, 0x0) = 0xBCA078F7;
    u64 v0 = self->mUnk20;
    At<u32>(frame, 0x60) = 0x29CFC9F0;
    At<void*>(frame, 0x80) = (u8*)self + 0x450;
    At<u32>(frame, 0x78) = 0x2095A979;
    At<void*>(frame, 0x98) = (u8*)self + 0x454;
    At<u32>(frame, 0x90) = 0x24EB1A32;
    At<void*>(frame, 0xB0) = (u8*)self + 0x45C;
    At<u32>(frame, 0xA8) = 0x8F6C4769;
    At<void*>(frame, 0xC8) = (u8*)self + 0x460;
    At<u8>(frame, 0x10) = 0x1;
    At<u8>(frame, 0x28) = 0x1;
    At<u8>(frame, 0x40) = 0x1;
    At<u8>(frame, 0x58) = 0x1;
    At<u8>(frame, 0x70) = 0x1;
    At<u8>(frame, 0x88) = 0x1;
    At<u8>(frame, 0xA0) = 0x1;
    At<u8>(frame, 0xB8) = 0x1;
    At<u32>(frame, 0xC0) = 0xD0368513;
    At<u8>(frame, 0xD0) = 0x1;
    At<void*>(frame, 0xE0) = (u8*)self + 0x464;
    At<u8>(frame, 0xE8) = 0x1;
    At<u32>(frame, 0xD8) = 0x2C9D30B;
    At<void*>(frame, 0xF0) = (frame + 0x0);
    At<u64>(frame, 0xF8) = 0xA;
    u64 r0 = Fn_ResolveBindings5C5690(v0, (frame + 0xF0));
    u32 t0 = (u32)((u32)r0 & 0x1u);
    return t0;
}
