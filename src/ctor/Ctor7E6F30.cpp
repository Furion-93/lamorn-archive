// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_71007E70FC(void*, u64) __asm__("Fn_71007E70FC");
u64 Fn_71007E71A0(void*) __asm__("Fn_71007E71A0");
u64 Fn_71007E72F4(void*, u64) __asm__("Fn_71007E72F4");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj7E6F30 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x2B];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    u32 mUnk80;  // 0x80
    u8 mPad84[0x10];
    u8 mUnk94;  // 0x94
};

void Init7E6F30(Obj7E6F30* self, u64 a1, u8* a2);

// 0x71007E6F30
void Init7E6F30(Obj7E6F30* self, u64 a1, u8* a2) {
    u32 value40 = At<u32>(a2, 0x40);
    u32 constant = 0x5844454B;
    asm volatile("" : "+r"(constant));
    asm volatile("" : : : "memory");
    if ((s32)value40 > (s32)constant) {
        if (value40 == 0x5844454C) {
            u64 field48 = self->mUnk48;
            if (field48 != 0) {
                u64 method = At<u64>(At<u64>(field48, 0), 8);
                ((void (*)(u64, void*, void*))method)(field48, (u8*)self + 0x40, a2);
            }
            self->mUnk48 = 0;
            return;
        }
        if (value40 == 0x65683C9D) {
            Fn_71007E72F4(self, a1);
            return;
        }
        if (value40 != 0x6C4D551C) {
            ((u64 (*)(void*, u64))Fn_710042FD18)(self, a1);
            return;
        }
        u32 bits = self->mUnk1C & 248;
        if (bits == 216) {
            Fn_71007E70FC(self, a1);
            return;
        }
        return;
    }
    if ((s32)value40 <= 0x41435455) {
        if (value40 != 0xFB05EADB) {
            if (value40 == 0x41434D50) {  // cold
                ((u64 (*)(void*, u64))ActivateObject3C29A0)(self, a1);  // count 100000
                return;  // count 100000
            }
            u8* copy = (u8*)self;
            asm("" : "+r"(copy));
            ((u64 (*)(void*, u64))Fn_710042FD18)(copy, a1);
            return;
        }
        u32 bits2 = self->mUnk1C & 248;
        if (bits2 != 216) {
            return;
        }
        self->mUnk80 = 0;
        u32 bits3 = self->mUnk94 & 0xFFFFFFBF;
        self->mUnk94 = (u8)bits3;
        Fn_71007E70FC(self, a1);
        return;
    }
    u32 constant2 = FloatBits(799956.9375f);
    asm("" : "+r"(constant2));
    if ((s32)value40 > (s32)constant2) {
        u32 constant3 = FloatBits(799957.0f);  // warm 10
        asm volatile("" : "+r"(constant3));  // warm 10
        if (value40 != constant3) {  // warm 10
            if (value40 == 0x49435456) {
                ((u64 (*)(void*, u64))HandleICTV)(self, a1);
                return;
            }
            ((u64 (*)(void*, u64))Fn_710042FD18)(self, a1);
            return;
        }
        ((u64 (*)(void*, u64))Node55868C_ClearPending)(self, a1);  // warm 1
        return;  // warm 1
    }
    if (value40 == 0x4208824E) {
        u32 bits4 = self->mUnk1C & 248;
        if (bits4 == 216) {
            u32 bits5 = self->mUnk94 & 0xFFFFFFBF;
            self->mUnk94 = (u8)bits5;
            ((u64 (*)(void*, u64))Fn_71007E71A0)(self, a1);
            return;
        }
        return;
    }
    if (value40 == 0x41435456) {  // cold
        ((u64 (*)(void*, u64))HandleACTV)(self, a1);
        return;
    }
    ((u64 (*)(void*, u64))Fn_710042FD18)(self, a1);
}
