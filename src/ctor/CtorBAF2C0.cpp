// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct ObjBAF2C0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u8 mPad30[0x8];
    u32 mUnk38;  // 0x38
};

u64 InitBAF2C0(ObjBAF2C0* self, u8* a1, u8* a2, u64 a3, u8* a4, u8* a5, u8* a6, u8* a7);

// 0x7100BAF2C0
u64 InitBAF2C0(ObjBAF2C0* self, u8* a1, u8* a2, u64 a3, u8* a4, u8* a5, u8* a6, u8* a7) {
    alignas(16) u8 frame[0x10];
    u64 v0 = self->mUnk20;
    if (v0 == 0) {
        u64 r0 = Fn__ZnamPKcPv(0x1010, G_71013B3A56, 0x0);
        At<u64>((void*)r0, 0x0) = 0x0;
        At<u64>((void*)r0, 0x8) = 0x0;
        u64 v1 = self->mUnk20;
        At<u64>((void*)r0, 0x8) = v1;
        if (v1 != 0) {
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
    u64 m7;
    if (v5 == 0) {
        u64 v6 = At<u64>(a4, 0x0);
        u64 r1 = ((u64 (*)(void*))v6)((u8*)self + 0x20);
        self->mUnk10 = r1;
        self->mUnk18 = a3;
        self->mUnk00 = r1;
        self->mUnk08 = a3;
        m7 = r1;
    } else {
        u64 v7 = At<u64>(a2, 0x0);
        u64 v8 = At<u64>(a2, 0x8);
        At<u64>(frame, 0x0) = v7;
        At<u64>(frame, 0x8) = v8;
        u64 v9 = At<u64>(a7, 0x0);
        u64 r2 = ((u64 (*)(void*))v9)((frame + 0x0));
        u64 v10 = At<u64>(frame, 0x0);
        u64 m3;
        if (v10 == 0) {
            u64 v11 = At<u64>(a6, 0x0);
            ((void (*)(void*, void*))v11)(self, (u8*)self + 0x20);
            u64 v12 = At<u64>(a5, 0x0);
            u64 r4 = ((u64 (*)(void*))v12)((u8*)self + 0x20);
            At<u64>(frame, 0x0) = r4;
            At<u64>(frame, 0x8) = a3;
            m3 = r4;
        } else {
            m3 = r2;
        }
        u64 v13 = At<u64>(frame, 0x0);
        u64 v14 = At<u64>(frame, 0x8);
        At<u64>(a2, 0x0) = v13;
        At<u64>(a2, 0x8) = v14;
        m7 = m3;
    }
    u64 v15 = At<u64>(a2, 0x0);
    u64 v16 = At<u64>(a2, 0x8);
    u64 t0 = (u64)(v15 + (v16 << 5));
    At<u64>((void*)t0, 0x10) = 0x0;
    At<u64>((void*)t0, 0x20) = 0x0;
    At<u64>((void*)t0, 0x28) = 0x0;
    At<u64>((void*)t0, 0x18) = 0x0;
    u64 v17 = At<u64>(a1, 0x0);
    At<u64>((void*)t0, 0x10) = v17;
    u64 v18 = At<u64>(a1, 0x8);
    u64 v19 = At<u64>(a1, 0x10);
    At<u64>((void*)t0, 0x18) = v18;
    At<u64>((void*)t0, 0x20) = v19;
    u64 v20 = At<u64>(a1, 0x18);
    At<u64>((void*)t0, 0x28) = v20;
    if (v20 != 0) {
        At<void*>((void*)t0, 0x10) = (u8*)t0 + 0x10;
    }
    u32 v21 = self->mUnk38;
    u32 t1 = (u32)(v21 + 0x1u);
    self->mUnk38 = t1;
    return m7;
}
