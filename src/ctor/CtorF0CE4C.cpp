// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u32 Fn_7100F0D9F0(void*, u64) __asm__("Fn_7100F0D9F0");

struct ObjF0CE4C {
    u64 mUnk00;  // 0x00
    u8 mPad08[0x14];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x20];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    u8 mUnk80;  // 0x80
};

void InitF0CE4C(ObjF0CE4C* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7);

// 0x7100F0CE4C
void InitF0CE4C(ObjF0CE4C* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7) {
    u32 message = At<u32>(a2, 0x40);
    switch (message) {
        case 0x5844454C: {  // XDEL
            u64 field48 = self->mUnk48;
            if (field48 != 0) {
                ((u64 (*)(u64, void*))VtableEntry(field48, 0x8))(field48, (u8*)self + 0x40);
            }
            u32 field80 = self->mUnk80;
            self->mUnk48 = 0;
            if (field80 == 0) {
                return;
            }
            Fn_7100F0D9F0(self, a1);
            return;
        }
        case 0x49435456: {  // ICTV
            u64 value38 = At<u64>(self->mUnk00, 0x38);
            ((u32 (*)(void*, u64, void*, u64, u64, u64, u64, u64))value38)(self, a1, a2, value38, a4, a5, a6, a7);
            return;
        }
        case 0x49434D50: {  // ICMP
            u32 field1C = self->mUnk1C;
            u32 bits = field1C & 0xF8u;
            self->mUnk1C = (u8)(field1C & 0xFFFFFFF7u);
            if (self->mUnk20 == (u64)self) {
                self->mUnk1C = (u8)(field1C & 0xFFFFFFE7u);
            }
            if (bits == 0xD8u) {
                u64 value38_2 = At<u64>(self->mUnk00, 0x38);
                ((u32 (*)(void*, u64, void*, u64, u64, u64, u64, u64))value38_2)
                    (self, a1, a2, value38_2, a4, a5, a6, a7);
                return;
            }
            return;
        }
        case 0x41434D50: {  // ACMP
            bool wasActive = (self->mUnk1C & 0xF8) == 0xD8;
            self->mUnk1C |= 8;
            if (self->mUnk20 == (u64)self) {
                self->mUnk1C |= 0x10;
            }
            if (wasActive ^ ((self->mUnk1C & 0xF8) == 0xD8)) {
                u64 value38_3 = At<u64>(self->mUnk00, 0x38);
                ((u32 (*)(void*, u64, void*, u64, u64, u64, u64, u64))value38_3)
                    (self, a1, a2, value38_3, a4, a5, a6, a7);
                return;
            }
            return;
        }
        case 0x41435456: {  // ACTV
            u64 value38_4 = At<u64>(self->mUnk00, 0x38);
            ((u32 (*)(void*, u64, void*, u64, u64, u64, u64, u64))value38_4)(self, a1, a2, value38_4, a4, a5, a6, a7);
            return;
        }
        default:
            return;
    }
}
