// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");

u64 Fn_71003C29A0(void*, u64, void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_710055868C(void*, u64, void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjC4BDA4 {
    u8 mPad00[0x48];
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
};

u64 InitC4BDA4(ObjC4BDA4* self, u64 a1, u8* a2) __asm__("_Z10InitC4BDA4P9ObjC4BDA4mPh");

// 0x7100C4BDA4
u64 InitC4BDA4(ObjC4BDA4* self, u64 a1, u8* a2) {
    u32 last;
    u32 value40 = At<u32>(a2, 0x40);
    if (value40 != 0x5844454C) {
        if ((s32)value40 <= 0x41435455) {  // count 400
            u32 constant = 0x41434D50;
            asm volatile("" : "+r"(constant));
            if (value40 == constant) {
                return Fn_71003C29A0(self, a1, a2);
            }
            return Fn_710042FD18(self);
        }
        if (value40 != 0x49434D50) {
            if (value40 != 0x49435456) {  // count 400
                u32 constant2 = 0x41435456;
                asm volatile("" : "+r"(constant2));
                if (value40 == constant2) {
                    return HandleACTV(self);
                }
                u8* copy = (u8*)self;  // cold
                asm("" : "+r"(copy));  // cold
                return Fn_710042FD18(copy);  // cold
            }
            return HandleICTV(self);  // count 400
        } else {
            last = (u32)(u64)self;  // count 100000
        }
        return Fn_710055868C(self, a1, a2);
    }
    u64 field48 = self->mUnk48;
    if (field48 != 0) {
        self->mUnk48 = 0;  // cold
        u64 method = At<u64>(At<u64>(field48, 0), 8);  // cold
        ((void (*)(u64, u64, void*))method)(field48, a1, a2);  // cold
    }
    u64 field50 = self->mUnk50;
    if (field50 == 0) {
        return field50;
    }
    self->mUnk50 = 0;  // cold
    u64 method2 = At<u64>(At<u64>(field50, 0), 8);  // cold
    return ((u64 (*)(u64))method2)(field50);  // cold
}
