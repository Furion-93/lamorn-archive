// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710011E7E0(void*, u64, u64) __asm__("Fn_710011E7E0");
u64 Fn_710011E958(void*, u64, u64) __asm__("Fn_710011E958");
u64 Fn_710011EAE4(void*, u64, u64) __asm__("Fn_710011EAE4");
u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_7100B5F368(void*, u64) __asm__("Fn_7100B5F368");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjB5F1D0 {
    u8 mPad00[0x48];
    u64 mUnk48;  // 0x48
};

u64 InitB5F1D0(ObjB5F1D0* self, u64 a1, u8* a2);

// 0x7100B5F1D0
u64 InitB5F1D0(ObjB5F1D0* self, u64 a1, u8* a2) {
    u32 value40 = At<u32>(a2, 0x40);
    if (value40 == 0x5844454C) {
        u64 result = self->mUnk48;
        if (result != 0) {
            u64 method = At<u64>(At<u64>(result, 0), 8);
            result = ((u64 (*)(u64, void*, void*))method)(result, (u8*)self + 0x40, a2);
        }
        self->mUnk48 = 0;
        return result;
    }
    u32 constant = FloatBits(38.351585f);
    asm volatile("" : "+r"(constant));
    if ((s32)value40 > (s32)constant) {
        if ((s32)value40 <= 0x49434D4F) {
            if (value40 == 0x42196807) {  // cold
                return Fn_710011EAE4(self, a1, 1);
            }
            return ((u64 (*)(void*, u64))Fn_710042FD18)(self, a1);
        }
        u32 constant2 = FloatBits(799957.0f);  // warm 1
        asm volatile("" : "+r"(constant2));  // warm 1
        if (value40 == constant2) {  // warm 1
            return ((u64 (*)(void*, u64))Node55868C_ClearPending)(self, a1);
        }
        u32 constant3 = FloatBits(800069.375f);  // count 100000
        asm("" : "+r"(constant3));  // count 100000
        if (value40 == constant3) {  // count 100000
            return ((u64 (*)(void*, u64))HandleICTV)(self, a1);  // warm 1
        }
        if (value40 == 0x69D0A6A4) {
            asm volatile("" : : : "memory");
            return Fn_710011E7E0(self, a1, 1);
        }
        asm volatile("" : : : "memory");
        return ((u64 (*)(void*, u64))Fn_710042FD18)(self, a1);
    }
    u32 constant4 = FloatBits(12.206374f);
    asm("" : "+r"(constant4));
    if ((s32)value40 <= (s32)constant4) {
        u32 constant5 = 0x502F185;
        asm volatile("" : "+r"(constant5));
        if (value40 == constant5) {
            return Fn_710011E958(self, a1, 1);  // cold
        }
        if (value40 == 0x358C4245) {
            return Fn_7100B5F368(self, a1);
        }
        return ((u64 (*)(void*, u64))Fn_710042FD18)(self, a1);
    }
    if (value40 == 0x41434D50) {  // warm 10
        return ((u64 (*)(void*, u64))ActivateObject3C29A0)(self, a1);  // cold
    }
    u32 constant6 = FloatBits(12.20809f);  // warm 10
    asm volatile("" : "+r"(constant6));  // warm 10
    if (value40 == constant6) {  // warm 10
        return ((u64 (*)(void*, u64))HandleACTV)(self, a1);  // count 100000
    }
    asm volatile("" : : : "memory");
    return ((u64 (*)(void*, u64))Fn_710042FD18)(self, a1);
}
