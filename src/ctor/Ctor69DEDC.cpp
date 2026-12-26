// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void ConstructOptionalSet4203C(void*, void*) __asm__("_ZN16OptionalSet4203CC2ERKS_");
void RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct Obj69DEDC {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x10];
    u8 mUnk14;  // 0x14
    u8 mPad15[0x3];
    u64 mUnk18;  // 0x18
    u32 mUnk20;  // 0x20
    u8 mUnk24;  // 0x24
    u8 mPad25[0x3];
    u64 mUnk28;  // 0x28
    u32 mUnk30;  // 0x30
    u8 mUnk34;  // 0x34
    u8 mPad35[0x3];
    u64 mUnk38;  // 0x38
    u32 mUnk40;  // 0x40
    u8 mUnk44;  // 0x44
    u8 mPad45[0x4B];
    u8 mUnk90;  // 0x90
};

void Init69DEDC(Obj69DEDC* self, u8* a1);

// 0x710069DEDC
void Init69DEDC(Obj69DEDC* self, u8* a1) {
    if (self->mUnk90 == 0) {
        ConstructOptionalSet4203C(self, a1);
        self->mUnk90 = 1;
    } else {
        self->mUnk00 = At<u32>(a1, 0);
        if (!((u64)self == (u64)a1)) {
            if (At<u8>(a1, 0x14) != 0) {
                u32 v3 = self->mUnk14;
                u64 v4 = At<u64>(a1, 0x4);
                u64 v5 = At<u64>(a1, 0xC);
                At<u64>(self, 0x4) = v4;
                At<u64>(self, 0xC) = v5;
                if (v3 == 0) {
                    self->mUnk14 = 1;
                }
            } else {
                self->mUnk14 = 0;
            }
            u32 v6 = At<u8>(a1, 0x24);
            if (v6 != 0) {
                u64 v7 = At<u64>(a1, 0x18);
                u32 v8 = At<u32>(a1, 0x20);
                self->mUnk18 = v7;
                u32 v9 = self->mUnk24;
                self->mUnk20 = v8;
                if (v9 == 0) {
                    self->mUnk24 = 1;
                }
            } else {
                self->mUnk24 = (u8)v6;
            }
            u32 v10 = At<u8>(a1, 0x34);
            if (v10 != 0) {
                u64 v11 = At<u64>(a1, 0x28);
                u32 v12 = At<u32>(a1, 0x30);
                self->mUnk28 = v11;
                u32 v13 = self->mUnk34;
                self->mUnk30 = v12;
                if (v13 == 0) {
                    self->mUnk34 = 1;
                }
            } else {
                self->mUnk34 = (u8)v10;
            }
            u32 v14 = At<u8>(a1, 0x44);
            if (v14 != 0) {
                u64 v15 = At<u64>(a1, 0x38);
                u32 v16 = At<u32>(a1, 0x40);
                self->mUnk38 = v15;
                u32 v17 = self->mUnk44;
                self->mUnk40 = v16;
                if (v17 == 0) {
                    self->mUnk44 = 1;
                }
            } else {
                self->mUnk44 = (u8)v14;
            }
        }
        RawMemcpy((u8*)self + 0x48, (u8*)a1 + 0x48, 0x45);
    }
}
