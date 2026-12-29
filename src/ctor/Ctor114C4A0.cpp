// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void SetCurve(void*, void*) __asm__("Fn_7100341A94");
void Fn_7100343F20(void*, void*, u32, void*, u64, u64, u64, u32) __asm__("Fn_7100343F20");
void QueueUpdate(void*, void*, u64) __asm__("Fn_71006BAB18");
u32 Fn_7100E04930(void*, u32) __asm__("Fn_7100E04930");
u64 Free(u64) __asm__("_Z4FreePv");

struct Obj114C4A0 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x70];
    u64 mUnk80;  // 0x80
    u8 mPad88[0x70];
    u32 mUnkF8;  // 0xF8
    u8 mPadFC[0x4];
    u64 mUnk100;  // 0x100
    u64 mUnk108;  // 0x108
    u8 mUnk110;  // 0x110
};

u64 Init114C4A0(Obj114C4A0* self, u8* a1, u8* a2);

// 0x710114C4A0
u64 Init114C4A0(Obj114C4A0* self, u8* a1, u8* a2) {
    alignas(16) u8 loc10[0x10];
    alignas(16) u8 loc0[0x10];
    self->mUnkF8 = 0;
    Free(self->mUnk100);
    self->mUnk110 = 0;
    At<u64>(self, 0xF8) = 0;
    asm volatile("" : : : "memory");
    self->mUnk100 = 0;
    self->mUnk108 = 0;
    u64 method = At<u64>(At<u64>(a1, 0), 0x100);
    At<u64>(loc10, 0) = 0;
    At<u64>(loc10, 8) = 0;
    At<u64>(loc0, 0) = 0;
    At<u64>(loc0, 8) = 0;
    u32 made2 = ((u32 (*)(void*))method)(a1);
    u32 made3 = At<u8>(self->mUnk08, 0x54);
    u64 picked = made3 == 0 ? 0 : (u64)(loc10);
    Fn_7100343F20(a2, a1, made2, loc0, 0, 0, picked, 0);
    if ((s32)At<u32>(loc0, 0) >= 2) {
        SetCurve((u8*)self + 0x18, loc0);
        u32 made4 = At<u8>(self->mUnk08, 0x54);
        if (made4 != 0) {
            u32 first = At<u32>(loc10, 0);
            u32 value4 = At<u32>(loc10, 4);
            u64 second = At<u64>(loc10, 8);
            At<u64>(loc10, 0) = 0;
            At<u64>(loc10, 8) = 0;
            u32 made5 = Fn_7100E04930((u8*)self + 0x18, 0);
            f32 inner = At<f32>((self->mUnk80 + (((u64)(u32)made5) << 2)), 0);
            self->mUnkF8 = 0;
            Free(self->mUnk100);
            self->mUnkF8 = first;
            At<u32>(self, 0xFC) = value4;
            self->mUnk100 = second;
            At<u32>(self, 0x108) = 0;
            At<f32>(self, 0x10C) = inner;
            self->mUnk110 = 1;
        }
    } else {
        QueueUpdate(a2 + 0x38, a1, 0);
    }
    Free(At<u64>(loc0, 8));
    u64 made6 = Free(At<u64>(loc10, 8));
    return made6;
}
