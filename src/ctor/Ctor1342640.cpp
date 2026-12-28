// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapOwner.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017BDA60[] __asm__("g_71017BDA60");
void DestroySharedArrays(u64) __asm__("_ZN12SharedArraysD1Ev");

struct Obj1342640 {
    void* mVtable;  // 0x00
    u8 mUnk08;  // 0x08
    u8 mPad09[0x7];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x10];
    u8 mUnk28;  // 0x28
    u8 mPad29[0x7];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xC8];
    u64 mUnk100;  // 0x100
    u64 mUnk108;  // 0x108
    u64 mUnk110;  // 0x110
};

void Init1342640(Obj1342640* self);

// 0x7101342640
void Init1342640(Obj1342640* self) {
    u64 v0 = self->mUnk110;
    if (v0 != 0) {
        self->mUnk110 = 0;  // warm 10
        u64 t4 = (u64)HeapOwner((void*)v0);  // warm 10
        if (t4 != 0) {  // warm 10
            ((void (*)(u64, u64))VtableEntry(t4, 0x30))(t4, v0);  // warm 1
        }
    }
    u64 v7 = self->mUnk108;
    if (v7 != 0) {
        self->mUnk108 = 0;  // warm 10
        u64 t9 = (u64)HeapOwner((void*)v7);  // warm 10
        if (t9 != 0) {  // warm 10
            ((void (*)(u64, u64))VtableEntry(t9, 0x30))(t9, v7);  // warm 1
        }
    }
    u64 v14 = self->mUnk100;
    u64 m35;
    if (v14 != 0) {
        self->mUnk100 = 0;  // warm 10
        u64 t14 = (u64)HeapOwner((void*)v14);  // warm 10
        u64 m29;  // warm 10
        if (t14 == 0) {  // warm 10
            m29 = v14;
        } else {  // warm 10
            Pair2 p2 = ((Pair2 (*)(u64, u64))VtableEntry(t14, 0x30))(t14, v14);
            m29 = p2.y;
        }
        m35 = m29;  // warm 10
    } else {
        m35 = v14;
    }
    self->mVtable = Vtable_71017BDA60;
    if (self->mUnk28 != 0) {
        u64 v22 = self->mUnk30;  // warm 1
        if (v22 != 0) {  // warm 1
            ((Pair2 (*)(u64, u64))VtableEntry(v22, 0x8))(v22, m35);
        }
    }
    if (self->mUnk08 != 0) {
        u64 v26 = self->mUnk10;  // warm 10
        if (v26 != 0) {  // warm 10
            DestroySharedArrays(v26);  // warm 10
            u64 t19 = (u64)HeapOwner((void*)v26);  // warm 10
            if (t19 != 0) {  // warm 10
                ((void (*)(u64, u64))VtableEntry(t19, 0x30))(t19, v26);
            }
        }
    }
    u64 t24 = (u64)HeapOwner(self);
    if (t24 == 0) {
        return;
    }
    u64 v38 = At<u64>(At<u64>(t24, 0), 0x30);
    ((u64 (*)(u64, void*, u64))v38)(t24, self, v38);
}
