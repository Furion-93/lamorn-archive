// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_710061B3B0(void*, u64) __asm__("Fn_710061B3B0");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj61B2A4 {
    u8 mPad00[0x48];
    u64 mUnk48;  // 0x48
};

u64 Init61B2A4(Obj61B2A4* self, u64 a1, u8* a2);

// 0x710061B2A4
u64 Init61B2A4(Obj61B2A4* self, u64 a1, u8* a2) {
    u32 value40 = At<u32>(a2, 0x40);
    if ((s32)value40 <= 0x49435455) {
        if (value40 == 0x41434D50) {
            return ActivateObject3C29A0(self);  // count 400
        }
        if (value40 == 0x41435456) {
            return HandleACTV(self);  // warm 1
        }
        u32 constant = FloatBits(799957.0f);
        asm volatile("" : "+r"(constant));
        if (value40 == constant) {
            return Node55868C_ClearPending(self);
        }
        return Fn_710042FD18(self);
    }
    if (value40 == 0x547FF186) {
        return Fn_710061B3B0(self, a1);
    }
    if (value40 == 0x5844454C) {  // cold
        u64 result = self->mUnk48;
        if (result != 0) {
            u64 method = At<u64>(At<u64>(result, 0), 8);
            result = ((u64 (*)(u64, void*, void*))method)(result, (u8*)self + 0x40, a2);
        }
        self->mUnk48 = 0;
        return result;
    }
    if (value40 == 0x49435456) {
        return HandleICTV(self);
    }
    return Fn_710042FD18(self);
}
