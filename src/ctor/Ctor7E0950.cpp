// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

void Advance(u64, void*, u64, void*) __asm__("Fn_7100085A70");
Result Fn_710061577C(void*, void*, u64, u64, u64) __asm__("Fn_710061577C");
Result Fn_71007195F0(void*) __asm__("Fn_71007195F0");
void Fn_710073B1A8(void*, void*) __asm__("Fn_710073B1A8");
void Fn_71007E0A00(void*, u64) __asm__("Fn_71007E0A00");

struct Obj7E0950 {
    u8 mPad00[0x80];
    u32 mUnk80;  // 0x80
    u8 mPad84[0x4];
    u32 mUnk88;  // 0x88
    u8 mPad8C[0x44];
    u32 mUnkD0;  // 0xD0
};

void Fn_71007E0950(Obj7E0950* self, u8* a1) __asm__("Fn_71007E0950");

// 0x71007E0950
void Fn_71007E0950(Obj7E0950* self, u8* a1) {
    alignas(4) u8 loc4[0xAC];
    self->mUnk88 = 0;
    self->mUnkD0 = 0;
    self->mUnk80 = 0;
    new (loc4 + 0x6C) Result(Fn_710061577C(self, (u8*)a1 + 0x38, 0xBF046F59, 0x5B5FB670, 0));
    new (loc4 + 0x4) Result(Fn_71007195F0(loc4 + 0x6C));
    if (At<u64>(loc4, 0x4) != At<u64>(loc4, 0xC)) {
        for (;;) {
            At<u32>(loc4, 0) = At<u32>(loc4, 0x64);
            Fn_71007E0A00((u8*)self + 0x80, 1);
            Fn_710073B1A8((u8*)self + 0x80, loc4);
            Advance(At<u64>(loc4, 0x14), loc4 + 0x4, At<u64>(loc4, 0xC), loc4 + 0x1C);
            if (At<u64>(loc4, 0x4) != At<u64>(loc4, 0xC)) {
                continue;
            }
            break;
        }
    }
}
