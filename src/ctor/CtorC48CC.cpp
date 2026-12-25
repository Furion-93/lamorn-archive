// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <int N>
struct Copy8 {
    u64 mData[N / 8];
};
template <int N>
struct Copy4 {
    u32 mData[N / 4];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
u64 Fn_memcpy(u64, void*, u64) __asm__("memcpy");

struct ObjC48CC {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u8 mPad30[0x8];
    u32 mUnk38;  // 0x38
};

u64 InitC48CC(ObjC48CC* self, u8* a1, u8* a2, u64 a3, u8* a4, u8* a5, u8* a6, u8* a7);

// 0x71000C48CC
u64 InitC48CC(ObjC48CC* self, u8* a1, u8* a2, u64 a3, u8* a4, u8* a5, u8* a6, u8* a7) {
    alignas(16) u8 frame[0x10];
    u64 v0 = self->mUnk20;
    if (!(v0 != 0)) {
        u64 r0 = Fn_AllocTagged(0xFE0, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
        At<u64>((void*)r0, 0x0) = 0x0;
        At<u64>((void*)r0, 0x8) = 0x0;
        u64 v1 = self->mUnk20;
        At<u64>((void*)r0, 0x8) = v1;
        if (!(v1 == 0)) {
            At<u64>((void*)v1, 0x0) = r0;
        }
        u64 v2 = At<u64>(self, 0x30);
        At<void*>(self, 0x30) = (u8*)v2 + 0x1;
        u64 v3 = self->mUnk20;
        if (!(v3 != v1)) {
            self->mUnk20 = r0;
        }
        u64 v4 = self->mUnk28;
        if (!(v4 != 0)) {
            self->mUnk28 = r0;
        }
    }
    u64 v5 = At<u64>(a2, 0x0);
    u64 m15;
    if (v5 == 0) {
        u64 v6 = At<u64>(a4, 0x0);
        u64 r1 = ((u64 (*)(void*))v6)((u8*)self + 0x20);
        self->mUnk10 = r1;
        self->mUnk18 = a3;
        self->mUnk00 = r1;
        self->mUnk08 = a3;
        m15 = r1;
    } else {
        At<Copy8<16>>(frame, 0x0) = At<Copy8<16>>(a2, 0x0);
        u64 v9 = At<u64>(a7, 0x0);
        u64 r2 = ((u64 (*)(void*))v9)((frame + 0x0));
        u64 v10 = At<u64>(frame, 0x0);
        u64 m7;
        if (v10 != 0) {
            m7 = r2;
        } else {
            u64 v11 = At<u64>(a6, 0x0);
            ((void (*)(void*, void*))v11)(self, (u8*)self + 0x20);
            u64 v12 = At<u64>(a5, 0x0);
            u64 r4 = ((u64 (*)(void*))v12)((u8*)self + 0x20);
            At<u64>(frame, 0x0) = r4;
            At<u64>(frame, 0x8) = a3;
            m7 = r4;
        }
        At<Copy8<16>>(a2, 0x0) = At<Copy8<16>>(frame, 0x0);
        m15 = m7;
    }
    u64 v15 = At<u64>(a2, 0x0);
    u64 v16 = At<u64>(a2, 0x8);
    u64 t0 = (u64)((u64)((u64)v15 + 0x10) + v16 * 0x58ull);
    At<Copy4<12>>((void*)t0, 0x0) = At<Copy4<12>>(a1, 0x0);
    u32 v19 = (u32)At<u8>(a1, 0x3C);
    At<u8>((void*)t0, 0x3C) = (u8)v19;
    u32 v20 = (u32)At<u8>(a1, 0x3C);
    u64 m25;
    if (v20 == 0) {
        m25 = m15;
    } else {
        u64 t1 = (u64)((u64)((u64)v15 + 0x10) + v16 * 0x58ull);
        u64 t2 = (u64)(t1 + 0xCull);
        u64 r5 = Fn_memcpy(t2, (u8*)a1 + 0xC, 0x30);
        m25 = r5;
    }
    u64 t3 = (u64)((u64)((u64)v15 + 0x10) + v16 * 0x58ull);
    At<Copy8<16>>((void*)t3, 0x40) = At<Copy8<16>>(a1, 0x40);
    u64 v23 = At<u64>(a1, 0x50);
    At<u64>((void*)t3, 0x50) = v23;
    __atomic_add_fetch((u32*)((u8*)v23 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u32 v24 = self->mUnk38;
    u32 t8 = (u32)(v24 + 0x1u);
    self->mUnk38 = t8;
    return m25;
}
