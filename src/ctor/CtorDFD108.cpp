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

extern u8 G_7101788160[] __asm__("g_7101788160");
extern u8 G_710179D0E8[] __asm__("g_710179D0E8");
extern u8 G_71018520BC[] __asm__("g_71018520BC") __attribute__((aligned(4)));
extern u8 G_71018520C0[] __asm__("g_71018520C0") __attribute__((aligned(8)));
void Fn_71000FBF14(u64) __asm__("Fn_71000FBF14");

struct ObjDFD108 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x8];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x20];
    u64 mUnk38;  // 0x38
};

void InitDFD108(ObjDFD108* self, u64 a1);

// 0x7100DFD108
void InitDFD108(ObjDFD108* self, u64 a1) {
    self->mUnk00 = G_710179D0E8;
    u64 v0 = self->mUnk38;
    if (v0 != 0) {
        u32 m2;  // warm 1
        u32 t0 = __atomic_fetch_sub((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 1
        m2 = (u32)(t0 != 0x1u);  // warm 1
        if (!(m2 != 0)) {
            u64 v1 = self->mUnk38;  // cold
            if (!(v1 == 0)) {
                HeapFree((void*)v1);  // cold
            }
        }
    }
    u64 v8 = self->mUnk10;
    self->mUnk00 = G_7101788160;
    if (!(v8 == 0)) {
        __atomic_sub_fetch((u32*)(G_71018520BC), 0x1u, __ATOMIC_ACQ_REL);
        u64 v9 = At<u64>((void*)v8, 0x20);
        Fn_71000FBF14(v9);
        Fn_71000FBF14(v8);
        self->mUnk10 = 0x0;
    }
    __atomic_sub_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
    HeapFreeSel(self);  // inline HeapFreeSel
}
