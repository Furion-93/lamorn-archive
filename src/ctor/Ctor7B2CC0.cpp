// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_Free(u64) __asm__("_Z4FreePv");

struct Obj7B2CC0 {
    u8 mData[1];
};

void Fn_71007B2CC0(Obj7B2CC0* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_71007B2CC0");

// 0x71007B2CC0
void Fn_71007B2CC0(Obj7B2CC0* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    if (!((u8*)self == (u8*)a1)) {
        u64 l10 = (u64)(u64)self;
        for (;;) {
            u64 v0 = At<u64>((void*)l10, 0x248);
            if (v0 != 0) {
                HeapFreeSel((void*)v0);  // inline HeapFreeSel
            }
            u64 v7 = At<u64>((void*)l10, 0x98);
            if (v7 != 0) {
                HeapFree((void*)v7);
            }
            u64 v14 = At<u64>((void*)l10, 0x18);
            if (v14 != 0) {
                u32 m26;
                u32 t10 = __atomic_fetch_sub((u32*)((u8*)v14 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m26 = (u32)(t10 != 0x1u);
                if (!(m26 != 0)) {
                    u64 v15 = At<u64>((void*)l10, 0x18);
                    Fn_Free(v15);
                }
            }
            if ((u8*)((u64)l10 + 0x258) != (u8*)a1) {
                u64 nl10 = (u64)((u64)l10 + 0x258);
                l10 = nl10;
                continue;
            } else {
                break;
            }
        }
    }
}
