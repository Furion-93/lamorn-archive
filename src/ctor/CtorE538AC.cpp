// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017B3000[] __asm__("g_71017B3000");
extern u8 Vtable_71017B31A0[] __asm__("g_71017B31A0");
void ReleaseSectionBlob(u64) __asm__("_Z18ReleaseSectionBlobP11SectionBlob");

struct ObjE538AC {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x18];
    u64 mUnk28;  // 0x28
};

void InitE538AC(ObjE538AC* self);

// 0x7100E538AC
void InitE538AC(ObjE538AC* self) {
    u8* v0 = (u8*)self->mUnk28;
    self->mVtable = Vtable_71017B31A0;
    if (v0 != 0) {
        self->mUnk28 = 0;
        asm volatile("" ::: "memory");
        HeapFree(v0);
    }
    self->mVtable = Vtable_71017B3000;
    u64 v7 = self->mUnk08;
    if (v7 != 0) {
        self->mUnk08 = 0;
        u64 v8 = (u64)(s32)At<u32>(v7, 0x20);
        u64 t5 = v7 + v8;
        u64 v9 = (u64)(s32)At<u32>(t5, 0x4);
        u64 t7 = (u64)(((u32)v9 == 0) ? 0 : (t5 + v9));
        ReleaseSectionBlob(t7);
    }
    HeapFree(self);
}
