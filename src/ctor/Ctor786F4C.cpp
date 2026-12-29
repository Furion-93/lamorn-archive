// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u32 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u32 HandleICTV(void*) __asm__("Fn_71005072C4");
u32 HandleACTV(void*) __asm__("Fn_7100507A34");
u32 Fn_710078708C(void*, u64) __asm__("Fn_710078708C");
u32 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");

struct Obj786F4C {
    u64 mUnk00;  // 0x00
    u8 mPad08[0x14];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x20];
    u64 mUnk48;  // 0x48
};

void Init786F4C(Obj786F4C* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7);

// 0x7100786F4C
void Init786F4C(Obj786F4C* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7) {
    u32 value40 = At<u32>(a2, 0x40);
    u32 constant = FloatBits(800069.3125f);
    asm volatile("" : "+r"(constant));
    if ((s32)value40 > (s32)constant) {
        asm volatile("" : : : "memory");
        if (value40 == 0x5844454C) {
            u64 field48 = self->mUnk48;
            if (field48 != 0) {
                u8* at40 = (u8*)self + 0x40;
                u64 method = At<u64>(At<u64>(field48, 0), 8);
                ((void (*)(u64, void*, void*, u64, u64, u64, u64, u64))method)(field48, at40, a2, a3, a4, a5, a6, a7);
            }
            self->mUnk48 = 0;
            return;
        }
        if (value40 == 0x5AA0AF66) {
            Fn_710078708C(self, a1);
            return;
        }
        if (value40 == 0x49435456) {
            HandleICTV(self);
            return;
        }
        Fn_710042FD18(self);  // warm 1
        return;  // warm 1
    }
    asm volatile("" : : : "memory");
    if (value40 == 0x49434D50) {
        u32 field1C = self->mUnk1C;
        u32 bits = field1C & 248;
        self->mUnk1C = (u8)(field1C & 0xFFFFFFF7);
        if (self->mUnk20 == (u64)self) {
            self->mUnk1C = (u8)(field1C & 0xFFFFFFE7);
        }
        if (bits == 216) {
            u64 method2 = At<u64>(self->mUnk00, 0x38);
            ((void (*)(void*, u64, void*))method2)(self, a1, a2);
            return;
        }
        return;
    }
    u32 constant2 = FloatBits(12.206375f);
    asm("" : "+r"(constant2));
    if (value40 == constant2) {
        ActivateObject3C29A0(self);  // warm 1
        return;  // warm 1
    }
    if (value40 == 0x41435456) {
        HandleACTV(self);
        return;
    }
    Fn_710042FD18(self);  // cold
}
