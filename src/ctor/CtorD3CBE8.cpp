// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101773788[] __asm__("g_7101773788");
void Fn_nn_fs(u64) __asm__("_ZN2nn2fs9CloseFileENS0_10FileHandleE");

struct ObjD3CBE8 {
    void* mUnk00;  // 0x00
    u8 mPad8[0xF8];
    u64 mUnk100;  // 0x100
    u8 mPad108[0x8];
    u64 mUnk110;  // 0x110
    u32 mUnk118;  // 0x118
};

void InitD3CBE8(ObjD3CBE8* self);

// 0x7100D3CBE8
void InitD3CBE8(ObjD3CBE8* self) {
    u32 v0 = self->mUnk118;
    if (!(v0 != 0)) {
        u64 v1 = self->mUnk110;
        u64 t0 = (u64)(v1 & 0xFFFFFFFFFFFFFFF8ull);
        Fn_nn_fs(t0);
        self->mUnk118 = 0x1;
    }
    u64 v2 = self->mUnk100;
    if (v2 != 0) {
        u32 m9;  // warm 1
        u32 t1 = __atomic_fetch_sub((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 1
        m9 = (u32)(t1 != 0x1u);  // warm 1
        if (!(m9 != 0)) {  // warm 1
            u64 v3 = self->mUnk100;  // warm 1
            if (!(v3 == 0)) {  // warm 1
                HeapFree((void*)v3);  // warm 1
            }
        }
    }
    self->mUnk00 = G_7101773788;
    HeapFreeSel(self);  // inline HeapFreeSel
}
