// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_Free(u64) __asm__("_Z4FreePv");

struct Obj3F86C {
    u8 mPad0[0x240];
    u32 mUnk240;  // 0x240
    u8 mPad244[0x4];
    u64 mUnk248;  // 0x248
    u64 mUnk250;  // 0x250
    u64 mUnk258;  // 0x258
    u64 mUnk260;  // 0x260
    u64 mUnk268;  // 0x268
    u8 mPad270[0x8];
    u32 mUnk278;  // 0x278
    u32 mUnk27C;  // 0x27C
    u64 mUnk280;  // 0x280
    u8 mPad288[0x10];
    u64 mUnk298;  // 0x298
    u64 mUnk2A0;  // 0x2A0
};

u64 Fn_710003F86C(Obj3F86C* self) __asm__("Fn_710003F86C");

// 0x710003F86C
u64 Fn_710003F86C(Obj3F86C* self) {
    alignas(16) u8 frame[0x60];
    At<u8>(frame, 0x8) = 0x0;
    self->mUnk240 = 0xFFFFFFFF;
    At<u64>(frame, 0xC) = 0x0;
    At<u64>(frame, 0x14) = 0x3F80000000000000;
    u64 v0 = At<u64>(frame, 0x8);
    u64 v1 = At<u64>(frame, 0x10);
    At<u64>(frame, 0x1C) = 0x0;
    u64 v2 = At<u64>(frame, 0x18);
    At<u64>(frame, 0x40) = 0x7F7FFFFFFF7FFFFF;
    At<u64>(frame, 0x0) = 0x40000000;
    At<u64>(frame, 0x24) = 0x0;
    At<u64>(frame, 0x2C) = 0x0;
    At<u64>(frame, 0x34) = 0x0;
    At<u32>(frame, 0x3C) = 0x0;
    At<u16>(frame, 0x48) = 0x0;
    At<u8>(frame, 0x4A) = 0x0;
    self->mUnk260 = v2;
    self->mUnk258 = v1;
    self->mUnk250 = v0;
    self->mUnk248 = 0x40000000;
    At<u64>(frame, 0x50) = 0x0;
    At<u64>(frame, 0x58) = 0x0;
    u64 m12;
    if ((u64)((u64)self + 0x248) == (u64)(u64)((frame + 0x0))) {
        m12 = (u64)(u64)self;
    } else {
        u64 v3 = self->mUnk280;
        u64 v4 = At<u64>(self, 0x270);
        self->mUnk278 = 0x0;
        u64 m4;
        if (v4 != v3) {
            u64 r0 = Fn_Free(v3);  // cold
            u64 v5 = At<u64>(frame, 0x20);  // cold
            u64 v6 = At<u64>(frame, 0x28);  // cold
            At<u64>(self, 0x270) = 0x0;  // cold
            self->mUnk268 = v5;  // cold
            if (v6 == 0) {  // cold
                At<void*>(frame, 0x28) = (frame + 0x20);  // cold
            } else {
                if (v6 == (u64)(u64)((frame + 0x20))) {  // cold
                    At<void*>(self, 0x270) = (u8*)self + 0x268;  // cold
                } else {
                    At<u64>(self, 0x270) = v6;  // cold
                }
            }
            m4 = r0;  // cold
        } else {
            self->mUnk268 = 0x0;
            At<u64>(self, 0x270) = 0x0;
            At<void*>(frame, 0x28) = (frame + 0x20);
            m4 = v3;
        }
        u32 v7 = At<u32>(frame, 0x30);
        u32 v8 = At<u32>(frame, 0x34);
        self->mUnk278 = v7;
        u64 v9 = At<u64>(frame, 0x38);
        self->mUnk27C = v8;
        self->mUnk280 = v9;
        m12 = m4;
    }
    u64 v10 = At<u64>(frame, 0x40);
    At<u64>(self, 0x288) = v10;
    u32 v11 = At<u32>(frame, 0x47);
    At<u32>(self, 0x28F) = v11;
    u64 v12 = At<u64>(frame, 0x50);
    u64 v13 = At<u64>(frame, 0x58);
    self->mUnk298 = v12;
    self->mUnk2A0 = v13;
    return m12;
}
