// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71000C3ED4(u64, u64, void*, void*, f32) __asm__("Fn_71000C3ED4");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct ObjFCA4F0 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x90];
    f32 mUnkB8;  // 0xB8
    f32 mUnkBC;  // 0xBC
    f32 mUnkC0;  // 0xC0
    u8 mPadC4[0xC];
    u64 mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
    u64 mUnkE0;  // 0xE0
};

void InitFCA4F0(ObjFCA4F0* self, u64 a1);

// 0x7100FCA4F0
void InitFCA4F0(ObjFCA4F0* self, u64 a1) {
    alignas(8) u8 loc8[0x38];
    u64 v0 = self->mUnkD0;
    u64 m0;
    if (v0 == 0) {
        m0 = (u64)(u64)self;
    } else {
        u64 v1 = self->mUnk20;
        u32 v2 = self->mUnk18;
        At<u32>(loc8, 0x0) = v2;
        f32 v3 = self->mUnkB8;
        u64 v4 = At<u64>((void*)v1, 0x38);
        At<u8>(loc8, 0x34) = 0x1;
        Fn_memcpy((loc8 + 0x4), v4, 0x30);
        u64 r1 = Fn_71000C3ED4(v0, a1, self, (loc8 + 0x0), v3);
        m0 = r1;
    }
    u64 v5 = self->mUnkD8;
    u64 m1;
    if (v5 == 0) {
        m1 = m0;
    } else {
        u64 v6 = self->mUnk20;
        u32 v7 = self->mUnk18;
        At<u32>(loc8, 0x0) = v7;
        f32 v8 = self->mUnkBC;
        u64 v9 = At<u64>((void*)v6, 0x38);
        At<u8>(loc8, 0x34) = 0x1;
        Fn_memcpy((loc8 + 0x4), v9, 0x30);
        u64 r3 = Fn_71000C3ED4(v5, a1, self, (loc8 + 0x0), v8);
        m1 = r3;
    }
    u64 v10 = self->mUnkE0;
    u64 m2;
    if (v10 == 0) {
        m2 = m1;
    } else {
        u64 v11 = self->mUnk20;
        u32 v12 = self->mUnk18;
        At<u32>(loc8, 0x0) = v12;
        f32 v13 = self->mUnkC0;
        u64 v14 = At<u64>((void*)v11, 0x38);
        At<u8>(loc8, 0x34) = 0x1;
        Fn_memcpy((loc8 + 0x4), v14, 0x30);
        u64 r5 = Fn_71000C3ED4(v10, a1, self, (loc8 + 0x0), v13);
        m2 = r5;
    }

}
