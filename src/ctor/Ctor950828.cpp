// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_71013AE259[] __asm__("g_71013AE259");  // "[SEC]"
extern u8 Vtable_71017CFFE8[] __asm__("g_71017CFFE8");
Result MakeString(void*) __asm__("_Z10MakeStringPKc");

struct Obj950828 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
};

void Fn_7100950828(Obj950828* self) __asm__("Fn_7100950828");

// 0x7100950828
void Fn_7100950828(Obj950828* self) {
    self->mVtable = Vtable_71017CFFE8;
    self->mUnk10 = 0;
    self->mUnk08 = 0;
    new ((u8*)self + 0x18) Result(MakeString(G_71013AE259));
}
