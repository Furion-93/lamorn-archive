// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

u64 Free(u64) __asm__("_Z4FreePv");

struct ObjC298C8 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
};

void InitC298C8(ObjC298C8* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100C298C8
void InitC298C8(ObjC298C8* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = self->mUnk20;
    u64 v1 = (u64)(s32)self->mUnk18;
    u64 m20;
    if ((u32)v1 != 0) {
        u8* t0 = (u8*)(v0 + (v1 << 7));  // warm 1
        u64 l10 = v0;  // warm 1
        for (;;) {  // warm 1
            u64 v2 = At<u64>(l10, 0x58);  // warm 1
            if (v2 != 0) {  // warm 1
                u32 m2;  // warm 1
                for (;;) {  // warm 1
                    u32 t1 = __atomic_load_n(&At<u32>(v2, 0x8), __ATOMIC_ACQUIRE);  // warm 1
                    u32 t2 = t1 - 1;  // warm 1
                    u32 t3 = t1;  // warm 1
                    u32 t4 = (u32)!__atomic_compare_exchange_n(&At<u32>(v2, 0x8), &t3, t2, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);  // warm 1
                    if (t4 != 0) {  // warm 1
                        continue;  // warm 1
                    }  // warm 1
                    m2 = (u32)(t1 != 1);  // warm 1
                    break;  // warm 1
                }
                if (m2 == 0) {  // warm 1
                    Free(At<u64>(l10, 0x58));  // warm 1
                }
            }
            u64 v4 = At<u64>(l10, 0x40);  // warm 1
            if (v4 != 0) {  // warm 1
                u32 m7;  // warm 1
                for (;;) {  // warm 1
                    u32 t5 = __atomic_load_n(&At<u32>(v4, 0x8), __ATOMIC_ACQUIRE);  // warm 1
                    u32 t6 = t5 - 1;  // warm 1
                    u32 t7 = t5;  // warm 1
                    u32 t8 = (u32)!__atomic_compare_exchange_n(&At<u32>(v4, 0x8), &t7, t6, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);  // warm 1
                    if (t8 != 0) {  // warm 1
                        continue;  // warm 1
                    }  // warm 1
                    m7 = (u32)(t5 != 1);  // warm 1
                    break;  // warm 1
                }
                if (m7 == 0) {  // warm 1
                    Free(At<u64>(l10, 0x40));  // warm 1
                }
            }
            u8* v6 = At<u8*>(l10, 0x28);  // warm 1
            if (At<u8*>(l10, 0x18) != v6) {  // warm 1
                if (v6 != 0) {  // warm 1
                    HeapFree(v6);  // warm 1
                }
            } else {  // warm 1
                At<void*>(l10, 0x18) = (u8*)l10 + 0x10;  // warm 1
            }
            if ((u8*)((u8*)l10 + 0x80) == t0) {  // warm 1
                break;  // warm 1
            }  // warm 1
            l10 = (u64)l10 + 0x80;  // warm 1
        }
        m20 = self->mUnk20;  // warm 1
    } else {
        m20 = v0;
    }
    if (((u8*)self->mUnk10) != (u8*)m20) {
        Free(m20);
        return;
    }
    At<void*>(self, 0x10) = (u8*)self + 0x8;
}
