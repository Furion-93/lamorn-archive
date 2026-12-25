// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101772F58[] __asm__("g_7101772F58");
extern u8 G_7101773460[] __asm__("g_7101773460");
extern u8 G_710182A838[] __asm__("g_710182A838");
void Fn_71002FCD60(void*, u64, u32, u64, u64) __asm__("Fn_71002FCD60");
void Fn_71002FCF50(void*, u64, u32) __asm__("Fn_71002FCF50");

struct ObjD39D84 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x10];
    u64 mUnk18;  // 0x18
    u8 mPad20[0x8];
    u64 mUnk28;  // 0x28
};

void InitD39D84(ObjD39D84* self);

// 0x7100D39D84
void InitD39D84(ObjD39D84* self) {
    self->mUnk00 = G_7101772F58;
    u64 v0 = self->mUnk28;
    if (!((u64)(v0 + 0x1ull) == 0)) {
        u64 t0 = (u64)(v0 >> 32);
        u64 t1 = (u64)(((u32)t0 < 0x6u) ? t0 : 0xFFFFFFFFull);
        u64 t2 = (u64)((u64)(u64)G_710182A838 + (u64)(u64)(u32)(u32)t1 * (u64)(u64)(u32)0x1B0u);
        u64 t3 = (u64)(((u32)t0 < 0x6u) ? t2 : (u64)(u64)G_7101773460);
        u32 v1 = (u32)At<u8>((void*)t3, 0x1A8);
        if (v1 == 0) {
            Fn_71002FCF50((u8*)self + 0x28, 0x6, 0x0);  // cold
        } else {
            Fn_71002FCD60((u8*)self + 0x28, 0x6, 0x0, 0x0, 0x0);
        }
    }
    u64 v2 = self->mUnk18;
    if (v2 != 0) {
        u32 m6;  // warm 1
        u32 t4 = __atomic_fetch_sub((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 1
        m6 = (u32)(t4 != 0x1u);  // warm 1
        if (!(m6 != 0)) {  // warm 1
            u64 v3 = self->mUnk18;  // warm 1
            if (!(v3 == 0)) {  // warm 1
                HeapFree((void*)v3);  // warm 1
            }
        }
    }
    HeapFree(self);
}
