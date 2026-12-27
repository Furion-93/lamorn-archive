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
    alignas(4) u8 loc46C[0x40];
    alignas(4) u8 it[0x68];
    alignas(4) u8 loc40[0x4];
    self->mUnk88 = 0;
    self->mUnkD0 = 0;
    self->mUnk80 = 0;
    new (loc46C) Result(Fn_710061577C(self, (u8*)a1 + 0x38, 0xBF046F59, 0x5B5FB670, 0));
    u8* cur = it;
    asm("" : "+r"(cur));
    new (it) Result(Fn_71007195F0(loc46C));
    if (At<u64>(it, 0x0) != At<u64>(it, 0x8)) {
        cur += 0x18;
        for (;;) {
            At<u32>(loc40, 0x0) = At<u32>(it, 0x60);
            Fn_71007E0A00((u8*)self + 0x80, 1);
            Fn_710073B1A8((u8*)self + 0x80, loc40);
            Advance(At<u64>(it, 0x10), it, At<u64>(it, 0x8), cur);
            if (At<u64>(it, 0x0) != At<u64>(it, 0x8)) {
                continue;
            }
            break;
        }
    }
}
