// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017BDA60[] __asm__("g_71017BDA60");
void Fn_7100019F00(void*) __asm__("Fn_7100019F00");
void FreeGameMemory(u64) __asm__("Fn_71000FBF14");
void Fn_710030C370(u64) __asm__("Fn_710030C370");
void DestroySharedArrays(u64) __asm__("_ZN12SharedArraysD1Ev");

struct ObjF94C58 {
    void* mVtable;  // 0x00
    u8 mUnk08;  // 0x08
    u8 mPad09[0x7];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x10];
    u8 mUnk28;  // 0x28
    u8 mPad29[0x7];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x48];
    u8 mUnk98;  // 0x98
    u8 mPad99[0x7];
    u64 mUnkA0;  // 0xA0
    u8 mPadA8[0x70];
    u64 mUnk118;  // 0x118
};

void InitF94C58(ObjF94C58* self);

// 0x7100F94C58
void InitF94C58(ObjF94C58* self) {
    u64 v0 = self->mUnk118;
    if (v0 != 0) {
        At<u64>(v0, 0x20) = 0;
        u64 v1 = self->mUnk118;
        if (v1 != 0) {
            u32 m1 = __atomic_sub_fetch(&At<u32>(v1, 0x30), 1, __ATOMIC_ACQ_REL);
            if ((s32)m1 <= 0) {
                FreeGameMemory(v1);  // cold
            }
            self->mUnk118 = 0;
        }
    }
    u64 v2 = self->mUnkA0;
    if (v2 != 0) {
        self->mUnkA0 = 0;  // warm 1
        Fn_710030C370(v2);  // warm 1
        FreeGameMemory(v2);  // warm 1
    }
    if (self->mUnk98 != 0) {
        Fn_7100019F00((u8*)self + 0x80);
    }
    u64 v4 = self->mUnk48;
    if (v4 != 0) {
        ((void (*)(u64, void*))VtableEntry(v4, 0x8))(v4, (u8*)self + 0x40);
    }
    self->mUnk48 = 0;
    self->mVtable = Vtable_71017BDA60;
    if (self->mUnk28 != 0) {
        u64 v8 = self->mUnk30;  // cold
        if (v8 != 0) {  // cold
            ((void (*)(u64))VtableEntry(v8, 0x8))(v8);  // warm 2
        }
    }
    if (self->mUnk08 != 0) {
        u64 v12 = self->mUnk10;  // warm 3
        if (v12 != 0) {  // warm 3
            DestroySharedArrays(v12);  // warm 3
            HeapFree((void*)v12);  // warm 3
        }
    }
    HeapFreeSel(self);  // inline HeapFreeSel
}
