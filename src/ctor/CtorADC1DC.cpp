// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

extern u8 kNoRef[] __asm__("g_71013CB294") __attribute__((aligned(4)));
void Fn_7100ADC0A8(void*, u64, u64) __asm__("Fn_7100ADC0A8");
void Fn_7100ADC33C(void*, void*, u64, u64) __asm__("Fn_7100ADC33C");
u64 RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct ObjADC1DC {
    u8 mPad00[0x50];
    u32 mUnk50;  // 0x50
    u8 mPad54[0x28];
    u8 mUnk7C;  // 0x7C
    u8 mPad7D[0x3];
    u64 mUnk80;  // 0x80
    u32 mUnk88;  // 0x88
    u8 mPad8C[0x8C];
    u32 mUnk118;  // 0x118
    u8 mPad11C[0x64];
    u64 mUnk180;  // 0x180
    u8 mPad188[0x84];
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
    u32 v1 = At<u32>(v0, 0x18);
    u64 m16;
    if (v1 == 0) {
        self->mUnk88 = 0;  // cold
        self->mUnk80 = 0xFFFFFFFF;  // cold
        self->mUnk228 = 0xFFFFFFFF00000000;  // cold
        self->mUnk180 = 0;  // cold
        self->mUnk20C = 0;  // cold
        m16 = (u64)self;  // cold
    } else {
        if (!(self->mUnk180 == (u64)a1)) {
            self->mUnk80 = 0xFFFFFFFF;
            self->mUnk88 = 0;
            self->mUnk228 = 0xFFFFFFFF00000000;
            self->mUnk20C = 0;
            At<void*>(self, 0x180) = a1;
            self->mUnk118 = 1;
            u32 v3 = At<u32>(v0, 0x18);
            Fn_7100ADC33C((u8*)self + 0x80, (u8*)self + 0x110, a2, (u64)v3);
        }
        u64 v4 = (u64)(s32)At<u32>(self, 0x80);
        u64 m10;
        if ((u32)((u32)v4 + 1) == 0) {
            u64 v5 = At<u64>(kNoRef, 0);  // cold
            u64 v6 = At<u64>(kNoRef, 0x8);  // cold
            u32 v7 = At<u32>(kNoRef, 0x10);  // cold
            At<u64>(frame, 0) = v5;  // cold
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
            u64 r1 = RawMemcpy(self, frame, 0x50);  // cold
            At<u64>(self, 0x54) = 0;  // cold
            At<u64>(self, 0x5C) = 0;  // cold
            self->mUnk50 = FloatBits(1.0f);  // cold
            At<u64>(self, 0x64) = 0;  // cold
            At<u64>(self, 0x6C) = 0;  // cold
            At<u64>(self, 0x74) = 0;  // cold
            self->mUnk7C = 0;  // cold
            m10 = r1;  // cold
        } else {
            u64 v8 = At<u64>(v0, 0x20);
            u64 v9 = (u64)(s32)At<u32>(self, 0x84);
            u64 t2 = (u64)&((Elem10*)(At<u8*>(v8 + (v4 << 5), 0x18)))[v9];
            u64 v11 = At<u64>(t2, 0);
            Fn_7100ADC0A8(frame, v11, a2);
            u64 r3 = RawMemcpy(self, frame, 0x7D);
            m10 = r3;
        }
        self->mUnk232 = 1;
        self->mUnk220 = 0;
        self->mUnk218 = 0;
        m16 = m10;
    }

}
