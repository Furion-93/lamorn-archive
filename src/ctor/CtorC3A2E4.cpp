// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/InlineRelease.h"
#include "util/RawMemory.h"

u64 Free(u64) __asm__("_Z4FreePv");

struct ObjC3A2E4 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x20];
    u64 mUnk48;  // 0x48
    u32 mUnk50;  // 0x50
    u8 mPad54[0x4];
    u64 mUnk58;  // 0x58
};

void InitC3A2E4(ObjC3A2E4* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100C3A2E4
[[gnu::cold]] void InitC3A2E4(ObjC3A2E4* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {  // count 100
    u64 v0 = self->mUnk58;  // count 100
    u64 v1 = (u64)(s32)self->mUnk50;  // count 100
    u64 m20;  // count 100
    if ((u32)v1 != 0) {  // count 100
        u64 t0 = v0 + (v1 << 4);  // count 100
        u64 l11 = v0;  // count 100
        do {  // count 100
            ReleaseRefAt((u8*)l11 + 0x8);  // count 100
            l11 = (u64)l11 + 0x10;  // count 100
        } while (l11 != t0);  // count 100
        m20 = self->mUnk58;  // count 100
    } else {  // count 100
        m20 = v0;  // count 100
    }  // count 100
    if (self->mUnk48 != m20) {  // count 100
        if (m20 != 0) {  // count 100
            HeapFree((void*)m20);  // count 100
        }  // count 100
    } else {  // count 100
        At<void*>(self, 0x48) = (u8*)self + 0x40;  // count 100
    }  // count 100
    u64 v14 = self->mUnk20;  // count 100
    if (v14 != 0) {  // count 100
        u32 t10 = __atomic_fetch_sub(&At<u32>(v14, 0x8), 1, __ATOMIC_ACQ_REL);  // count 100
        if ((t10 != 1) != 0) {  // count 100
            return;  // count 100
        }  // count 100
        Free(self->mUnk20);  // count 100
        return;  // count 100
    }  // count 100
}
