// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_71000D79A4(void*) __asm__("Fn_71000D79A4");
void Fn_71000D7A14(void*, u32) __asm__("Fn_71000D7A14");

struct ObjD787C {
    u8 mPad0[0x44];
    u32 mUnk44;  // 0x44
    u8 mPad48[0x20];
    u32 mUnk68;  // 0x68
    u32 mUnk6C;  // 0x6C
    u32 mUnk70;  // 0x70
    u32 mUnk74;  // 0x74
};

void Fn_71000D787C(ObjD787C* self) __asm__("Fn_71000D787C");

// 0x71000D787C
void Fn_71000D787C(ObjD787C* self) {
    alignas(16) u8 frame[0x20];
    At<u32>(frame, 0x8) = 0x0;
    Fn_71000D79A4((u8*)self + 0x38);
    u32 v0 = self->mUnk44;
    u32 m0;
    if ((u32)(v0 + 0x1u) != 0) {
        At<u32>(frame, 0x8) = 0x1;
        At<u32>(frame, 0xC) = v0;
        self->mUnk44 = 0xFFFFFFFF;
        m0 = 0x1;
    } else {
        m0 = 0x0;
    }
    Fn_71000D79A4((u8*)self + 0x48);
    u32 v1 = self->mUnk68;
    u32 m2;
    if ((u32)(v1 + 0x1u) != 0) {
        u64 t0 = (u64)((frame + 0xC)) + ((u64)(u32)m0 << 2);
        At<u32>((void*)t0, 0x0) = v1;
        u32 t1 = (u32)(m0 + 0x1u);
        At<u32>(frame, 0x8) = t1;
        self->mUnk68 = 0xFFFFFFFF;
        m2 = t1;
    } else {
        m2 = m0;
    }
    Fn_71000D79A4((u8*)self + 0x50);
    u32 v2 = self->mUnk6C;
    u32 m4;
    if ((u32)(v2 + 0x1u) != 0) {
        u64 t2 = (u64)((frame + 0xC)) + ((u64)(u32)m2 << 2);
        At<u32>((void*)t2, 0x0) = v2;
        u32 t3 = (u32)(m2 + 0x1u);
        At<u32>(frame, 0x8) = t3;
        self->mUnk6C = 0xFFFFFFFF;
        m4 = t3;
    } else {
        m4 = m2;
    }
    Fn_71000D79A4((u8*)self + 0x58);
    u32 v3 = self->mUnk70;
    u32 m6;
    if ((u32)(v3 + 0x1u) != 0) {
        u64 t4 = (u64)((frame + 0xC)) + ((u64)(u32)m4 << 2);
        At<u32>((void*)t4, 0x0) = v3;
        u32 v4 = At<u32>(frame, 0x8);
        u32 t5 = (u32)(v4 + 0x1u);
        At<u32>(frame, 0x8) = t5;
        self->mUnk70 = 0xFFFFFFFF;
        m6 = t5;
    } else {
        m6 = m4;
    }
    Fn_71000D79A4((u8*)self + 0x60);
    u32 v5 = self->mUnk74;
    u32 m8;
    if ((u32)(v5 + 0x1u) != 0) {
        u64 t6 = (u64)((frame + 0xC)) + ((u64)(s32)m6 << 2);
        At<u32>((void*)t6, 0x0) = v5;
        u32 v6 = At<u32>(frame, 0x8);
        u32 t7 = (u32)(v6 + 0x1u);
        At<u32>(frame, 0x8) = t7;
        self->mUnk74 = 0xFFFFFFFF;
        m8 = t7;
    } else {
        m8 = m6;
    }
    Fn_71000D7A14((frame + 0xC), (u64)m8);
}
