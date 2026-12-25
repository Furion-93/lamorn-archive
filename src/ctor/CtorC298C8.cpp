// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_Free(u64) __asm__("_Z4FreePv");

struct ObjC298C8 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
};

void InitC298C8(ObjC298C8* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100C298C8
void InitC298C8(ObjC298C8* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = self->mUnk20;
    u64 v1 = (u64)(s32)self->mUnk18;
    u64 m20;
    if ((u32)v1 != 0) {
        u64 t0 = (u64)(v0 + (v1 << 7));  // warm 1
        u64 l10 = v0;  // warm 1
        for (;;) {  // warm 1
            u64 v2 = At<u64>((void*)l10, 0x58);  // warm 1
            if (v2 != 0) {  // warm 1
                u32 m2;  // warm 1
                for (;;) {  // warm 1
                    u32 t1 = __atomic_load_n((u32*)((u8*)v2 + 0x8), __ATOMIC_ACQUIRE);  // warm 1
                    u32 t2 = (u32)(t1 - 0x1u);  // warm 1
                    u32 t3 = t1;  // warm 1
                    u32 t4 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v2 + 0x8), &t3, t2, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);  // warm 1
                    if (t4 != 0) {  // warm 1
                        continue;  // warm 1
                    } else {  // warm 1
                        m2 = (u32)(t1 != 0x1u);  // warm 1
                        break;  // warm 1
                    }
                }
                if (!(m2 != 0)) {  // warm 1
                    u64 v3 = At<u64>((void*)l10, 0x58);  // warm 1
                    Fn_Free(v3);  // warm 1
                }
            }
            u64 v4 = At<u64>((void*)l10, 0x40);  // warm 1
            if (v4 != 0) {  // warm 1
                u32 m7;  // warm 1
                for (;;) {  // warm 1
                    u32 t5 = __atomic_load_n((u32*)((u8*)v4 + 0x8), __ATOMIC_ACQUIRE);  // warm 1
                    u32 t6 = (u32)(t5 - 0x1u);  // warm 1
                    u32 t7 = t5;  // warm 1
                    u32 t8 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v4 + 0x8), &t7, t6, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);  // warm 1
                    if (t8 != 0) {  // warm 1
                        continue;  // warm 1
                    } else {  // warm 1
                        m7 = (u32)(t5 != 0x1u);  // warm 1
                        break;  // warm 1
                    }
                }
                if (!(m7 != 0)) {  // warm 1
                    u64 v5 = At<u64>((void*)l10, 0x40);  // warm 1
                    Fn_Free(v5);  // warm 1
                }
            }
            u64 v6 = At<u64>((void*)l10, 0x28);  // warm 1
            u64 v7 = At<u64>((void*)l10, 0x18);  // warm 1
            if ((u8*)v7 != (u8*)v6) {  // warm 1
                if (!(v6 == 0)) {  // warm 1
                    HeapFree((void*)v6);  // warm 1
                }
            } else {  // warm 1
                At<void*>((void*)l10, 0x18) = (u8*)l10 + 0x10;  // warm 1
            }
            if ((u8*)((u8*)l10 + 0x80) == (u8*)t0) {  // warm 1
                break;  // warm 1
            } else {  // warm 1
                u64 nl10 = (u64)(u64)(u8*)l10 + 0x80;  // warm 1
                l10 = nl10;  // warm 1
                continue;  // warm 1
            }
        }
        u64 v14 = self->mUnk20;  // warm 1
        m20 = v14;  // warm 1
    } else {
        m20 = v0;
    }
    u64 v15 = At<u64>(self, 0x10);
    if ((u8*)v15 != (u8*)m20) {
        Fn_Free(m20);
        return;
    } else {
        At<void*>(self, 0x10) = (u8*)self + 0x8;
        return;
    }
}
