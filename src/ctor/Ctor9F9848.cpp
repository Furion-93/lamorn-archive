// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_71013B077A[] __asm__("g_71013B077A");  // "UserState.PlayerIsDashing"
extern u8 Vtable_710180DBB8[] __asm__("g_710180DBB8");
u64 Fn_7100655858(void*) __asm__("Fn_7100655858");
Result MakeString(void*) __asm__("_Z10MakeStringPKc");
void Ranges79EB20_Init(void*) __asm__("_ZN12Ranges79EB204InitEv");

struct Obj9F9848 {
    void* mVtable;  // 0x00
};

u64 Fn_71009F9848(Obj9F9848* self) __asm__("Fn_71009F9848");

// 0x71009F9848
u64 Fn_71009F9848(Obj9F9848* self) {
    self->mVtable = Vtable_710180DBB8;
    Ranges79EB20_Init((u8*)self + 0x8);
    Ranges79EB20_Init((u8*)self + 0xD8);
    new ((u8*)self + 0x1A8) Result(MakeString(G_71013B077A));
    Fn_7100655858((u8*)self + 0x1C0);
    return Fn_7100655858((u8*)self + 0x530);
}
