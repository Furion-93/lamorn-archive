// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Free(u64) __asm__("_Z4FreePv");

struct Obj3F86C {
    u8 mPad00[0x240];
    u32 mUnk240;  // 0x240
    u8 mPad244[0x4];
    u64 mUnk248;  // 0x248
    u64 mUnk250;  // 0x250
    u64 mUnk258;  // 0x258
    u64 mUnk260;  // 0x260
    u64 mUnk268;  // 0x268
    u64 mUnk270;  // 0x270
    u32 mUnk278;  // 0x278
    u32 mUnk27C;  // 0x27C
    u64 mUnk280;  // 0x280
    u64 mUnk288;  // 0x288
    u8 mPad290[0x8];
    u64 mUnk298;  // 0x298
    u64 mUnk2A0;  // 0x2A0
};

u64 Fn_710003F86C(Obj3F86C* self) __asm__("Fn_710003F86C");

// 0x710003F86C
u64 Fn_710003F86C(Obj3F86C* self) {
    alignas(16) u8 frame[0x60];
    At<u8>(frame, 0x8) = 0;
    self->mUnk240 = 0xFFFFFFFF;
    At<u64>(frame, 0xC) = 0;
    At<u64>(frame, 0x14) = FloatPair(0.0f, 1.0f);
    u64 v0 = At<u64>(frame, 0x8);
    u64 v1 = At<u64>(frame, 0x10);
    At<u64>(frame, 0x1C) = 0;
    u64 v2 = At<u64>(frame, 0x18);
    At<u64>(frame, 0x40) = 0x7F7FFFFFFF7FFFFF;
    At<u64>(frame, 0) = FloatBits(2.0f);
    At<u64>(frame, 0x24) = 0;
    At<u64>(frame, 0x2C) = 0;
    At<u64>(frame, 0x34) = 0;
    At<u32>(frame, 0x3C) = 0;
    At<u16>(frame, 0x48) = 0;
    At<u8>(frame, 0x4A) = 0;
    self->mUnk260 = v2;
    self->mUnk258 = v1;
    self->mUnk250 = v0;
    self->mUnk248 = FloatBits(2.0f);
    At<u64>(frame, 0x50) = 0;
    At<u64>(frame, 0x58) = 0;
    u64 m12;
    if ((u64)((u64)self + 0x248) == (u64)(frame)) {
        m12 = (u64)self;
    } else {
        u64 v3 = self->mUnk280;
        u64 v4 = self->mUnk270;
        self->mUnk278 = 0;
        u64 m4;
        if (v4 != v3) {
            u64 r0 = Free(v3);  // cold
            u64 v5 = At<u64>(frame, 0x20);  // cold
            u64 v6 = At<u64>(frame, 0x28);  // cold
            self->mUnk270 = 0;  // cold
            self->mUnk268 = v5;  // cold
            if (v6 == 0) {  // cold
                At<void*>(frame, 0x28) = (frame + 0x20);  // cold
            } else {
                if (v6 == (u64)(frame + 0x20)) {  // cold
                    At<void*>(self, 0x270) = (u8*)self + 0x268;  // cold
                } else {
                    self->mUnk270 = v6;  // cold
                }
            }
            m4 = r0;  // cold
        } else {
            self->mUnk268 = 0;
            self->mUnk270 = 0;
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
    self->mUnk288 = At<u64>(frame, 0x40);
    At<u32>(self, 0x28F) = At<u32>(frame, 0x47);
    u64 v12 = At<u64>(frame, 0x50);
    u64 v13 = At<u64>(frame, 0x58);
    self->mUnk298 = v12;
    self->mUnk2A0 = v13;
    return m12;
}
