// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct ObjBAF2C0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
};

u64 InitBAF2C0(ObjBAF2C0* self, u8* a1, u8* a2, u64 a3, u8* a4, u8* a5, u8* a6, u8* a7);

// 0x7100BAF2C0
u64 InitBAF2C0(ObjBAF2C0* self, u8* a1, u8* a2, u64 a3, u8* a4, u8* a5, u8* a6, u8* a7) {
    alignas(16) u8 frame[0x10];
    if (self->mUnk20 == 0) {
        u64 r0 = AllocArrayTagged(0x1010, kAllocTag, 0);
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
    u64 m7;
    if (v5 == 0) {
        u64 r1 = ((u64 (*)(void*))At<u64>(a4, 0))((u8*)self + 0x20);
        self->mUnk10 = r1;
        self->mUnk18 = a3;
        self->mUnk00 = r1;
        self->mUnk08 = a3;
        m7 = r1;
    } else {
        u64 v8 = At<u64>(a2, 0x8);
        At<u64>(frame, 0) = At<u64>(a2, 0);
        At<u64>(frame, 0x8) = v8;
        u64 r2 = ((u64 (*)(void*))At<u64>(a7, 0))((frame + 0));
        u64 v10 = At<u64>(frame, 0);
        u64 m3;
        if (v10 == 0) {
            ((void (*)(void*, void*))At<u64>(a6, 0))(self, (u8*)self + 0x20);
            u64 r4 = ((u64 (*)(void*))At<u64>(a5, 0))((u8*)self + 0x20);
            At<u64>(frame, 0) = r4;
            At<u64>(frame, 0x8) = a3;
            m3 = r4;
        } else {
            m3 = r2;
        }
        u64 v14 = At<u64>(frame, 0x8);
        At<u64>(a2, 0) = At<u64>(frame, 0);
        At<u64>(a2, 0x8) = v14;
        m7 = m3;
    }
    u8* t0 = (u8*)((u64)(At<u64>(a2, 0) + (At<u64>(a2, 0x8) << 5)));
    At<u64>(t0, 0x10) = 0;
    At<u64>(t0, 0x20) = 0;
    At<u64>(t0, 0x28) = 0;
    At<u64>(t0, 0x18) = 0;
    At<u64>(t0, 0x10) = At<u64>(a1, 0);
    u64 v18 = At<u64>(a1, 0x8);
    u64 v19 = At<u64>(a1, 0x10);
    At<u64>(t0, 0x18) = v18;
    At<u64>(t0, 0x20) = v19;
    u64 v20 = At<u64>(a1, 0x18);
    At<u64>(t0, 0x28) = v20;
    if (v20 != 0) {
        At<void*>(t0, 0x10) = t0 + 0x10;
    }
    u32 v21 = self->mUnk38;
    u32 t1 = (u32)(v21 + 1);
    self->mUnk38 = t1;
    return m7;
}
