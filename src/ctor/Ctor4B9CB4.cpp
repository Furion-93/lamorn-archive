// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71017B3260[] __asm__("g_71017B3260");
extern u8 gNodes[] __asm__("g_71017B3270");
void Init35BEF8(void*, void*, void*) __asm__("_Z10Init35BEF8P9Obj35BEF8mm");

struct Obj4B9CB4 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u8 mPad40[0x10];
    u64 mUnk50;  // 0x50
    u8 mPad58[0x8];
    u32 mUnk60;  // 0x60
    u8 mPad64[0x4];
    u64 mUnk68;  // 0x68
    u8 mPad70[0xD];
    u8 mUnk7D;  // 0x7D
    u8 mPad7E[0x2];
    u64 mUnk80;  // 0x80
    u32 mUnk88;  // 0x88
    u32 mUnk8C;  // 0x8C
};

struct Arg1_4B9CB4 {
    u8 mPad00[0x16];
    u16 mUnk16;  // 0x16
};

u32 Fn_71004B9CB4(Obj4B9CB4* self, Arg1_4B9CB4* a1) __asm__("Fn_71004B9CB4");

// 0x71004B9CB4
u32 Fn_71004B9CB4(Obj4B9CB4* self, Arg1_4B9CB4* a1) {
    u32 v0 = self->mUnk88;
    self->mUnk60 = v0;
    u64 v1 = self->mUnk80;
    u64 v2 = self->mUnk30;
    self->mUnk8C = 0;
    self->mUnk38 = v1;
    if (v2 != 0) {
        u32 v3 = At<u32>(v2, 0x8);
        At<u32>(v2, 0x8) = v3 - 1;
        if ((s32)v3 <= (s32)1) {
            u64 v4 = At<u64>(v2, 0);  // cold
            ((void (*)(u64))At<u64>(v4, 0x8))(v2);  // cold
        }
        self->mUnk30 = 0;
    }
    u32 v6 = a1->mUnk16;
    u8* t1 = (u8*)a1 + v6;
    u32 v8 = At<u32>(t1, 0x8);
    At<u32>(t1, 0x4) = At<u32>(t1, 0x4) | (v8 & 0x3Eu);
    u64 v9 = self->mUnk38;
    u32 v10 = At<u8>(v9, 0x1);
    u32 t4 = (s32)(u32)(v10 << 25) >> 25;
    u64 t5 = (u64)(G_71017B3260) + ((u64)(s32)t4 << 3);
    u32 r1 = ((u32 (*)(void*, u64))At<u64>(t5, 0))((u8*)self + 0x60, v9);
    u64 v12 = self->mUnk68;
    u64 t6 = (u64)(At<u8*>(v12, 0x48)) + ((u64)(s32)(u32)r1 << 3);
    u64 v14 = At<u64>(t6, 0);
    self->mUnk7D = 0;
    self->mUnk50 = v14;
    Init35BEF8(self, a1, self);
    u32 v15 = self->mUnk60;
    self->mUnk60 = 0x3039u + v15 * 0x41C64E6Du;
    u64 v16 = self->mUnk38;
    At<void*>(self, 0x38) = (u8*)v16 + 0x8;
    u64 v17 = (u64)(s8)At<u8>(v16, 0x8);
    u64 t8 = (u64)(gNodes) + (v17 << 3);
    ((void (*)(void*, void*))At<u64>(t8, 0))(self, (u8*)v16 + 0x8);
    return 1;
}
