// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

u64 Fn_710075AE44(void*, u64) __asm__("Fn_710075AE44");
void Fn_710075B0C4(void*, u64) __asm__("Fn_710075B0C4");
u64 Fn_710075B250(u64) __asm__("Fn_710075B250");
void Fn_71007650DC(u64, u64, u32) __asm__("Fn_71007650DC");
u64 Fn_71007825F8(void*, u64) __asm__("Fn_71007825F8");

struct Obj7824D4 {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x13];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x38];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x9C];
    u32 mUnk12C;  // 0x12C
};

u64 Init7824D4(Obj7824D4* self, u64 a1);

// 0x71007824D4
u64 Init7824D4(Obj7824D4* self, u64 a1) {
    u32 state = self->mUnk1C & 0xF8;
    if (u64 slot = self->mUnk48)
        ((void (*)(u64, void*, u32))VtableEntry(slot, 0x10))(slot, (u8*)self + 0x40, (u64)(state == 0xD8));
    if (u64 slot = self->mUnk88)
        ((void (*)(u64, void*, u32))VtableEntry(slot, 0x10))(slot, (u8*)self + 0x80, 0);
    if (state == 0xD8) {
        if (At<u32>(self->mUnk30, 0x6BC) == 0 && self->mUnk12C == 0xFFFFFFFF)  // warm 1
            Fn_710075B0C4(self, a1);
        return Fn_710075AE44(self, a1);  // cold
    }
    u64 r4 = Fn_710075B250((u64)FindLiveEntityRare((EntityWorld*)a1, self->mUnk12C));  // warm 10
    if (r4 != 0) {  // warm 10
        Fn_71007650DC(r4, a1, (u64)self->mUnk18);  // cold
        struct Pair {
            u32 a, b;
        };
        At<Pair>(self, 0x12C) = {0xFFFFFFFF, 0xFFFFFFFF};  // cold
    }
    return Fn_71007825F8(self, a1);  // warm 10
}
