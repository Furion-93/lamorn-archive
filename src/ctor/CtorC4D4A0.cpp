// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_7100150F60(void*, u64, u64, f32, f32, f32) __asm__("Fn_7100150F60");
u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjC4D4A0 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x2B];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x120];
    u32 mUnk170;  // 0x170
};

void InitC4D4A0(ObjC4D4A0* self, u64 a1, u8* a2, f32 f0, f32 f1, f32 f2);

// 0x7100C4D4A0
void InitC4D4A0(ObjC4D4A0* self, u64 a1, u8* a2, f32 f0, f32 f1, f32 f2) {
    u32 value40 = At<u32>(a2, 0x40);
    if (value40 == 0x5844454C) {
        u64 field48 = self->mUnk48;
        if (field48 != 0) {
            u64 method = At<u64>(At<u64>(field48, 0), 8);
            ((void (*)(u64, void*, void*, f32))method)(field48, (u8*)self + 0x40, a2, f0);
        }
        self->mUnk48 = 0;
        return;
    }
    u32 constant = FloatBits(12.208089f);
    asm("" : "+r"(constant));
    if ((s32)value40 > (s32)constant) {
        if (value40 == 0x49435456) {
            ((u64 (*)(void*, u64))HandleICTV)(self, a1);  // cold
            return;  // cold
        }
        if (value40 == 0x49434D50) {  // warm 10
            ((u64 (*)(void*, u64))Node55868C_ClearPending)(self, a1);  // count 400
            return;  // count 400
        }
        asm volatile("" : : : "memory");  // count 5000
        if (value40 == 0x41435456) {  // count 5000
            ((u64 (*)(void*, u64))HandleACTV)(self, a1);
            return;
        }
        ((u64 (*)(void*, u64))Fn_710042FD18)(self, a1);
        return;
    }
    if (value40 != 0x9710B9DB) {
        u32 constant2 = FloatBits(12.206375f);  // count 100000
        asm("" : "+r"(constant2));  // count 100000
        if (value40 == constant2) {  // count 100000
            ((u64 (*)(void*, u64))ActivateObject3C29A0)(self, a1);
            return;
        }
        asm volatile("" : : : "memory");  // cold
        ((u64 (*)(void*, u64))Fn_710042FD18)(self, a1);  // cold
        return;  // cold
    }
    u32 bits = self->mUnk1C & 248;  // warm 1
    if (bits == 216) {  // warm 1
        f32 made2 = At<f32>(At<u64>(a2, 0x48), 0x1C);
        Fn_7100150F60(self, a1, 0, made2, f1, f2);
        self->mUnk170 = 0xFFFFFFFF;
    }
}
