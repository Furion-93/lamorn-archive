// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_7100D29640(void*) __asm__("Fn_7100D29640");
u64 Fn_710130F0E0(u64, void*) __asm__("Fn_710130F0E0");
u64 FindCastEntity5D0550(u64, void*) __asm__("_Z20FindCastEntity5D0550RK8ParamSetP11EntityWorld");

struct Obj1361514 {
    u64 mUnk00;  // 0x00
    u8 mPad08[0x14];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
};

void Init1361514(Obj1361514* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7);

// 0x7101361514
void Init1361514(Obj1361514* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7) {  // hot 100000
    u32 message = At<u32>(a2, 0x40);
    switch (message) {
        case 0x5844454C:  // XDEL
            Fn_7100D29640(self);  // count 14285
            return;  // count 14285
        case 0x74787FE: {
            u64 part = (u64)(a1) + 0x6F0268ull;  // count 14285
            u64 value20 = At<u64>(At<u64>(part, 0), 0x20);  // count 14285
            if (value20 == 0) {  // count 14285
                return;  // count 7142
            }
            u64 answer = FindCastEntity5D0550(value20, a1);  // count 14285
            if (answer == 0) {  // count 14285
                return;  // count 1428
            }
            Fn_710130F0E0(answer, a1);  // count 14285
            return;  // count 14285
        }
        case 0x41434D50: {  // ACMP
            bool wasActive = (self->mUnk1C & 0xF8) == 0xD8;  // count 14285
            self->mUnk1C |= 8;  // count 14285
            if (self->mUnk20 == (u64)self) {  // count 14285
                self->mUnk1C |= 0x10;  // count 14285
            }
            if (!(wasActive ^ ((self->mUnk1C & 0xF8) == 0xD8))) {  // count 14285
                return;  // count 285
            }
            u64 value38 = At<u64>(self->mUnk00, 0x38);  // count 14285
            ((u64 (*)(void*, void*, void*, u64, u64, u64, u64, u64))value38)  // count 14285
                (self, a1, a2, value38, a4, a5, a6, a7);  // count 14285
            return;  // count 14285
        }
        case 0x49435456: {  // ICTV
            u64 value38_2 = At<u64>(self->mUnk00, 0x38);  // count 14285
            ((u64 (*)(void*, void*, void*, u64, u64, u64, u64, u64))value38_2)  // count 14285
                (self, a1, a2, value38_2, a4, a5, a6, a7);  // count 14285
            return;  // count 14285
        }
        case 0x41435456: {  // ACTV
            u64 value38_3 = At<u64>(self->mUnk00, 0x38);  // count 14285
            ((u64 (*)(void*, void*, void*, u64, u64, u64, u64, u64))value38_3)  // count 14285
                (self, a1, a2, value38_3, a4, a5, a6, a7);  // count 14285
            return;  // count 14285
        }
        case 0x49434D50: {  // ICMP
            u32 field1C = self->mUnk1C;  // count 14285
            u32 bits = field1C & 0xF8u;  // count 14285
            self->mUnk1C = (u8)(field1C & 0xFFFFFFF7u);  // count 14285
            if (self->mUnk20 == (u64)self) {  // count 14285
                self->mUnk1C = (u8)(field1C & 0xFFFFFFE7u);  // count 12857
            }
            if (bits == 0xD8u) {  // count 14285
                u64 value38_4 = At<u64>(self->mUnk00, 0x38);  // count 7142
                ((u64 (*)(void*, void*, void*, u64, u64, u64, u64, u64))value38_4)  // count 7142
                    (self, a1, a2, value38_4, a4, a5, a6, a7);  // count 7142
                return;  // count 7142
            }
            return;  // count 14285
        }
        default:
            return;  // count 14285
    }
}
