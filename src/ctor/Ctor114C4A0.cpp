// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <int N>
struct Copy4 {
    u32 mData[N / 4];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_7100341A94(void*, void*) __asm__("Fn_7100341A94");
void Fn_7100343F20(void*, void*, u64, void*, u64, u64, u64, u32) __asm__("Fn_7100343F20");
void Fn_71006BAB18(void*, void*, u64) __asm__("Fn_71006BAB18");
u32 Fn_7100E04930(void*, u64) __asm__("Fn_7100E04930");
void Fn_Free(u64) __asm__("_Z4FreePv");

struct Obj114C4A0 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x70];
    u64 mUnk80;  // 0x80
    u8 mPad88[0x78];
    u64 mUnk100;  // 0x100
    u8 mPad108[0x8];
    u8 mUnk110;  // 0x110
};

void Init114C4A0(Obj114C4A0* self, u8* a1, u8* a2);

// 0x710114C4A0
void Init114C4A0(Obj114C4A0* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x20];
    At<u32>(self, 0xF8) = 0x0;
    u64 v0 = self->mUnk100;
    Fn_Free(v0);
    self->mUnk110 = 0x0;
    At<u64>(self, 0xF8) = 0x0;
    self->mUnk100 = 0x0;
    At<u64>(self, 0x108) = 0x0;
    u64 v1 = At<u64>(a1, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x100);
    At<u64>(frame, 0x10) = 0x0;
    At<u64>(frame, 0x18) = 0x0;
    At<u64>(frame, 0x0) = 0x0;
    At<u64>(frame, 0x8) = 0x0;
    u32 r1 = ((u32 (*)(void*))v2)(a1);
    u64 v3 = self->mUnk08;
    u32 v4 = (u32)At<u8>((void*)v3, 0x54);
    u64 t0 = (u64)((v4 == 0x0u) ? 0x0ull : (u64)(u64)((frame + 0x10)));
    Fn_7100343F20(a2, a1, (u64)(u32)r1, (frame + 0x0), 0x0, 0x0, t0, 0x0);
    u32 v5 = At<u32>(frame, 0x0);
    if ((s32)v5 < (s32)0x2u) {
        Fn_71006BAB18((u8*)a2 + 0x38, a1, 0x0);  // cold
    } else {
        Fn_7100341A94((u8*)self + 0x18, (frame + 0x0));  // warm 1
        u64 v6 = self->mUnk08;  // warm 1
        u32 v7 = (u32)At<u8>((void*)v6, 0x54);  // warm 1
        if (!(v7 == 0)) {  // warm 1
            At<Copy4<8>>(self, 0xF8) = At<Copy4<8>>(frame, 0x10);  // warm 1
            u64 v10 = At<u64>(frame, 0x18);  // warm 1
            At<u64>(frame, 0x10) = 0x0;  // warm 1
            At<u64>(frame, 0x18) = 0x0;  // warm 1
            u32 r5 = Fn_7100E04930((u8*)self + 0x18, 0x0);  // warm 1
            u64 v11 = self->mUnk80;  // warm 1
            u64 t1 = (u64)((u8*)v11) + ((u64)(u32)(u32)r5 << 2);  // warm 1
            f32 v12 = At<f32>((void*)t1, 0x0);  // warm 1
            u64 v13 = self->mUnk100;  // warm 1
            At<u32>(self, 0xF8) = 0x0;  // warm 1
            Fn_Free(v13);  // warm 1
            self->mUnk100 = v10;  // warm 1
            At<u32>(self, 0x108) = 0x0;  // warm 1
            At<f32>(self, 0x10C) = v12;  // warm 1
            self->mUnk110 = 0x1;  // warm 1
        }
    }
    u64 v14 = At<u64>(frame, 0x8);
    Fn_Free(v14);
    u64 v15 = At<u64>(frame, 0x18);
    Fn_Free(v15);
}
