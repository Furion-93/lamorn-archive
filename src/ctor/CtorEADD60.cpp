// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017BA8A0[] __asm__("g_71017BA8A0");
extern u8 gSender[] __asm__("g_7101882648") __attribute__((aligned(8)));
void Fn_71002FC9EC(void*) __asm__("Fn_71002FC9EC");
void Fn_71008DBF38(void*) __asm__("Fn_71008DBF38");
u64 DestroyIOWin(void*) __asm__("_ZN5IOWinD2Ev");
void Fn_TUniquePtr_I11Input(void*) __asm__("_ZN10TUniquePtrI11InputSystemED2Ev");

struct ObjEADD60 {
    void* mVtable;  // 0x00
};

u64 Fn_7100EADD60(ObjEADD60* self) __asm__("Fn_7100EADD60");

// 0x7100EADD60
u64 Fn_7100EADD60(ObjEADD60* self) {
    At<u64>(gSender, 0) = 0;
    self->mVtable = Vtable_71017BA8A0;
    Fn_71002FC9EC((u8*)self + 0x100);
    Fn_71008DBF38((u8*)self + 0x28);
    Fn_TUniquePtr_I11Input((u8*)self + 0x20);
    return DestroyIOWin(self);
}
