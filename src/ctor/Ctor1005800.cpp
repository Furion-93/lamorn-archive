// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapOwner.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017BDA60[] __asm__("g_71017BDA60");
void DestroySharedArrays(u64) __asm__("_ZN12SharedArraysD1Ev");

struct Obj1005800 {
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
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u32 mUnk58;  // 0x58
    u32 mUnk5C;  // 0x5C
};

void Init1005800(Obj1005800* self);

// 0x7101005800
void Init1005800(Obj1005800* self) {  // hot
    u64 v0 = self->mUnk40;
    self->mUnk5C = 0;
    self->mUnk48 = 0;
    self->mUnk50 = 0;
    if (v0 != 0) {  // warm 1
        u64 t4 = (u64)HeapOwner((void*)v0);  // warm 1
        if (t4 == 0) {  // warm 1
        } else {
            ((void (*)(u64, u64))VtableEntry(t4, 0x30))(t4, v0);  // count 197
        }
        self->mUnk40 = 0;  // warm 1
    }
    self->mUnk58 = 0;  // count 100000
    self->mVtable = Vtable_71017BDA60;  // count 100000
    if (self->mUnk28 != 0) {  // count 100000
        u64 v8 = self->mUnk30;  // count 179
        if (v8 != 0) {  // count 179
            ((void (*)(u64))VtableEntry(v8, 0x8))(v8);  // count 176
        }
    }
    if (self->mUnk08 != 0) {  // count 100000
        u64 v12 = self->mUnk10;  // count 188
        if (v12 != 0) {  // count 188
            DestroySharedArrays(v12);  // count 185
            u64 t9 = (u64)HeapOwner((void*)v12);  // count 185
            if (t9 != 0) {  // count 185
                ((void (*)(u64, u64))VtableEntry(t9, 0x30))(t9, v12);  // count 185
            }
        }
    }
    u64 t14 = (u64)HeapOwner(self);
    if (t14 == 0) {
        return;
    }
    u64 v24 = At<u64>(At<u64>(t14, 0), 0x30);
    ((u64 (*)(u64, void*, u64))v24)(t14, self, v24);
}
