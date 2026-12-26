// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapOwner.h"
#include "util/RawMemory.h"

extern u8 gCountedRecordVtbl0[] __asm__("g_7101788160");
extern u8 Vtable_710178D348[] __asm__("g_710178D348");
extern u8 Vtable_71017A4078[] __asm__("g_71017A4078");
extern u8 gCountedBuffers[] __asm__("g_71018520BC") __attribute__((aligned(4)));
extern u8 gCountedRecordObjects[] __asm__("g_71018520C0") __attribute__((aligned(8)));
void FreeGameMemory(u64) __asm__("Fn_71000FBF14");

struct ObjE1AC24 {
    void* mVtable;  // 0x00
    u8 mPad08[0x8];
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u8 mPad20[0x20];
    u64 mUnk40;  // 0x40
};

void InitE1AC24(ObjE1AC24* self);

// 0x7100E1AC24
void InitE1AC24(ObjE1AC24* self) {
    u64 v0 = self->mUnk40;
    self->mVtable = Vtable_71017A4078;
    u64 m11;
    if (v0 != 0) {
        u64 t4 = (u64)HeapOwner((void*)v0);  // warm 1
        u64 m5;  // warm 1
        if (t4 == 0) {  // warm 1
            m5 = v0;  // warm 1
        } else {
            Pair2 p0 = ((Pair2 (*)(u64, u64))VtableEntry(t4, 0x30))(t4, v0);  // cold
            m5 = p0.y;  // cold
        }
        m11 = m5;  // cold
    } else {
        m11 = v0;
    }
    u64 v7 = self->mUnk18;
    self->mVtable = Vtable_710178D348;
    if (v7 != 0) {
        Pair2 p1 = ((Pair2 (*)(u64, u64))VtableEntry(v7, 0x8))(v7, m11);
        u64 y1 = p1.y;
    }
    u64 v10 = self->mUnk10;
    self->mUnk18 = 0;
    self->mVtable = gCountedRecordVtbl0;
    if (v10 != 0) {
        __atomic_sub_fetch((u32*)(gCountedBuffers), 1, __ATOMIC_ACQ_REL);
        FreeGameMemory(At<u64>(v10, 0x20));
        FreeGameMemory(v10);
        self->mUnk10 = 0;
    }
    __atomic_sub_fetch((u32*)(gCountedRecordObjects), 1, __ATOMIC_ACQ_REL);
    u64 t17 = (u64)HeapOwner(self);
    if (t17 == 0) {
        return;  // cold
    }
    u64 v17 = At<u64>(At<u64>(t17, 0), 0x30);
    ((u64 (*)(u64, void*, u64))v17)(t17, self, v17);
}
