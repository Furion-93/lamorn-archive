// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_7100900158(void*, u64) __asm__("Fn_7100900158");
u64 Fn_7100900184(void*, u64) __asm__("Fn_7100900184");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Invoke69D91C(void*, u64) __asm__("_Z12Invoke69D91CP18DelegateList8ADC54Pv");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj900054 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x9C];
    u8 mUnkD4;  // 0xD4
    u8 mPadD5[0x3];
    u32 mUnkD8;  // 0xD8
};

void Init900054(Obj900054* self, u64 a1, u8* a2);

// 0x7100900054
void Init900054(Obj900054* self, u64 a1, u8* a2) {
    u32 value40 = At<u32>(a2, 0x40);
    if ((s32)value40 <= 0x49435455) {
        u32 constant = 0x41434D4F;  // count 5000
        asm("" : "+r"(constant));  // count 5000
        if ((s32)value40 > (s32)constant) {  // count 5000
            if (value40 == 0x41434D50) {  // count 50
                ActivateObject3C29A0(self);  // warm 1
                return;  // warm 1
            }
            if (value40 == 0x41435456) {  // warm 10
                HandleACTV(self);  // warm 10
                return;  // warm 10
            }
            u32 constant2 = 0x49434D50;  // count 50
            asm volatile("" : "+r"(constant2));  // count 50
            if (value40 == constant2) {  // count 50
                Node55868C_ClearPending(self);
                return;
            }
            Fn_710042FD18();
            return;
        }
        if (value40 == 0xC6922D16) {  // warm 1
            u64 value48 = At<u64>(a2, 0x48);
            self->mUnkD4 = 1;
            ((u64 (*)(void*, u64, u32))Fn_7100900158)(self, a1, At<u32>(value48, 8));
            return;
        }
        if (value40 != 0xC18D9B77) {
            Fn_710042FD18();
            return;
        }
        self->mUnkD4 = 1;
        u64 field30 = self->mUnk30;
        if (At<u8>(field30, 0x2C) != 0 && (s32)At<u32>(field30, 0x18) >= 1) {
            self->mUnkD8 = 0;
            ((u64 (*)(void*, u64, void*))Invoke69D91C)((u8*)self + 0x78, a1, a2);
            return;
        }
        return;
    }
    if (value40 == 0x6B6B4FEB) {
        self->mUnkD4 = 0;
        return;
    }
    if (value40 == 0x5844454C) {
        ((u64 (*)(void*, u64, void*))Fn_7100900184)(self, a1, a2);
        return;
    }
    if (value40 == 0x49435456) {  // warm 10
        HandleICTV(self);
        return;
    }
    Fn_710042FD18();
}
