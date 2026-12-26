// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

u64 Free(u64) __asm__("_Z4FreePv");

struct Obj3FAA9C {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void* Init3FAA9C(Obj3FAA9C* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                 f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x71003FAA9C
void* Init3FAA9C(Obj3FAA9C* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                 f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    void* m74;
    if ((u8*)self == (u8*)a1) {
        m74 = self;
    } else {
        u64 v0 = self->mUnk08;
        u64 v1 = (u64)(s32)self->mUnk00;
        u64 m58;
        if ((u32)v1 == 0) {
            m58 = v0;
        } else {
            u8* t0 = (u8*)(v0 + (v1 << 4));
            u64 l10 = v0;
            for (;;) {
                u64 v2 = At<u64>(l10, 0x8);
                u64 v3 = (u64)(s32)At<u32>(l10, 0);
                u64 m36;
                if ((u32)v3 != 0) {
                    u8* t1 = (u8*)(v2 + (u64)(s64)(s32)(u32)v3 * (u64)(s64)(s32)0x38u);
                    u64 l26 = v2;
                    for (;;) {
                        u64 v4 = At<u64>(l26, 0x20);
                        if (v4 != 0) {
                            u32 t2 = __atomic_fetch_sub(&At<u32>(v4, 0x8), 1, __ATOMIC_ACQ_REL);
                            if ((t2 != 1) == 0) {
                                Free(At<u64>(l26, 0x20));
                            }
                        }
                        u64 v6 = At<u64>(l26, 0x8);
                        if (v6 != 0) {
                            u32 t6 = __atomic_fetch_sub(&At<u32>(v6, 0x8), 1, __ATOMIC_ACQ_REL);
                            if ((t6 != 1) == 0) {
                                Free(At<u64>(l26, 0x8));
                            }
                        }
                        if ((u8*)((u64)l26 + 0x38) == t1) {
                            break;
                        } else {
                            l26 = (u64)l26 + 0x38;
                            continue;
                        }
                    }
                    m36 = At<u64>(l10, 0x8);
                } else {
                    m36 = v2;
                }
                if (m36 != 0) {
                    HeapFree((void*)m36);
                }
                if ((u8*)((u64)l10 + 0x10) != t0) {
                    l10 = (u64)l10 + 0x10;
                    continue;
                } else {
                    break;
                }
            }
            m58 = self->mUnk08;
        }
        self->mUnk00 = 0;
        if (m58 != 0) {
            HeapFree((void*)m58);  // cold
        }
        self->mUnk00 = At<u32>(a1, 0);
        self->mUnk04 = At<u32>(a1, 0x4);
        self->mUnk08 = At<u64>(a1, 0x8);
        At<u64>(a1, 0) = 0;
        At<u64>(a1, 0x8) = 0;
        m74 = self;
    }
    return m74;
}
