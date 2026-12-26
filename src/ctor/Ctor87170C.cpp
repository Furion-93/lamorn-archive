// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

Result MakePass() __asm__("Fn_71002D6A30");
void UniquePass(void*) __asm__("Fn_71002D6A88");
void PushPass(void*, void*) __asm__("Fn_71002D6B00");
void Init2D5E58(void*, u64) __asm__("_Z10Init2D5E58P9Obj2D5E58m");

struct Obj87170C {
    u8 mPad00[0x210];
    u32 mUnk210;  // 0x210
    u8 mUnk214;  // 0x214
    u8 mPad215[0x27];
    u32 mUnk23C;  // 0x23C
};

void Fn_710087170C(Obj87170C* self) __asm__("Fn_710087170C");

// 0x710087170C
void Fn_710087170C(Obj87170C* self) {
    alignas(8) u8 loc18[0x18];
    Init2D5E58((u8*)self + 0x210, 3);
    for (;;) {
        u32 v0 = self->mUnk214;
        u32 v1 = self->mUnk23C;
        if ((s32)self->mUnk210 < (s32)((v0 == 0) ? 3 : v1)) {
            new (loc18) Result(MakePass());  // cold
            PushPass((u8*)self + 0x210, loc18);  // cold
            UniquePass(loc18);  // cold
            continue;  // cold
        }
        break;
    }
}
