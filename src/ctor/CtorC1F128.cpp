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

void InitC1F128(ObjC1F128* self, u64 a1, u8* a2);

// 0x7100C1F128
void InitC1F128(ObjC1F128* self, u64 a1, u8* a2) {
    u32 value40 = At<u32>(a2, 0x40);
    u32 constant = FloatBits(799956.9375f);
    asm volatile("" : "+r"(constant));
    if ((s32)value40 > (s32)constant) {
        asm volatile("" : : : "memory");  // count 100000
        if (value40 == 0x5844454C) {
            if (self->mUnk38 != 0) {
                Fn_710020F894(self->mUnk18);
                self->mUnk38 = 0;
            }
            return;
        }
        if (value40 != 0x49434D50) {  // cold
            asm volatile("" : : : "memory");  // count 100000
            if (value40 == 0x49435456) {  // count 100000
                HandleICTV(self);
                return;
            }
            Fn_710042FD18(self);
            return;
        } else {
            asm volatile("" : : : "memory");  // count 50
        }
        Node55868C_ClearPending(self);  // warm 1
        return;  // warm 1
    }
    asm volatile("" : : : "memory");
    u32 constant2 = 0xE8EE2F16;
    asm volatile("" : "+r"(constant2));
    if ((s32)value40 > (s32)constant2) {
        if (value40 == 0xE8EE2F17) {
            u32 bits = self->mUnk1C & 248;  // count 5000
            if (bits == 216) {  // count 5000
                self->mUnk39 = 1;
                Fn_7100571CC0(self);
                return;
            }
            return;
        }
        u32 constant3 = FloatBits(12.206375f);
        asm volatile("" : "+r"(constant3));
        if (value40 == constant3) {
            ActivateObject3C29A0(self);  // cold
            return;  // cold
        }
        if (value40 == 0x41435456) {
            HandleACTV(self);  // count 5000
            return;  // count 5000
        }
        asm volatile("" : : : "memory");  // cold
        Fn_710042FD18(self);  // cold
        return;  // cold
    }
    if (value40 == 0x92ED9407) {
        u32 bits2 = self->mUnk1C & 248;
        if (bits2 == 216) {
            if (self->mUnk38 != 0) {
                Fn_710020F894(self->mUnk18);
                self->mUnk38 = 0;
            }
            self->mUnk39 = 0;
        }
        return;
    }
    if (value40 != 0xA009554C) {  // cold
        Fn_710042FD18(self);
        return;
    }
    u32 bits3 = self->mUnk1C & 248;
    if (bits3 == 216) {
        self->mUnk3A = 1;
    }
}
