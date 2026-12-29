// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 Fn_71009563A4(void*) __asm__("Fn_71009563A4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

u64 Fn_71009562C0(void*, u64, void*) __asm__("Fn_71009562C0");
u64 Fn_71003C29A0(void*, u64, void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");

struct Obj956178 {
    u8 mPad00[0x48];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x248];
    u64 mUnk298;  // 0x298
};

u64 Init956178(Obj956178* self, u64 a1, u8* a2) __asm__("_Z10Init956178P9Obj956178mPh");

// 0x7100956178
u64 Init956178(Obj956178* self, u64 a1, u8* a2) {
    u32 last;
    u32 value40 = At<u32>(a2, 0x40);
    if (value40 == 0x5844454C) {
        u64 field298 = self->mUnk298;
        if (field298 != 0) {
            self->mUnk298 = 0;  // count 5000
            u64 method = At<u64>(At<u64>(field298, 0), 8);  // count 5000
            ((void (*)(u64, u64, void*))method)(field298, a1, a2);  // count 5000
        } else {
            last = (u32)(u64)self;  // count 100000
        }
        u64 result = self->mUnk48;
        if (result != 0) {
            u64 method2 = At<u64>(At<u64>(result, 0), 8);
            result = ((u64 (*)(u64, void*))method2)(result, (u8*)self + 0x40);
        }
        self->mUnk48 = 0;
        return result;
    }
    u32 constant = FloatBits(799956.9375f);  // warm 10
    asm("" : "+r"(constant));  // warm 10
    if ((s32)value40 > (s32)constant) {  // warm 10
        if (value40 == 0x7A799358) {  // count 5000
            asm volatile("" : : : "memory");  // count 5000
            return Fn_71009562C0(self, a1, a2);
        }
        if (value40 == 0x49434D50) {  // count 400
            return Node55868C_ClearPending(self);  // count 700
        }
        if (value40 == 0x49435456) {
            return HandleICTV(self);
        }
        return Fn_710042FD18(self);
    }
    if (value40 == 0x41434D50) {
        return Fn_71003C29A0(self, a1, a2);
    }
    if (value40 == 0x92FBDB38) {
        return Fn_71009563A4(self);
    }
    if (value40 == 0x41435456) {
        return HandleACTV(self);
    }
    u8* copy = (u8*)self;
    asm volatile("" : "+r"(copy));
    return Fn_710042FD18(copy);
}
