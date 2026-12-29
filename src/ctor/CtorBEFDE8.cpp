// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18(void*, u32) __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjBEFDE8 {
    u8 mPad00[0x38];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
};

u64 InitBEFDE8(ObjBEFDE8* self, u64 a1, u8* a2);

// 0x7100BEFDE8
u64 InitBEFDE8(ObjBEFDE8* self, u64 a1, u8* a2) {
    u32 last;
    u32 value40 = At<u32>(a2, 0x40);
    if (value40 != 0x5844454C) {
        if ((s32)value40 <= 0x41435455) {  // warm 10
            u32 constant = 0x41434D50;
            asm("" : "+r"(constant));
            if (value40 == constant) {
                return ActivateObject3C29A0(self);
            }
            return Fn_710042FD18(self, a1);
        }
        if (value40 == 0x49435456) {
            return HandleICTV(self);  // count 50
        }
        if (value40 == 0x49434D50) {
            return Node55868C_ClearPending(self);  // cold
        }
        u32 constant2 = 0x41435456;
        asm("" : "+r"(constant2));
        if (value40 == constant2) {
            return HandleACTV(self);
        }
        u8* copy = (u8*)self;  // cold
        asm("" : "+r"(copy));  // cold
        return Fn_710042FD18(copy, a1);  // cold
    }
    u64 field38 = self->mUnk38;
    if (field38 != 0) {
        self->mUnk38 = 0;  // cold
        u64 method = At<u64>(At<u64>(field38, 0), 8);  // cold
        ((void (*)(u64, u64, void*))method)(field38, a1, a2);  // cold
    } else {
        last = (u32)(u64)self;  // warm 1
    }
    u64 field40 = self->mUnk40;
    if (field40 != 0) {
        self->mUnk40 = 0;  // cold
        u64 method2 = At<u64>(At<u64>(field40, 0), 8);  // cold
        ((void (*)(u64))method2)(field40);  // cold
    } else {
        last = (u32)(u64)self;  // warm 1
    }
    u64 field48 = self->mUnk48;  // count 100000
    if (field48 != 0) {  // count 100000
        self->mUnk48 = 0;  // cold
        u64 method3 = At<u64>(At<u64>(field48, 0), 8);  // cold
        ((void (*)(u64))method3)(field48);  // cold
    } else {
        last = (u32)(u64)self;  // warm 1
    }
    u64 field50 = self->mUnk50;
    if (field50 == 0) {
        return field50;
    }
    self->mUnk50 = 0;
    u64 method4 = At<u64>(At<u64>(field50, 0), 8);
    return ((u64 (*)(u64))method4)(field50);
}
