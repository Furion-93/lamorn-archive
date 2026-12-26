// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017B59F0[] __asm__("g_71017B59F0");

struct ObjE745FC {
    void* mVtable;  // 0x00
    u8 mPad08[0x28];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u8 mPad40[0x28];
    u32 mUnk68;  // 0x68
    u8 mPad6C[0xDC];
    u64 mUnk148;  // 0x148
    u8 mPad150[0x10];
    u64 mUnk160;  // 0x160
};

void InitE745FC(ObjE745FC* self);

// 0x7100E745FC
void InitE745FC(ObjE745FC* self) {
    u32 v0 = self->mUnk68;
    self->mVtable = Vtable_71017B59F0;
    if ((self->mUnk30 != 0) ? (s32)v0 <= (s32)0xFFFFD8F0u : 0) {
        u8* v2 = (u8*)self->mUnk160;
        if (v2 != 0) {
            HeapFree(v2);
        }
        self->mUnk160 = 0;
    }
    u8* v9 = (u8*)self->mUnk148;
    if (v9 != 0) {
        HeapFree(v9);
    }
    u64 v16 = self->mUnk38;
    u32 m11;
    for (;;) {
        u32 t10 = __atomic_load_n(&At<u32>(v16, 0x8), __ATOMIC_ACQUIRE);
        u32 t11 = t10 - 1;
        u32 t12 = t10;
        u32 t13 = (u32)!__atomic_compare_exchange_n(&At<u32>(v16, 0x8), &t12, t11, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t13 != 0) {
            continue;
        }
        m11 = t11;
        break;
    }
    if ((s32)m11 <= 0) {
        u64 v17 = self->mUnk38;
        u64 v19 = At<u64>(At<u64>(v17, 0), 0x8);
        ((u64 (*)(u64, u64))v19)(v17, v19);
        return;
    }
}
