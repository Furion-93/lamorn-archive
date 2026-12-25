// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

extern u8 G_71013B077A[] __asm__("g_71013B077A");  // "UserState.PlayerIsDashing"
extern u8 G_710180DBB8[] __asm__("g_710180DBB8");
u64 Fn_7100655858(void*) __asm__("Fn_7100655858");
Result Fn_MakeString(void*) __asm__("_Z10MakeStringPKc");
void Fn_Ranges79EB20_Init(void*) __asm__("_ZN12Ranges79EB204InitEv");

struct Obj9F9848 {
    void* mUnk00;  // 0x00
};

u64 Fn_71009F9848(Obj9F9848* self) __asm__("Fn_71009F9848");

// 0x71009F9848
u64 Fn_71009F9848(Obj9F9848* self) {
    self->mUnk00 = G_710180DBB8;
    Fn_Ranges79EB20_Init((u8*)self + 0x8);
    Fn_Ranges79EB20_Init((u8*)self + 0xD8);
    new ((u8*)self + 0x1A8) Result(Fn_MakeString(G_71013B077A));
    Fn_7100655858((u8*)self + 0x1C0);
    return Fn_7100655858((u8*)self + 0x530);
}
