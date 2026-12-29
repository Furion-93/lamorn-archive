// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjC4C3FC {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x40];
    u64 mUnk68;  // 0x68
};

void InitC4C3FC(ObjC4C3FC* self, u64 a1, u8* a2);

// 0x7100C4C3FC
void InitC4C3FC(ObjC4C3FC* self, u64 a1, u8* a2) {
    u32 value40 = At<u32>(a2, 0x40);
    if (value40 == 0x5844454C) {
        u64 field68 = self->mUnk68;
        if (field68 != 0) {
            self->mUnk68 = 0;  // cold
            u64 method = At<u64>(At<u64>(field68, 0), 8);  // cold
            ((void (*)(u64, u64, void*))method)(field68, a1, a2);  // cold
        }
        u64 made2 = At<u64>(self->mUnk20, 0x90);
        u64 made3 = At<u64>(At<u64>(made2, 0x88), 0x38);
        u64 third = At<u64>(made3, 0x10);
        u64 method2 = At<u64>(At<u64>(third, 0), 0x38);
        ((void (*)(u64, void*))method2)(third, self);
        return;
    }
    if ((s32)value40 <= 0x41435455) {  // cold
        if (value40 == 0x41434D50) {  // count 700
            ((u64 (*)(void*, u64))ActivateObject3C29A0)(self, a1);  // count 100000
            return;  // count 100000
        }
        if (value40 == 0xE594ECF8) {
            return;
        } else {
            asm volatile("" : : : "memory");
        }
        if (value40 == 0x20DC53EE) {
            return;
        } else {
            asm volatile("" : : : "memory");  // warm 1
        }
        ((u64 (*)(void*, u64))Fn_710042FD18)(self, a1);  // warm 1
        return;  // warm 1
    }
    if (value40 == 0x49434D50) {
        ((u64 (*)(void*, u64))Node55868C_ClearPending)(self, a1);  // count 100000
        return;  // count 100000
    }
    if (value40 == 0x49435456) {  // count 50
        ((u64 (*)(void*, u64))HandleICTV)(self, a1);  // count 50
        return;  // count 50
    }
    u32 constant = 0x41435456;
    asm("" : "+r"(constant));
    if (value40 != constant) {
        ((u64 (*)(void*, u64))Fn_710042FD18)(self, a1);
        return;
    }
    ((u64 (*)(void*, u64))HandleACTV)(self, a1);
}
