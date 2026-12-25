// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_GetParamC0AF4F1D(u64) __asm__("_Z16GetParamC0AF4F1DPK8ParamSet");
u64 Fn_GetParamE860F513(u64) __asm__("_Z16GetParamE860F513PK8ParamSet");
u64 Fn_ResolveBindings5C5690(u64, void*) __asm__("_Z21ResolveBindings5C5690PK8ParamSetPK20KeyBindingList5C5690");

struct ObjA9B8FC {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xD50];
    u32 mUnkD78;  // 0xD78
    u32 mUnkD7C;  // 0xD7C
};

u32 Fn_7100A9B8FC(ObjA9B8FC* self) __asm__("Fn_7100A9B8FC");

// 0x7100A9B8FC
u32 Fn_7100A9B8FC(ObjA9B8FC* self) {
    alignas(16) u8 frame[0x130];
    u64 v0 = self->mUnk20;
    u64 r0 = Fn_GetParamE860F513(v0);
    self->mUnkD78 = (u32)r0;
    u64 v1 = self->mUnk20;
    u64 r1 = Fn_GetParamC0AF4F1D(v1);
    u64 v2 = self->mUnk20;
    At<u32>(frame, 0x0) = 0xBCA078F7;
    At<void*>(frame, 0x8) = (u8*)self + 0xD80;
    At<u32>(frame, 0x18) = 0x6548CFCC;
    At<void*>(frame, 0x20) = (u8*)self + 0xD88;
    At<u32>(frame, 0x30) = 0x1F969D66;
    At<void*>(frame, 0x38) = (u8*)self + 0xD8C;
    At<u32>(frame, 0x48) = 0x16169AEA;
    At<void*>(frame, 0x50) = (u8*)self + 0xD94;
    At<u32>(frame, 0x60) = 0xEFED81F1;
    At<void*>(frame, 0x68) = (u8*)self + 0xD98;
    At<u32>(frame, 0x78) = 0x2095A979;
    At<void*>(frame, 0x80) = (u8*)self + 0xD9C;
    At<u32>(frame, 0x90) = 0x8F6C4769;
    At<void*>(frame, 0x98) = (u8*)self + 0xDA0;
    self->mUnkD7C = (u32)r1;
    At<u32>(frame, 0xA8) = 0x91E6BDC4;
    At<void*>(frame, 0xB0) = (u8*)self + 0xD84;
    At<u8>(frame, 0x10) = 0x1;
    At<u8>(frame, 0x28) = 0x1;
    At<u8>(frame, 0x40) = 0x1;
    At<u8>(frame, 0x58) = 0x1;
    At<u8>(frame, 0x70) = 0x1;
    At<u8>(frame, 0x88) = 0x1;
    At<u8>(frame, 0xA0) = 0x1;
    At<u8>(frame, 0xB8) = 0x1;
    At<u32>(frame, 0xC0) = 0xCEAFD99C;
    At<void*>(frame, 0xC8) = (u8*)self + 0xDA4;
    At<u8>(frame, 0xD0) = 0x1;
    u64 r2 = Fn_GetParamE860F513(v2);
    self->mUnkD78 = (u32)r2;
    u64 v3 = self->mUnk20;
    At<u32>(frame, 0xD8) = 0x0;
    At<void*>(frame, 0xE0) = (u8*)self + 0xD78;
    At<u8>(frame, 0xE8) = 0x1;
    u64 r3 = Fn_GetParamC0AF4F1D(v3);
    self->mUnkD7C = (u32)r3;
    At<u32>(frame, 0x108) = 0x949E5BBE;
    At<void*>(frame, 0x110) = (u8*)self + 0xD90;
    At<u32>(frame, 0xF0) = 0x0;
    At<void*>(frame, 0xF8) = (u8*)self + 0xD7C;
    At<u8>(frame, 0x100) = 0x1;
    At<u8>(frame, 0x118) = 0x0;
    At<void*>(frame, 0x120) = (frame + 0x0);
    At<u64>(frame, 0x128) = 0xC;
    u64 r4 = Fn_ResolveBindings5C5690(v2, (frame + 0x120));
    u32 t0 = (u32)((u32)r4 & 0x1u);
    return t0;
}
