// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

template <int N>
struct Copy8 {
    u64 mData[N / 8];
};
template <int N>
struct Copy4 {
    u32 mData[N / 4];
};

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
u64 RawMemcpy(u64, void*, u64) __asm__("memcpy");

struct ObjC48CC {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
};

u64 InitC48CC(ObjC48CC* self, u8* a1, u8* a2, u64 a3, u8* a4, u8* a5, u8* a6, u8* a7);

// 0x71000C48CC
u64 InitC48CC(ObjC48CC* self, u8* a1, u8* a2, u64 a3, u8* a4, u8* a5, u8* a6, u8* a7) {
    alignas(16) u8 frame[0x10];
    if (self->mUnk20 == 0) {
        u64 r0 = AllocTagged(0xFE0, 2, 1, 8, kAllocTag, G_710139F555);
        At<u64>(r0, 0) = 0;
        At<u64>(r0, 0x8) = 0;
        u64 v1 = self->mUnk20;
        At<u64>(r0, 0x8) = v1;
        if (v1 != 0) {
            At<u64>(v1, 0) = r0;
        }
        At<void*>(self, 0x30) = ((u8*)self->mUnk30) + 0x1;
        if (self->mUnk20 == v1) {
            self->mUnk20 = r0;
        }
        if (self->mUnk28 == 0) {
            self->mUnk28 = r0;
        }
    }
    u64 v5 = At<u64>(a2, 0);
    u64 m15;
    if (v5 == 0) {
        u64 r1 = ((u64 (*)(void*))At<u64>(a4, 0))((u8*)self + 0x20);
        self->mUnk10 = r1;
        self->mUnk18 = a3;
        self->mUnk00 = r1;
        self->mUnk08 = a3;
        m15 = r1;
    } else {
        At<Copy8<16>>(frame, 0) = At<Copy8<16>>(a2, 0);
        u64 r2 = ((u64 (*)(void*))At<u64>(a7, 0))(frame);
        u64 v10 = At<u64>(frame, 0);
        u64 m7;
        if (v10 != 0) {
            m7 = r2;
        } else {
            ((void (*)(void*, void*))At<u64>(a6, 0))(self, (u8*)self + 0x20);
            u64 r4 = ((u64 (*)(void*))At<u64>(a5, 0))((u8*)self + 0x20);
            At<u64>(frame, 0) = r4;
            At<u64>(frame, 0x8) = a3;
            m7 = r4;
        }
        At<Copy8<16>>(a2, 0) = At<Copy8<16>>(frame, 0);
        m15 = m7;
    }
    u64 v15 = At<u64>(a2, 0);
    u64 v16 = At<u64>(a2, 0x8);
    u64 t0 = (u64)((u64)((u64)v15 + 0x10) + v16 * 0x58ull);
    At<Copy4<12>>(t0, 0) = At<Copy4<12>>(a1, 0);
    At<u8>(t0, 0x3C) = (u8)At<u8>(a1, 0x3C);
    u32 v20 = At<u8>(a1, 0x3C);
    u64 m25;
    if (v20 == 0) {
        m25 = m15;
    } else {
        u64 t1 = (u64)((u64)((u64)v15 + 0x10) + v16 * 0x58ull);
        u64 r5 = RawMemcpy(t1 + 0xCull, (u8*)a1 + 0xC, 0x30);
        m25 = r5;
    }
    u64 t3 = (u64)((u64)((u64)v15 + 0x10) + v16 * 0x58ull);
    At<Copy8<16>>(t3, 0x40) = At<Copy8<16>>(a1, 0x40);
    u64 v23 = At<u64>(a1, 0x50);
    At<u64>(t3, 0x50) = v23;
    ADD_REF_COUNT(v23);
    u32 v24 = self->mUnk38;
    self->mUnk38 = v24 + 1;
    return m25;
}
