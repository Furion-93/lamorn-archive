// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Fn_71000D79A4(void*) __asm__("Fn_71000D79A4");
void Fn_71000D7A14(void*, u32) __asm__("Fn_71000D7A14");

struct ObjD787C {
    u8 mPad00[0x44];
    u32 mUnk44;  // 0x44
    u8 mPad48[0x20];
    u32 mUnk68;  // 0x68
    u32 mUnk6C;  // 0x6C
    u32 mUnk70;  // 0x70
    u32 mUnk74;  // 0x74
};

void Fn_71000D787C(ObjD787C* self) __asm__("Fn_71000D787C");

// 0x71000D787C
void Fn_71000D787C(ObjD787C* self) {
    alignas(8) u8 loc8[0x18];
    At<u32>(loc8, 0) = 0;
    Fn_71000D79A4((u8*)self + 0x38);
    u32 field44 = self->mUnk44;
    u32 index = 0;
    if (field44 != -1) {
        index = 1;  // cold
        At<u32>(loc8, 0) = index;  // cold
        At<u32>(loc8, 4) = field44;  // cold
        self->mUnk44 = 0xFFFFFFFF;  // cold
    }
    u8* inner = loc8;
    asm volatile("" : "+r"(inner));
    u8* inner2 = inner + 4;
    Fn_71000D79A4((u8*)self + 0x48);
    u32 field68 = self->mUnk68;
    if (field68 != -1) {
        At<u32>((inner2 + (((u64)(u32)index) << 2)), 0) = field68;  // cold
        index = index + 1;  // cold
        At<u32>(loc8, 0) = index;  // cold
        self->mUnk68 = 0xFFFFFFFF;  // cold
    }
    Fn_71000D79A4((u8*)self + 0x50);
    u32 field6C = self->mUnk6C;
    if (field6C != -1) {
        At<u32>((inner2 + (((u64)(u32)index) << 2)), 0) = field6C;  // cold
        index = index + 1;  // cold
        At<u32>(loc8, 0) = index;  // cold
        self->mUnk6C = 0xFFFFFFFF;  // cold
    }
    Fn_71000D79A4((u8*)self + 0x58);
    u32 field70 = self->mUnk70;
    if (field70 != -1) {
        At<u32>((inner2 + (((u64)(u32)index) << 2)), 0) = field70;  // cold
        index = At<u32>(loc8, 0) + 1;  // cold
        At<u32>(loc8, 0) = index;  // cold
        self->mUnk70 = 0xFFFFFFFF;  // cold
    }
    Fn_71000D79A4((u8*)self + 0x60);
    u32 field74 = self->mUnk74;
    if (field74 != -1) {
        At<u32>((inner2 + ((u64)((s64)(s32)index) << 2)), 0) = field74;  // cold
        index = At<u32>(loc8, 0) + 1;  // cold
        At<u32>(loc8, 0) = index;  // cold
        self->mUnk74 = 0xFFFFFFFF;  // cold
    }
    Fn_71000D7A14(inner2, index);
}
