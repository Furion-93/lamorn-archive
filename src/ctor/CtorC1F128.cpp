// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710020F894(u64) __asm__("Fn_710020F894");
u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_7100571CC0(void*) __asm__("Fn_7100571CC0");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjC1F128 {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x1B];
    u8 mUnk38;  // 0x38
    u8 mUnk39;  // 0x39
    u8 mUnk3A;  // 0x3A
};

u64 InitC1F128(ObjC1F128* self, u64 a1, u8* a2);

// 0x7100C1F128
u64 InitC1F128(ObjC1F128* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    switch (v0) {
        case 0x5844454C: {  // 'XDEL'
            u32 v6 = self->mUnk38;
            u64 m5;
            if (v6 == 0) {
                m5 = (u64)self;
            } else {
                u64 r9 = Fn_710020F894((u64)self->mUnk18);
                self->mUnk38 = 0;
                m5 = r9;
            }
            return m5;
        }
        case 0xE8EE2F17:  // count 100
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {  // count 100
                return (u64)self;  // count 100
            }  // count 100
            self->mUnk39 = 1;  // count 100
            return Fn_7100571CC0(self);  // count 100
        case 0x92ED9407: {  // count 100
            u32 t1 = self->mUnk1C & 0xF8u;  // count 100
            u64 m3;  // count 100
            if (t1 != 0xD8u) {  // count 100
                m3 = (u64)self;  // count 100
            } else {  // count 100
                u32 v3 = self->mUnk38;  // count 100
                u64 m1;  // count 100
                if (v3 == 0) {  // count 100
                    m1 = (u64)self;  // count 100
                } else {  // count 100
                    u64 r1 = Fn_710020F894((u64)self->mUnk18);  // count 100
                    self->mUnk38 = 0;  // count 100
                    m1 = r1;  // count 100
                }  // count 100
                self->mUnk39 = 0;  // count 100
                m3 = m1;  // count 100
            }  // count 100
            return m3;  // count 100
        }  // count 100
        case 0x49435456:  // 'ICTV'  // count 100
            return HandleICTV(self);  // count 100
        case 0x41435456:  // 'ACTV'  // count 100
            return HandleACTV(self);  // count 100
        case 0xA009554C:  // count 100
            if ((self->mUnk1C & 0xF8u) == 0xD8u) {  // count 100
                self->mUnk3A = 1;  // count 100
            }  // count 100
            return (u64)self;  // count 100
        case 0x41434D50:  // 'ACMP'  // count 100
            return ActivateObject3C29A0(self);  // count 100
        case 0x49434D50:  // 'ICMP'  // count 100
            return Node55868C_ClearPending(self);  // count 100
        default:  // count 100
            return Fn_710042FD18(self);  // count 100
    }
}
