// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"

extern u8 Vtable_7101775ED8[] __asm__("g_7101775ED8");
extern u8 Vtable_7101775FF8[] __asm__("g_7101775FF8");
void Closable8FCF2C_Close(void*) __asm__("_ZN14Closable8FCF2C5CloseEv");

struct ObjD59A80 {
    void* mVtable;  // 0x00
    u8 mPad08[0x138];
    u64 mUnk140;  // 0x140
};

void InitD59A80(ObjD59A80* self);

// 0x7100D59A80
void InitD59A80(ObjD59A80* self) {
    u8* v0 = (u8*)self->mUnk140;
    self->mVtable = Vtable_7101775FF8;
    if (v0 != 0) {
        HeapFree(v0);  // warm 1
    }
    self->mVtable = Vtable_7101775ED8;
    Closable8FCF2C_Close((u8*)self + 0x8);
    HeapFreeSel(self);  // inline HeapFreeSel
}
