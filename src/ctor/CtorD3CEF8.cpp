// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101773788[] __asm__("g_7101773788");
void Fn_nn_fs(u64) __asm__("_ZN2nn2fs9CloseFileENS0_10FileHandleE");

struct ObjD3CEF8 {
    u8 mPad0[0xD8];
    u64 mUnkD8;  // 0xD8
    u8 mPadE0[0x8];
    u64 mUnkE8;  // 0xE8
    u32 mUnkF0;  // 0xF0
};

void InitD3CEF8(ObjD3CEF8* self);

// 0x7100D3CEF8
void InitD3CEF8(ObjD3CEF8* self) {
    u32 v0 = self->mUnkF0;
    if (!(v0 != 0)) {
        u64 v1 = self->mUnkE8;
        u64 t0 = (u64)(v1 & 0xFFFFFFFFFFFFFFF8ull);
        Fn_nn_fs(t0);
        self->mUnkF0 = 0x1;
    }
    u64 v2 = self->mUnkD8;
    if (v2 != 0) {
        u32 m9;  // count 400
        for (;;) {  // count 400
            u32 t1 = __atomic_load_n((u32*)((u8*)v2 + 0x8), __ATOMIC_ACQUIRE);
            u32 t2 = (u32)(t1 - 0x1u);
            u32 t3 = t1;
            u32 t4 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v2 + 0x8), &t3, t2, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t4 != 0) {
                continue;
            } else {
                m9 = (u32)(t1 != 0x1u);  // cold
                break;  // cold
            }
        }
        if (!(m9 != 0)) {  // count 400
            u64 v3 = self->mUnkD8;
            if (!(v3 == 0)) {
                HeapFree((void*)v3);
            }
        }
    }
    At<void*>(self, -0x28) = G_7101773788;
    HeapFree((void*)((u64)(u64)((u8*)self - 0x28)));
}
