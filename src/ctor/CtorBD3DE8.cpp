// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18(void*, void*) __asm__("Fn_710042FD18");
u64 HandleICTV(void*, void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*, void*) __asm__("Fn_7100507A34");
u64 ActivateObject3C29A0(void*, void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*, void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjBD3DE8 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
};

void InitBD3DE8(ObjBD3DE8* self, u8* a1, u8* a2);

// 0x7100BD3DE8
void InitBD3DE8(ObjBD3DE8* self, u8* a1, u8* a2) {
    u32 value40 = At<u32>(a2, 0x40);
    if (value40 == 0x5844454C) {
        u64 field48 = self->mUnk48;
        if (field48 != 0) {
            u64 method = At<u64>(At<u64>(field48, 0), 8);
            ((void (*)(u64, void*, void*))method)(field48, (u8*)self + 0x40, a2);
        }
        u64 field30 = self->mUnk30;
        self->mUnk48 = 0;
        u64 inner = At<u64>((a1 + 0x6F02B0), 0);
        if (At<u8>(field30, 0xC) != 0) {
            At<u16>(inner, 0x6C) = 0;
        }
        if (At<u8>(field30, 0xD) != 0) {
            At<u16>(inner, 0x6E) = 0;
        }
        u32 valueE = At<u8>(field30, 0xE);
        asm volatile("" : "+r"(valueE));
        if (valueE != 0) {
            u32 bits = At<u8>(inner, 0x70) & 0xFFFFFFFD;
            At<u8>(inner, 0x70) = (u8)bits;
        }
        return;
    }
    if ((s32)value40 <= 0x49434D4F) {
        if (value40 != 0x41434D50) {
            if (value40 == 0x41435456) {
                HandleACTV(self, a1);
                return;
            }
            Fn_710042FD18(self, a1);
            return;
        }
        ActivateObject3C29A0(self, a1);
        return;
    }
    if (value40 != 0x49434D50) {
        if (value40 == 0x49435456) {
            HandleICTV(self, a1);
            return;
        }
        u8* copy = a1;
        asm volatile("" : "+r"(copy));
        Fn_710042FD18(self, copy);
        return;
    }
    Node55868C_ClearPending(self, a1);
}
