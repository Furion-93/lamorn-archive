// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017BDA60[] __asm__("g_71017BDA60");
void Fn_7100534C58(u64) __asm__("Fn_7100534C58");
void DestroySharedArrays(u64) __asm__("_ZN12SharedArraysD1Ev");

struct Obj13507BC {
    void* mVtable;  // 0x00
    u8 mUnk08;  // 0x08
    u8 mPad09[0x7];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x10];
    u8 mUnk28;  // 0x28
    u8 mPad29[0x7];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u64 mUnk40;  // 0x40
};

void Init13507BC(Obj13507BC* self);

// 0x71013507BC
void Init13507BC(Obj13507BC* self) {
    u64 v0 = self->mUnk40;
    if (v0 != 0) {
        self->mUnk40 = 0;
        Fn_7100534C58(v0);
        HeapFree((void*)v0);
    }
    self->mVtable = Vtable_71017BDA60;
    if (self->mUnk28 != 0) {
        u64 v8 = self->mUnk30;  // cold
        if (v8 != 0) {  // cold
            ((void (*)(u64))VtableEntry(v8, 0x8))(v8);  // cold
        }
    }
    if (self->mUnk08 != 0) {
        u64 v12 = self->mUnk10;  // warm 1
        if (v12 != 0) {  // warm 1
            DestroySharedArrays(v12);  // warm 1
            HeapFree((void*)v12);  // warm 1
        }
    }
    HeapFreeSel(self);  // inline HeapFreeSel
}
