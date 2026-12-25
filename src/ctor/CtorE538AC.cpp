// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017B3000[] __asm__("g_71017B3000");
extern u8 G_71017B31A0[] __asm__("g_71017B31A0");
void Fn_ReleaseSectionBlob(u64) __asm__("_Z18ReleaseSectionBlobP11SectionBlob");

struct ObjE538AC {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x18];
    u64 mUnk28;  // 0x28
};

void InitE538AC(ObjE538AC* self);

// 0x7100E538AC
void InitE538AC(ObjE538AC* self) {
    u64 v0 = self->mUnk28;
    self->mUnk00 = G_71017B31A0;
    if (!(v0 == 0)) {
        self->mUnk28 = 0x0;
        HeapFree((void*)v0);
    }
    self->mUnk00 = G_71017B3000;
    u64 v7 = self->mUnk08;
    if (!(v7 == 0)) {
        self->mUnk08 = 0x0;
        u64 v8 = (u64)(s32)At<u32>((void*)v7, 0x20);
        u64 t5 = (u64)(v7 + v8);
        u64 v9 = (u64)(s32)At<u32>((void*)t5, 0x4);
        u64 t6 = (u64)(t5 + v9);
        u64 t7 = (u64)(((u32)v9 == 0x0u) ? 0x0ull : t6);
        Fn_ReleaseSectionBlob(t7);
    }
    HeapFree(self);
}
