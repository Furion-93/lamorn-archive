// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Fn_7100520400(u64, void*, u32) __asm__("Fn_7100520400");

struct Obj5225AC {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x9A8];
    u32 mUnk9D0;  // 0x9D0
    u32 mUnk9D4;  // 0x9D4
    u8 mPad9D8[0x4];
    u32 mUnk9DC;  // 0x9DC
    u32 mUnk9E0;  // 0x9E0
    u8 mPad9E4[0x4];
    u32 mUnk9E8;  // 0x9E8
    u32 mUnk9EC;  // 0x9EC
    u8 mPad9F0[0x4];
    u32 mUnk9F4;  // 0x9F4
    u32 mUnk9F8;  // 0x9F8
    u8 mPad9FC[0x4];
    u32 mUnkA00;  // 0xA00
    u32 mUnkA04;  // 0xA04
    u8 mPadA08[0x40];
    u64 mUnkA48;  // 0xA48
    u8 mPadA50[0x6C];
    u8 mUnkABC;  // 0xABC
};

u64 Fn_71005225AC(Obj5225AC* self, u8* a1) __asm__("Fn_71005225AC");

// 0x71005225AC
u64 Fn_71005225AC(Obj5225AC* self, u8* a1) {
    u32 none = 0xFFFFFFFF;
    u32 value = At<u8>(self->mUnk20, 0x1C);
    if ((value & 248) == 216) {
        u32 field9D0 = self->mUnk9D0;
        if (field9D0 != -1) {
            u64 inner = At<u64>((a1 + 0x6F0298), 0);  // cold
            u64 second = At<u64>(inner, 8);  // cold
            if (self->mUnk9D4 != 0) {  // cold
                u64 value1C8 = At<u64>(second, 0x1C8);
                u64 method = At<u64>(At<u64>(value1C8, 0), 0x18);
                u64 made2 = ((u64 (*)(u64))method)(value1C8);
                u64 method2 = At<u64>(At<u64>(made2, 0), 0x18);
                ((void (*)(u64, void*, u32))method2)(made2, a1, field9D0);
            } else {
                Fn_7100520400(At<u64>(second, 0x1A0), a1, field9D0);  // cold
            }
        }
        self->mUnk9D0 = none;
        value = At<u8>(self->mUnk20, 0x1C);
    }
    if ((value & 248) == 216) {
        u32 field9DC = self->mUnk9DC;
        if (field9DC != -1) {
            u64 inner2 = At<u64>((a1 + 0x6F0298), 0);  // cold
            u64 second2 = At<u64>(inner2, 8);  // cold
            if (self->mUnk9E0 != 0) {  // cold
                u64 value1C82 = At<u64>(second2, 0x1C8);
                u64 method3 = At<u64>(At<u64>(value1C82, 0), 0x18);
                u64 made5 = ((u64 (*)(u64))method3)(value1C82);
                u64 method4 = At<u64>(At<u64>(made5, 0), 0x18);
                ((void (*)(u64, void*, u32))method4)(made5, a1, field9DC);
            } else {
                Fn_7100520400(At<u64>(second2, 0x1A0), a1, field9DC);  // cold
            }
        }
        self->mUnk9DC = none;
        value = At<u8>(self->mUnk20, 0x1C);
    }
    if ((value & 248) == 216) {
        u32 field9E8 = self->mUnk9E8;
        if (field9E8 != -1) {
            u64 inner3 = At<u64>((a1 + 0x6F0298), 0);  // cold
            u64 second3 = At<u64>(inner3, 8);  // cold
            if (self->mUnk9EC != 0) {  // cold
                u64 value1C83 = At<u64>(second3, 0x1C8);
                u64 method5 = At<u64>(At<u64>(value1C83, 0), 0x18);
                u64 made8 = ((u64 (*)(u64))method5)(value1C83);
                u64 method6 = At<u64>(At<u64>(made8, 0), 0x18);
                ((void (*)(u64, void*, u32))method6)(made8, a1, field9E8);
            } else {
                Fn_7100520400(At<u64>(second3, 0x1A0), a1, field9E8);  // cold
            }
        }
        self->mUnk9E8 = none;
        value = At<u8>(self->mUnk20, 0x1C);
    }
    if ((value & 248) == 216) {
        u32 field9F4 = self->mUnk9F4;
        if (field9F4 != -1) {
            u64 inner4 = At<u64>((a1 + 0x6F0298), 0);  // cold
            u64 second4 = At<u64>(inner4, 8);  // cold
            if (self->mUnk9F8 != 0) {  // cold
                u64 value1C84 = At<u64>(second4, 0x1C8);
                u64 method7 = At<u64>(At<u64>(value1C84, 0), 0x18);
                u64 made11 = ((u64 (*)(u64))method7)(value1C84);
                u64 method8 = At<u64>(At<u64>(made11, 0), 0x18);
                ((void (*)(u64, void*, u32))method8)(made11, a1, field9F4);
            } else {
                Fn_7100520400(At<u64>(second4, 0x1A0), a1, field9F4);  // cold
            }
        }
        self->mUnk9F4 = none;
        value = At<u8>(self->mUnk20, 0x1C);
    }
    if ((value & 248) == 216) {
        u32 fieldA00 = self->mUnkA00;
        if (fieldA00 != -1) {
            u64 inner5 = At<u64>((a1 + 0x6F0298), 0);  // cold
            u64 second5 = At<u64>(inner5, 8);  // cold
            if (self->mUnkA04 != 0) {  // cold
                u64 value1C85 = At<u64>(second5, 0x1C8);
                u64 method9 = At<u64>(At<u64>(value1C85, 0), 0x18);
                u64 made14 = ((u64 (*)(u64))method9)(value1C85);
                u64 method10 = At<u64>(At<u64>(made14, 0), 0x18);
                ((void (*)(u64, void*, u32))method10)(made14, a1, fieldA00);
            } else {
                Fn_7100520400(At<u64>(second5, 0x1A0), a1, fieldA00);  // cold
            }
        }
        self->mUnkA00 = none;
    }
    u64 fieldA48 = self->mUnkA48;
    self->mUnkABC = 0;
    At<u64>(self, 0xA84) = 0xFFFFFFFF00000000;
    if (fieldA48 != 0) {
        u64 method11 = At<u64>(At<u64>(fieldA48, 0), 0x10);
        return ((u64 (*)(u64, void*, u32))method11)(fieldA48, (u8*)self + 0xA40, 0);
    }
    return fieldA48;
}
