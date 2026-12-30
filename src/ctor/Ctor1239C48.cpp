// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u32 G_7101827680 __asm__("g_7101827680");

struct Obj1239C48 {
    u64 mUnk00;  // 0x00
    u8 mPad08[0x10];
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
};

u64 Init1239C48(Obj1239C48* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7);

// 0x7101239C48
[[gnu::cold]] u64 Init1239C48(Obj1239C48* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7) {  // hot 100000
    u32 message = At<u32>(a2, 0x40);
    switch (message) {  // count 100000
        case 0x5844454C: {  // XDEL
            if (G_7101827680 == self->mUnk18)  // count 16666
                G_7101827680 = 0xFFFFFFFF;  // count 16666
            return (u64)self;  // count 16666
        }
        case 0x41435456: {  // ACTV
            u64 value38 = At<u64>(self->mUnk00, 0x38);  // count 16666
            return ((u64 (*)(void*, u64, void*, u64, u64, u64, u64, u64))value38)  // count 16666
                (self, a1, a2, value38, a4, a5, a6, a7);  // count 16666
        }
        case 0x49435456: {  // ICTV
            u64 value38_2 = At<u64>(self->mUnk00, 0x38);  // count 16666
            return ((u64 (*)(void*, u64, void*, u64, u64, u64, u64, u64))value38_2)  // count 16666
                (self, a1, a2, value38_2, a4, a5, a6, a7);  // count 16666
        }
        case 0x49434D50: {  // ICMP
            u32 field1C = self->mUnk1C;  // count 16666
            u32 bits = field1C & 0xF8u;  // count 16666
            self->mUnk1C = (u8)(field1C & 0xFFFFFFF7u);  // count 16666
            if (self->mUnk20 == (u64)self) {  // count 16666
                self->mUnk1C = (u8)(field1C & 0xFFFFFFE7u);  // count 50000
            }
            if (bits == 0xD8u) {  // count 16666
                u64 value38_3 = At<u64>(self->mUnk00, 0x38);  // count 1666
                return ((u64 (*)(void*, u64, void*, u64, u64, u64, u64, u64))value38_3)  // count 1666
                    (self, a1, a2, value38_3, a4, a5, a6, a7);  // count 1666
            }
            return (u64)self;  // count 16666
        }
        case 0x41434D50: {  // ACMP
            bool wasActive = (self->mUnk1C & 0xF8) == 0xD8;  // count 16666
            self->mUnk1C |= 8;  // count 16666
            if (self->mUnk20 == (u64)self) {  // count 16666
                self->mUnk1C |= 0x10;  // count 16666
            }
            if (wasActive ^ ((self->mUnk1C & 0xF8) == 0xD8)) {  // count 16666
                u64 value38_4 = At<u64>(self->mUnk00, 0x38);  // count 8333
                return ((u64 (*)(void*, u64, void*, u64, u64, u64, u64, u64))value38_4)  // count 8333
                    (self, a1, a2, value38_4, a4, a5, a6, a7);  // count 8333
            }
            return (u64)self;  // count 16666
        }
        default:
            return (u64)self;  // count 16666
    }
}
