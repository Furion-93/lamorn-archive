// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_71001BB654(void*, u64, u32, u32, u32) __asm__("Fn_71001BB654");
u64 Fn_71004A2338(void*, u64, u32) __asm__("Fn_71004A2338");
u64 Fn_71004A34AC(void*, u64) __asm__("Fn_71004A34AC");
u64 Fn_71004A3598(void*, u64) __asm__("Fn_71004A3598");
u64 Fn_7100831E04(void*, u64, f32) __asm__("Fn_7100831E04");
u64 Fn_710083CAA8(void*, u64) __asm__("Fn_710083CAA8");
u64 Fn_710090F1B8(void*, u64) __asm__("Fn_710090F1B8");
void Fn_7100AD0A48(void*, u64) __asm__("Fn_7100AD0A48");
u64 Fn_7100BDC3A8(void*, u64) __asm__("Fn_7100BDC3A8");
u64 Fn_7100BDD5E4(void*, u64) __asm__("Fn_7100BDD5E4");
u64 Fn_7100F29A40(void*, u64) __asm__("Fn_7100F29A40");
u64 Fn_7100F29EF4(void*, u64, u32, f32) __asm__("Fn_7100F29EF4");

struct ObjF28C64 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x14];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x20];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x38];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x48];
    u32 mUnkD8;  // 0xD8
    u32 mUnkDC;  // 0xDC
    u8 mPadE0[8];
    u32 mUnkE8;  // 0xE8
};

void InitF28C64(ObjF28C64* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7);

// 0x7100F28C64
[[gnu::cold]] void InitF28C64(ObjF28C64* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7) {
    u32 message = At<u32>(a2, 0x40);
    switch (message) {
        case 0x12E0F2CE:
            Fn_710090F1B8(self, a1);
            return;
        case 0x7FD49CB0: {
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {
                return;
            }
            u32 part_2 = self->mUnkDC + 1;
            self->mUnkDC = part_2;
            if (part_2 > 1) {
                return;
            }
            Fn_71004A3598(self, a1);
            return;
        }
        case 0x9B134890:
            Fn_71001BB654(self, a1, 3, 1, 0);
            return;
        case 0x41434D50: {  // ACMP
            bool wasActive = (self->mUnk1C & 0xF8) == 0xD8;
            self->mUnk1C |= 8;
            if (self->mUnk20 == (u64)self) {
                self->mUnk1C |= 0x10;
            }
            if (wasActive ^ ((self->mUnk1C & 0xF8) == 0xD8)) {
                u64 value38 = At<u64>(self->mUnk00, 0x38);
                ((u64 (*)(void*, u64, void*, u64, u64, u64, u64, u64))value38)(self, a1, a2, value38, a4, a5, a6, a7);
                return;
            }
            return;
        }
        case 0xDC7E20F3:
            Fn_7100BDC3A8(self, a1);
            return;
        case 0x5D01F305: {
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {
                return;
            }
            Fn_7100831E04(self, a1, 0.0f);
            return;
        }
        case 0xB54F0D48:
            Fn_71001BB654(self, a1, 0, 1, 0);
            return;
        case 0x49434D50: {  // ICMP
            u32 part_4 = self->mUnk1C;
            u32 bits_3 = part_4 & 0xFFFFFFF7u;
            u32 bits_4 = part_4 & 0xF8u;
            self->mUnk1C = (u8)bits_3;
            if (self->mUnk20 == (u64)self) {
                self->mUnk1C = (u8)(part_4 & 0xFFFFFFE7u);
            }
            if (bits_4 != 0xD8u) {
                return;
            }
            u64 value38_2 = At<u64>(self->mUnk00, 0x38);
            ((u64 (*)(void*, u64, void*, u64, u64, u64, u64, u64))value38_2)(self, a1, a2, value38_2, a4, a5, a6, a7);
            return;
        }
        case 0x49435456: {  // ICTV
            u64 value38_3 = At<u64>(self->mUnk00, 0x38);
            ((u64 (*)(void*, u64, void*, u64, u64, u64, u64, u64))value38_3)(self, a1, a2, value38_3, a4, a5, a6, a7);
            return;
        }
        case 0x41435456: {  // ACTV
            u64 value38_4 = At<u64>(self->mUnk00, 0x38);
            ((u64 (*)(void*, u64, void*, u64, u64, u64, u64, u64))value38_4)(self, a1, a2, value38_4, a4, a5, a6, a7);
            return;
        }
        case 0xE9B398B9: {
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {
                return;
            }
            u32 part_6 = self->mUnkD8 + 1;
            self->mUnkD8 = part_6;
            if (part_6 > 1) {
                return;  // cold
            }
            Fn_71004A34AC(self, a1);
            return;
        }
        case 0x5BB9D86: {
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {
                return;  // cold
            }
            Fn_71004A2338(self, a1, (u64)self->mUnkE8);
            return;
        }
        case 0x6BF18900: {
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {
                return;
            }
            if (self->mUnkE8 == 7) {
                return;
            }
            Fn_7100F29EF4(self, a1, 1, 0.0f);
            return;
        }
        case 0x7ECD5C0F: {
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {
                return;
            }
            Fn_7100BDD5E4(self, a1);
            return;
        }
        case 0x8769FE58:
            Fn_710083CAA8(self, a1);
            return;
        case 0x32177A68: {
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {
                return;
            }
            Fn_7100F29A40(self, a1);
            return;
        }
        case 0xD590667D:
            Fn_71001BB654(self, a1, 0xA, 1, 0);
            return;
        case 0x5844454C: {  // XDEL
            Fn_7100AD0A48(self, a1);
            u64 value90 = At<u64>(self->mUnk20, 0x90);
            u64 value38_5 = At<u64>(At<u64>(value90, 0x88), 0x38);
            u64 value180 = At<u64>(value38_5, 0x180);
            u64 value0 = At<u64>(value180, 0);
            ((void (*)(u64, void*))At<u64>(value0, 0x38))(value180, self);
            u64 field48 = self->mUnk48;
            if (field48 != 0) {
                u64 value8 = At<u64>(At<u64>((void*)field48, 0), 8);
                ((void (*)(u64, void*))value8)(field48, (u8*)self + 0x40);
            }
            u64 field88 = self->mUnk88;
            self->mUnk48 = 0;
            if (field88 != 0) {
                u64 value8_2 = At<u64>(At<u64>(field88, 0), 8);
                ((u64 (*)(u64, void*))value8_2)(field88, (u8*)self + 0x80);
            }
            self->mUnk88 = 0;
            return;
        }
        case 0xA882D6DE:
            Fn_71001BB654(self, a1, 6, 1, 0);
            return;
        default:
            return;
    }
}
