// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_7100698330(void*, u64) __asm__("Fn_7100698330");
u64 Fn_7100A42738(u64, u64, u64) __asm__("Fn_7100A42738");
u64 Fn_7100B3ABBC(void*, u64) __asm__("Fn_7100B3ABBC");
u64 Fn_7100B3AC70(void*, u64) __asm__("Fn_7100B3AC70");
u64 Fn_7100B424F4(void*, u64) __asm__("Fn_7100B424F4");
u64 Fn_7100B53CB4(u64, u64) __asm__("Fn_7100B53CB4");
u64 Fn_7100B62504(void*, u64) __asm__("Fn_7100B62504");
u64 Fn_7100B66534(void*, u64) __asm__("Fn_7100B66534");
u64 Fn_7100D2940C(void*, u64) __asm__("Fn_7100D2940C");
u64 Fn_7101360CA8(void*, u64) __asm__("Fn_7101360CA8");
u64 Fn_7101360DBC(void*, u64) __asm__("Fn_7101360DBC");
u64 Fn_7101360E5C(void*, u64) __asm__("Fn_7101360E5C");
u64 Fn_7101360EFC(void*, u64) __asm__("Fn_7101360EFC");
u64 Fn_7101360F9C(void*, u64) __asm__("Fn_7101360F9C");
u64 Fn_710136103C(void*, u64, void*) __asm__("Fn_710136103C");
u64 Fn_7101361108(void*, u64, void*) __asm__("Fn_7101361108");
u64 Fn_71013611D4(void*, u64) __asm__("Fn_71013611D4");

struct Obj136080C {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x14];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x58];
    u32 mUnk80;  // 0x80
};

void Init136080C(Obj136080C* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7);

// 0x710136080C
[[gnu::cold]] void Init136080C(Obj136080C* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7) {
    u32 message = At<u32>(a2, 0x40);
    switch (message) {
        case 0x1FF4996E: {
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {
                return;
            }
            u32 field80 = self->mUnk80;
            if ((u32)(field80 + 1) == 0) {
                return;
            }
            u64 bits_2 = (u32)field80 & 0x1FFFFu;
            u64 part_2 = (u64)((Stride<16>*)(u64)a1 + bits_2);
            u64 part_3 = (u64)(part_2) + 0x570160ull;
            u64 value0 = At<u64>(part_3, 0);
            if (value0 == 0) {
                return;
            }
            u32 value18 = At<u32>(value0, 0x18);
            if (value18 != field80) {
                return;
            }
            u32 value1C = At<u8>(value0, 0x1C);
            u32 bits_3 = value1C & 6;
            if (bits_3 != 2) {
                return;
            }
            u64 value10 = At<u64>(At<u64>(value0, 0), 0x10);
            u64 answer = ((u64 (*)(u64))value10)(value0);
            if ((u32)answer != 0xA1C91362u) {
                return;
            }
            u32 value29C = At<u8>(value0, 0x29C);
            if (value29C != 0) {
                return;
            }
            u32 value2A1 = At<u8>(value0, 0x2A1);
            if (value2A1 != 0xDu) {
                return;
            }
            Fn_7100A42738(value0, a1, 0xC);
            return;
        }
        case 0xEC3D65DC:
            Fn_710136103C(self, a1, a2);
            return;
        case 0x20AFBF17:
            Fn_7100D2940C(self, a1);
            return;
        case 0xDED8EB4E:
            Fn_7101360F9C(self, a1);
            return;
        case 0x41435456: {  // ACTV
            u64 value38 = At<u64>(self->mUnk00, 0x38);
            ((u64 (*)(void*, u64, void*, u64, u64, u64, u64, u64))value38)(self, a1, a2, value38, a4, a5, a6, a7);
            return;
        }
        case 0x5844454C:  // XDEL
            Fn_7100698330(self, a1);
            return;
        default:
            return;
        case 0x6C6FEA86:
            Fn_7101360CA8(self, a1);
            return;
        case 0xA888B228: {
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {
                return;
            }
            u32 field80_2 = self->mUnk80;
            if ((u32)(field80_2 + 1) == 0) {
                return;
            }
            u64 bits_5 = (u32)field80_2 & 0x1FFFFu;
            u64 part_5 = (u64)((Stride<16>*)(u64)a1 + bits_5);
            u64 part_6 = (u64)(part_5) + 0x570160ull;
            u64 value0_2 = At<u64>(part_6, 0);
            if (value0_2 == 0) {
                return;
            }
            u32 value18_2 = At<u32>(value0_2, 0x18);
            if (value18_2 != field80_2) {
                return;
            }
            u32 value1C_2 = At<u8>(value0_2, 0x1C);
            u32 bits_6 = value1C_2 & 6;
            if (bits_6 != 2) {
                return;
            }
            u64 value10_2 = At<u64>(At<u64>(value0_2, 0), 0x10);
            u64 answer_2 = ((u64 (*)(u64))value10_2)(value0_2);
            if ((u32)answer_2 != 0xA1C91362u) {
                return;
            }
            u32 value29C_2 = At<u8>(value0_2, 0x29C);
            if (value29C_2 != 0) {
                return;
            }
            u32 value2A1_2 = At<u8>(value0_2, 0x2A1);
            if (value2A1_2 == 0xDu) {
                return;
            }
            At<u8>(value0_2, 0x2A2) = (u8)value2A1_2;
            At<u8>(value0_2, 0x2A1) = 0xD;
            Fn_7100B53CB4(value0_2, a1);
            At<u8>(value0_2, 0x298) = 0;
            return;
        }
        case 0x49434D50: {  // ICMP
            u32 part_7 = self->mUnk1C;
            u32 bits_7 = part_7 & 0xFFFFFFF7u;
            u32 bits_8 = part_7 & 0xF8u;
            self->mUnk1C = (u8)bits_7;
            if (!((u8*)self->mUnk20 != (u8*)self)) {
                self->mUnk1C = (u8)(part_7 & 0xFFFFFFE7u);
            }
            if (bits_8 != 0xD8u) {
                return;
            }
            u64 value38_2 = At<u64>(self->mUnk00, 0x38);
            ((u64 (*)(void*, u64, void*, u64, u64, u64, u64, u64))value38_2)(self, a1, a2, value38_2, a4, a5, a6, a7);
            return;
        }
        case 0xEFC981E6:
            Fn_7100B66534(self, a1);
            return;
        case 0x72E46FB9:
            Fn_7101360E5C(self, a1);
            return;
        case 0x66406FFC:
            Fn_7101360EFC(self, a1);
            return;
        case 0xC51CC879:
            Fn_7100B3ABBC(self, a1);
            return;
        case 0x40A3EA07:
            Fn_7100B3AC70(self, a1);
            return;
        case 0x49435456: {  // ICTV
            u64 value38_3 = At<u64>(self->mUnk00, 0x38);
            ((u64 (*)(void*, u64, void*, u64, u64, u64, u64, u64))value38_3)(self, a1, a2, value38_3, a4, a5, a6, a7);
            return;
        }
        case 0x4D0457F9:
            Fn_7101360DBC(self, a1);
            return;
        case 0xC0F939E:
            Fn_7100B424F4(self, a1);
            return;
        case 0x7BC07A9B:
            Fn_71013611D4(self, a1);
            return;
        case 0x41434D50: {  // ACMP
            bool wasActive = (self->mUnk1C & 0xF8) == 0xD8;
            self->mUnk1C |= 8;
            if (self->mUnk20 == (u64)self) {
                self->mUnk1C |= 0x10;
            }
            if (wasActive ^ ((self->mUnk1C & 0xF8) == 0xD8)) {
                u64 value38_4 = At<u64>(self->mUnk00, 0x38);
                ((u64 (*)(void*, u64, void*, u64, u64, u64, u64, u64))value38_4)
                    (self, a1, a2, value38_4, a4, a5, a6, a7);
                return;
            }
            return;
        }
        case 0x819A7F56:
            Fn_7101361108(self, a1, a2);
            return;
        case 0xA4F33E82:
            Fn_7100B62504(self, a1);
            return;
    }
}
