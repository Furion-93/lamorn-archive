// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101774B60[] __asm__("g_7101774B60");
extern u8 G_7101786960[] __asm__("g_7101786960");
extern u8 G_7101786A10[] __asm__("g_7101786A10");
extern u8 G_71017B6508[] __asm__("g_71017B6508");  // "L0\\"
extern u8 G_71017B65B8[] __asm__("g_71017B65B8");
extern u8 G_71017B65F8[] __asm__("g_71017B65F8");
extern u8 G_71017B6650[] __asm__("g_71017B6650");
extern u8 G_71017B6748[] __asm__("g_71017B6748");
extern u8 G_71017B6780[] __asm__("g_71017B6780");
extern u8 G_71017B67E0[] __asm__("g_71017B67E0");
extern u8 G_71017B6810[] __asm__("g_71017B6810");
extern u64 G_71018513A0 __asm__("g_71018513A0");
void Fn_AudioEngine_DetachPoolNow(u64, void*) __asm__("_ZN11AudioEngine13DetachPoolNowEPNS_10MemoryPoolE");
void Fn_AudioEngine_ReleasePool(u64, void*) __asm__("_ZN11AudioEngine11ReleasePoolEPNS_10MemoryPoolE");

struct ObjE7A124 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x8];
    void* mUnk10;  // 0x10
    void* mUnk18;  // 0x18
    void* mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u32 mUnk30;  // 0x30
    u8 mPad34[0x4];
    void* mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u8 mPad48[0x28];
    void* mUnk70;  // 0x70
    u8 mPad78[0x8];
    void* mUnk80;  // 0x80
    void* mUnk88;  // 0x88
    void* mUnk90;  // 0x90
    void* mUnk98;  // 0x98
    u8 mPadA0[0xA0];
    u64 mUnk140;  // 0x140
};

void InitE7A124(ObjE7A124* self);

// 0x7100E7A124
void InitE7A124(ObjE7A124* self) {
    self->mUnk00 = G_71017B6508;
    self->mUnk10 = G_71017B65B8;
    self->mUnk18 = G_71017B65F8;
    u64 v0 = self->mUnk140;
    u64 v1 = At<u64>((void*)v0, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x78);
    u64 r0 = ((u64 (*)(u64))v2)(v0);
    self->mUnk140 = r0;
    self->mUnk70 = G_71017B6650;
    self->mUnk80 = G_71017B6748;
    self->mUnk88 = G_71017B6780;
    self->mUnk90 = G_71017B67E0;
    self->mUnk98 = G_71017B6810;
    u64 v3 = self->mUnk40;
    self->mUnk20 = G_7101786960;
    self->mUnk38 = G_7101786A10;
    if (!(v3 == 0)) {
        u64 v4 = G_71018513A0;
        if (v4 == 0) {
            (__atomic_store_n((u8*)((u8*)self + 0x58), 0x0, __ATOMIC_RELEASE), 0u);
        } else {
            u8 t1 = __atomic_load_n((u8*)((u8*)self + 0x58), __ATOMIC_ACQUIRE);
            u64 v5 = G_71018513A0;
            if ((u32)t1 != 0x1u) {
                Fn_AudioEngine_DetachPoolNow(v5, (u8*)self + 0x50);
            } else {
                Fn_AudioEngine_ReleasePool(v5, (u8*)self + 0x50);
            }
        }
        self->mUnk40 = 0x0;
    }
    self->mUnk20 = G_7101774B60;
    u32 v6 = self->mUnk30;
    if (v6 == 0x1u) {
        u64 v7 = self->mUnk28;
        if (!(v7 == 0)) {
            u64 v8 = At<u64>((void*)v7, 0x0);
            u64 v9 = At<u64>((void*)v8, 0x8);
            ((void (*)(u64))v9)(v7);
        }
    }
    HeapFree(self);
}
