// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_71013AA2B0[] __asm__("g_71013AA2B0");  // "FE_DialogCopy"
extern u8 G_71013BAABE[] __asm__("g_71013BAABE");  // "FE_DialogErase"
extern u8 Vtable_71017D5660[] __asm__("g_71017D5660");
Result MakeString(void*) __asm__("_Z10MakeStringPKc");

struct ObjAD3448 {
    void* mVtable;  // 0x00
};

void Fn_7100AD3448(ObjAD3448* self) __asm__("Fn_7100AD3448");

// 0x7100AD3448
void Fn_7100AD3448(ObjAD3448* self) {
    self->mVtable = Vtable_71017D5660;
    new ((u8*)self + 0x8) Result(MakeString(G_71013AA2B0));
    new ((u8*)self + 0x20) Result(MakeString(G_71013BAABE));
}
