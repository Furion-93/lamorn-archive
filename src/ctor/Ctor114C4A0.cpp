// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

template <int N>
struct Copy4 {
    u32 mData[N / 4];
};

void SetCurve(void*, void*) __asm__("Fn_7100341A94");
void Fn_7100343F20(void*, void*, u64, void*, u64, u64, u64, u32) __asm__("Fn_7100343F20");
void QueueUpdate(void*, void*, u64) __asm__("Fn_71006BAB18");
u32 Fn_7100E04930(void*, u64) __asm__("Fn_7100E04930");
void Free(u64) __asm__("_Z4FreePv");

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

void Init114C4A0(Obj114C4A0* self, u8* a1, u8* a2);

// 0x710114C4A0
void Init114C4A0(Obj114C4A0* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x20];
    self->mUnkF8 = 0;
    Free(self->mUnk100);
    self->mUnk110 = 0;
    At<u64>(self, 0xF8) = 0;
    self->mUnk100 = 0;
    self->mUnk108 = 0;
    u64 v2 = At<u64>(At<u64>(a1, 0), 0x100);
    At<u64>(frame, 0x10) = 0;
    At<u64>(frame, 0x18) = 0;
    At<u64>(frame, 0) = 0;
    At<u64>(frame, 0x8) = 0;
    u32 r1 = ((u32 (*)(void*))v2)(a1);
    u64 t0 = (u64)((At<u8>(self->mUnk08, 0x54) == 0) ? 0 : (u64)(frame + 0x10));
    Fn_7100343F20(a2, a1, (u64)(u32)r1, frame, 0, 0, t0, 0);
    if ((s32)At<u32>(frame, 0) < (s32)2) {
        QueueUpdate((u8*)a2 + 0x38, a1, 0);  // cold
    } else {
        SetCurve((u8*)self + 0x18, frame);  // warm 1
        if (At<u8>(self->mUnk08, 0x54) != 0) {  // warm 1
            At<Copy4<8>>(self, 0xF8) = At<Copy4<8>>(frame, 0x10);  // warm 1
            u64 v10 = At<u64>(frame, 0x18);  // warm 1
            At<u64>(frame, 0x10) = 0;  // warm 1
            At<u64>(frame, 0x18) = 0;  // warm 1
            u32 r5 = Fn_7100E04930((u8*)self + 0x18, 0);  // warm 1
            u64 t1 = (u64)((u8*)self->mUnk80) + ((u64)(u32)r5 << 2);  // warm 1
            f32 v12 = At<f32>(t1, 0);  // warm 1
            u64 v13 = self->mUnk100;  // warm 1
            self->mUnkF8 = 0;  // warm 1
            Free(v13);  // warm 1
            self->mUnk100 = v10;  // warm 1
            At<u32>(self, 0x108) = 0;  // warm 1
            At<f32>(self, 0x10C) = v12;  // warm 1
            self->mUnk110 = 1;  // warm 1
        }
    }
    Free(At<u64>(frame, 0x8));
    Free(At<u64>(frame, 0x18));
}
