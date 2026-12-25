// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101A33E58[] __asm__("g_7101A33E58") __attribute__((aligned(8)));
extern u8 G_7101A33E5C[] __asm__("g_7101A33E5C") __attribute__((aligned(4)));
extern u8 G_7101A33E60[] __asm__("g_7101A33E60") __attribute__((aligned(8)));
u64 Fn_7100B000E0(void*, void*, u64) __asm__("Fn_7100B000E0");
u64 Fn_GetParamE860F513(u64) __asm__("_Z16GetParamE860F513PK8ParamSet");
u64 Fn_ResolveBindings5C5690(u64, void*) __asm__("_Z21ResolveBindings5C5690PK8ParamSetPK20KeyBindingList5C5690");

struct ObjAFFF3C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x5B4];
    u32 mUnk5DC;  // 0x5DC
    u32 mUnk5E0;  // 0x5E0
    u32 mUnk5E4;  // 0x5E4
    u32 mUnk5E8;  // 0x5E8
};

u32 InitAFFF3C(ObjAFFF3C* self, u8* a1);

// 0x7100AFFF3C
u32 InitAFFF3C(ObjAFFF3C* self, u8* a1) {
    alignas(16) u8 frame[0xC0];
    u32 v0 = At<u32>(G_7101A33E58, 0);
    u64 r0 = Fn_7100B000E0(self, (u8*)a1 + 0x38, (u64)v0);
    u32 m0;
    if (r0 == 0) {
        u32 v1 = self->mUnk5DC;  // cold
        m0 = v1;  // cold
    } else {
        u32 v2 = At<u32>((void*)r0, 0x18);
        self->mUnk5DC = v2;
        m0 = v2;
    }
    u32 v3 = At<u32>(G_7101A33E5C, 0);
    u64 r1 = Fn_7100B000E0(self, (u8*)a1 + 0x38, (u64)v3);
    u32 m1;
    if (r1 == 0) {
        u32 v4 = self->mUnk5E0;  // cold
        m1 = v4;  // cold
    } else {
        u32 v5 = At<u32>((void*)r1, 0x18);
        self->mUnk5E0 = v5;
        m1 = v5;
    }
    u32 v6 = At<u32>(G_7101A33E60, 0);
    u32 t0 = (u32)((((u32)(m0 + 0x1u) != 0) ? (u32)(m1 + 0x1u) != 0 : 0) ? 1 : 0);
    u64 r2 = Fn_7100B000E0(self, (u8*)a1 + 0x38, (u64)v6);
    u32 m2;
    if (r2 == 0) {
        u32 v7 = self->mUnk5E4;  // cold
        m2 = v7;  // cold
    } else {
        u32 v8 = At<u32>((void*)r2, 0x18);
        self->mUnk5E4 = v8;
        m2 = v8;
    }
    u32 t1 = (u32)(t0 ^ 0x1u);
    u32 t2 = (u32)(((u32)(m2 + 0x1u) != 0) ? t1 : 0x0u + 1);
    u64 m3;
    if (((t2 >> 0) & 1) != 0) {
        m3 = 0x0;  // cold
    } else {
        u64 v9 = self->mUnk20;
        u64 r3 = Fn_GetParamE860F513(v9);
        u64 v10 = self->mUnk20;
        At<u32>(frame, 0x8) = 0xBCA078F7;
        At<void*>(frame, 0x10) = (u8*)self + 0x5EC;
        At<u32>(frame, 0x20) = 0x6548CFCC;
        At<void*>(frame, 0x28) = (u8*)self + 0x5F0;
        At<u32>(frame, 0x38) = 0x4A8D8E14;
        At<void*>(frame, 0x40) = (u8*)self + 0x5F4;
        At<u32>(frame, 0x50) = 0xC0AF4F1D;
        At<void*>(frame, 0x58) = (u8*)self + 0x5F8;
        self->mUnk5E8 = (u32)r3;
        At<u32>(frame, 0x68) = 0x8F6C4769;
        At<void*>(frame, 0x70) = (u8*)self + 0x5FC;
        At<u8>(frame, 0x18) = 0x1;
        At<u8>(frame, 0x30) = 0x1;
        At<u8>(frame, 0x48) = 0x1;
        At<u8>(frame, 0x60) = 0x1;
        At<u8>(frame, 0x78) = 0x1;
        At<u32>(frame, 0x80) = 0x91E6BDC4;
        At<void*>(frame, 0x88) = (u8*)self + 0x600;
        At<u8>(frame, 0x90) = 0x1;
        u64 r4 = Fn_GetParamE860F513(v10);
        self->mUnk5E8 = (u32)r4;
        At<u32>(frame, 0x98) = 0x0;
        At<void*>(frame, 0xA0) = (u8*)self + 0x5E8;
        At<u8>(frame, 0xA8) = 0x1;
        At<void*>(frame, 0xB0) = (frame + 0x8);
        At<u64>(frame, 0xB8) = 0x7;
        u64 r5 = Fn_ResolveBindings5C5690(v10, (frame + 0xB0));
        m3 = r5;
    }
    u32 t3 = (u32)((u32)m3 & 0x1u);
    return t3;
}
