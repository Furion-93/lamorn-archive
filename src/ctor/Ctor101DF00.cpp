// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapOwner.h"
#include "util/InlineRelease.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017DC060[] __asm__("g_71017DC060");
u64 FreeGameMemory(void*) __asm__("Fn_71000FBF14");

struct Obj101DF00 {
    void* mVtable;  // 0x00
    u8 mPad08[0xB8];
    u64 mUnkC0;  // 0xC0
    u8 mPadC8[0x8];
    u64 mUnkD0;  // 0xD0
    u8 mPadD8[0x58];
    u64 mUnk130;  // 0x130
    u8 mPad138[0x8];
    u64 mUnk140;  // 0x140
};

void Init101DF00(Obj101DF00* self);

// 0x710101DF00
void Init101DF00(Obj101DF00* self) {
    u64 v0 = self->mUnk140;
    self->mVtable = Vtable_71017DC060;
    if (v0 != 0) {
        u64 t4 = (u64)HeapOwner((void*)v0);  // count 4
        if (t4 != 0) {  // count 4
            ((void (*)(u64, u64))VtableEntry(t4, 0x30))(t4, v0);  // count 4
        }
    }
    u64 v7 = self->mUnk130;
    u64 m23;
    if (v7 != 0) {
        self->mUnk130 = 0;  // count 3
        u64 t9 = (u64)HeapOwner((void*)v7);  // count 3
        u64 m17;  // count 3
        if (t9 == 0) {  // count 3
            m17 = v7;  // count 3
        } else {
            Pair2 p1 = ((Pair2 (*)(u64, u64))VtableEntry(t9, 0x30))(t9, v7);  // count 3
            m17 = p1.y;  // count 3
        }
        m23 = m17;  // count 3
    } else {
        m23 = v7;
    }
    u32 m25 = DROP_REF_COUNT(self->mUnkD0);
    u64 m31;
    if ((s32)m25 <= 0) {
        u64 v15 = self->mUnkD0;  // count 1
        Pair2 p2 = ((Pair2 (*)(u64, u64))VtableEntry(v15, 0x8))(v15, m23);  // count 1
        m31 = p2.y;  // count 1
    } else {
        m31 = m23;
    }
    if ((s32)DROP_REF_COUNT(At<u64>((u8*)self + 0xC0, 0)) <= 0) {
        u64 rel0 = At<u64>((u8*)self + 0xC0, 0);  // count 2
        ((void (*)(u64))VtableEntry(rel0, 0x8))(rel0);  // count 2
    }
    FreeGameMemory(self);
}
