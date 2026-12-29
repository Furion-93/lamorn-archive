// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjBD7138 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x10];
    u64 mUnk38;  // 0x38
    u8 mPad40[0x96C];
    u8 mUnk9AC;  // 0x9AC
};

void InitBD7138(ObjBD7138* self, u64 a1, u8* a2);

// 0x7100BD7138
void InitBD7138(ObjBD7138* self, u64 a1, u8* a2) {
    u32 value40 = At<u32>(a2, 0x40);
    if (value40 == 0x5844454C) {
        u64 field38 = self->mUnk38;
        if (field38 != 0) {
            self->mUnk38 = 0;
            u64 method = At<u64>(At<u64>(field38, 0), 8);
            ((void (*)(u64, u64, void*))method)(field38, a1, a2);
        }
        u64 made2 = At<u64>(self->mUnk20, 0x90);  // count 5000
        u64 made3 = At<u64>(At<u64>(made2, 0x88), 0x38);  // count 5000
        u64 value260 = At<u64>(made3, 0x260);  // count 5000
        u64 method2 = At<u64>(At<u64>(value260, 0), 0x38);  // count 5000
        ((void (*)(u64, void*))method2)(value260, self);  // count 5000
        return;  // count 5000
    }
    u32 constant = FloatBits(12.206374f);  // count 400
    asm("" : "+r"(constant));  // count 400
    if ((s32)value40 > (s32)constant) {  // count 400
        if ((s32)value40 <= 0x49434D4F) {
            u32 constant2 = FloatBits(12.206375f);  // cold
            asm volatile("" : "+r"(constant2));  // cold
            if (value40 == constant2) {  // cold
                ((u64 (*)(void*, u64))ActivateObject3C29A0)(self, a1);  // cold
                return;  // cold
            }
            if (value40 == 0x41435456) {  // warm 1
                ((u64 (*)(void*, u64))HandleACTV)(self, a1);
                return;
            }
            asm volatile("" : : : "memory");  // cold
            ((u64 (*)(void*, u64))Fn_710042FD18)(self, a1);  // cold
            return;  // cold
        }
        u32 constant3 = FloatBits(799957.0f);  // cold
        asm volatile("" : "+r"(constant3));  // cold
        if (value40 == constant3) {  // cold
            ((u64 (*)(void*, u64))Node55868C_ClearPending)(self, a1);  // warm 10
            return;  // warm 10
        }
        u32 constant4 = FloatBits(800069.375f);
        asm("" : "+r"(constant4));
        if (value40 == constant4) {
            ((u64 (*)(void*, u64))HandleICTV)(self, a1);
            return;
        }
        ((u64 (*)(void*, u64))Fn_710042FD18)(self, a1);
        return;
    }
    if (value40 == 0xE703B5EC) {
        u32 bits = self->mUnk1C & 248;
        if (bits == 216) {
            self->mUnk9AC = 1;
        }
        return;
    }
    if (value40 != 0xDBE433F7) {
        ((u64 (*)(void*, u64))Fn_710042FD18)(self, a1);
        return;
    }
    u32 bits2 = self->mUnk1C & 248;
    if (bits2 == 216) {
        self->mUnk9AC = 0;
    }
}
