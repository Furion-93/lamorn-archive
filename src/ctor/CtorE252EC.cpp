// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"

extern ENGINE_API u8 Vtable_71017AE8D0[] __asm__("g_71017AE8D0");
f32 Fn_7100019F00(u64) __asm__("Fn_7100019F00");
void DestroyCountedBufferOwner70F650(void*) __asm__("_ZN24CountedBufferOwner70F650D1Ev");

struct ObjE252EC {
    void* mVtable;  // 0x00
    u8 mPad08[0x18];
    u32 mUnk20;  // 0x20
    u8 mPad24[0x4];
    u64 mUnk28;  // 0x28
};

void InitE252EC(ObjE252EC* self, f32 f0);

// 0x7100E252EC
void InitE252EC(ObjE252EC* self, f32 f0) {
    u64 v0 = self->mUnk28;
    self->mVtable = Vtable_71017AE8D0;
    u64 v1 = (u64)(s32)self->mUnk20;
    u64 m13;
    if ((u32)v1 == 0) {
        m13 = v0;
    } else {
        u64 t0 = v1 << 4;
        u64 l2 = v0;
        u64 l3 = t0;
        for (;;) {
            Fn_7100019F00(l2);
            u64 t1 = l3 - 0x10ull;
            if (l3 != 0x10ull) {
                u64 nl2 = (u64)l2 + 0x10;
                l2 = nl2;
                l3 = t1;
                continue;
            }
            break;
        }
        m13 = self->mUnk28;
    }
    if (m13 != 0) {
        HeapFree((void*)m13);  // cold
    }
    DestroyCountedBufferOwner70F650(self);
    HeapFree(self);
}
