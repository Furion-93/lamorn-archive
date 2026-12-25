// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
void Fn_7100ADC0A8(void*, u64, u64) __asm__("Fn_7100ADC0A8");
void Fn_7100ADC33C(void*, void*, u64, u64) __asm__("Fn_7100ADC33C");
u64 Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct ObjADC1DC {
    u8 mPad0[0x50];
    u32 mUnk50;  // 0x50
    u8 mPad54[0x28];
    u8 mUnk7C;  // 0x7C
    u8 mPad7D[0xB];
    u32 mUnk88;  // 0x88
    u8 mPad8C[0x8C];
    u32 mUnk118;  // 0x118
    u8 mPad11C[0xF0];
    u32 mUnk20C;  // 0x20C
    u8 mPad210[0x8];
    u64 mUnk218;  // 0x218
    u64 mUnk220;  // 0x220
    u64 mUnk228;  // 0x228
    u8 mPad230[0x2];
    u8 mUnk232;  // 0x232
};

void InitADC1DC(ObjADC1DC* self, u8* a1, u64 a2);

// 0x7100ADC1DC
void InitADC1DC(ObjADC1DC* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0x80];
    u64 v0 = At<u64>(a1, 0x8);
    u32 v1 = At<u32>((void*)v0, 0x18);
    u64 m16;
    if (v1 == 0) {
        self->mUnk88 = 0x0;  // cold
        At<u64>(self, 0x80) = 0xFFFFFFFF;  // cold
        self->mUnk228 = 0xFFFFFFFF00000000;  // cold
        At<u64>(self, 0x180) = 0x0;  // cold
        self->mUnk20C = 0x0;  // cold
        m16 = (u64)(u64)self;  // cold
    } else {
        u64 v2 = At<u64>(self, 0x180);
        if (!(v2 == (u64)(u64)a1)) {
            At<u64>(self, 0x80) = 0xFFFFFFFF;
            self->mUnk88 = 0x0;
            self->mUnk228 = 0xFFFFFFFF00000000;
            self->mUnk20C = 0x0;
            At<void*>(self, 0x180) = a1;
            self->mUnk118 = 0x1;
            u32 v3 = At<u32>((void*)v0, 0x18);
            Fn_7100ADC33C((u8*)self + 0x80, (u8*)self + 0x110, a2, (u64)v3);
        }
        u64 v4 = (u64)(s32)At<u32>(self, 0x80);
        u64 m10;
        if ((u32)((u32)v4 + 0x1u) == 0) {
            u64 v5 = At<u64>(G_71013CB294, 0);  // cold
            u64 v6 = At<u64>(G_71013CB294, 0x8);  // cold
            u32 v7 = At<u32>(G_71013CB294, 0x10);  // cold
            At<u64>(frame, 0x0) = v5;  // cold
            At<u64>(frame, 0x8) = v6;  // cold
            At<u32>(frame, 0x10) = v7;  // cold
            At<u64>(frame, 0x14) = v5;  // cold
            At<u64>(frame, 0x1C) = v6;  // cold
            At<u32>(frame, 0x24) = v7;  // cold
            At<u64>(frame, 0x28) = v5;  // cold
            At<u64>(frame, 0x30) = v6;  // cold
            At<u32>(frame, 0x38) = v7;  // cold
            At<u64>(frame, 0x3C) = v5;  // cold
            At<u64>(frame, 0x44) = v6;  // cold
            At<u32>(frame, 0x4C) = v7;  // cold
            u64 r1 = Fn_memcpy(self, (frame + 0x0), 0x50);  // cold
            At<u64>(self, 0x54) = 0x0;  // cold
            At<u64>(self, 0x5C) = 0x0;  // cold
            self->mUnk50 = 0x3F800000;  // cold
            At<u64>(self, 0x64) = 0x0;  // cold
            At<u64>(self, 0x6C) = 0x0;  // cold
            At<u64>(self, 0x74) = 0x0;  // cold
            self->mUnk7C = 0x0;  // cold
            m10 = r1;  // cold
        } else {
            u64 v8 = At<u64>((void*)v0, 0x20);
            u64 v9 = (u64)(s32)At<u32>(self, 0x84);
            u64 t0 = (u64)(v8 + (v4 << 5));
            u64 v10 = At<u64>((void*)t0, 0x18);
            u64 t2 = (u64)&((Elem10*)((u8*)v10))[v9];
            u64 v11 = At<u64>((void*)t2, 0x0);
            Fn_7100ADC0A8((frame + 0x0), v11, a2);
            u64 r3 = Fn_memcpy(self, (frame + 0x0), 0x7D);
            m10 = r3;
        }
        self->mUnk232 = 0x1;
        self->mUnk220 = 0x0;
        self->mUnk218 = 0x0;
        m16 = m10;
    }

}
