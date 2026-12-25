// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101775ED8[] __asm__("g_7101775ED8");
extern u8 G_7101775FF8[] __asm__("g_7101775FF8");
void Fn_Closable8FCF2C_Close(void*) __asm__("_ZN14Closable8FCF2C5CloseEv");

struct ObjD59A80 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x138];
    u64 mUnk140;  // 0x140
};

void InitD59A80(ObjD59A80* self);

// 0x7100D59A80
void InitD59A80(ObjD59A80* self) {
    u64 v0 = self->mUnk140;
    self->mUnk00 = G_7101775FF8;
    if (v0 != 0) {
        HeapFree((void*)v0);  // warm 1
    }
    self->mUnk00 = G_7101775ED8;
    Fn_Closable8FCF2C_Close((u8*)self + 0x8);
    HeapFreeSel(self);  // inline HeapFreeSel
}
