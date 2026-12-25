// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
u64 Fn_FilteredIterator_Next(void*) __asm__("_ZN16FilteredIterator4NextEv");
Pair2 Fn_FindEntry50B01C(void*) __asm__("_Z15FindEntry50B01CP11Query50B01C");
void Fn_FireConnection(u64, u64, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");

struct ObjBEAB88 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0xC];
    u64 mUnk28;  // 0x28
};

u64 InitBEAB88(ObjBEAB88* self);

// 0x7100BEAB88
u64 InitBEAB88(ObjBEAB88* self) {
    alignas(8) u8 loc8[0x68];
    u64 v0 = self->mUnk10;
    u32 v1 = self->mUnk18;
    u64 v2 = At<u64>((void*)v0, 0x10);
    u64 t0 = (u64)((u64)v1 | 0xA62A133D00000000ull);
    At<void*>(loc8, 0x58) = (u8*)v2 + 0x20;
    At<u64>(loc8, 0x60) = t0;
    Pair2 p0 = Fn_FindEntry50B01C((loc8 + 0x58));
    u64 r0 = p0.x;
    u64 y0 = p0.y;
    u64 v3 = At<u64>(loc8, 0x58);
    At<u64>(loc8, 0x48) = r0;
    At<u64>(loc8, 0x50) = y0;
    u64 v4 = At<u64>((void*)v3, 0x18);
    u64 v5 = (u64)(s32)At<u32>((void*)v3, 0x10);
    u64 t1 = (u64)(v4 + (v5 << 6));
    u64 m21;
    if (t1 != y0) {
        u64 v6 = (u64)Got_7101822E08;
        u64 m14;
        u64 l0 = y0;
        for (;;) {
            u64 v7 = At<u64>((void*)l0, 0x20);
            u64 v8 = self->mUnk28;
            u32 v9 = At<u32>((void*)v7, 0x8);
            u32 v10 = At<u32>((void*)v8, 0x0);
            if (!(v9 != v10)) {
                u64 v11 = self->mUnk08;
                u64 v12 = self->mUnk10;
                u64 v13 = At<u64>((void*)v12, 0x20);
                At<u64>(loc8, 0x0) = 0x0;
                At<u64>(loc8, 0x8) = v6;
                u32 v14 = At<u32>((void*)v13, 0x18);
                At<u8>(loc8, 0x44) = 0x0;
                At<u32>(loc8, 0x10) = v14;
                __atomic_add_fetch((u32*)((u8*)v6 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                Fn_FireConnection(v12, v11, l0, (loc8 + 0x0), (loc8 + 0x10));
                ReleaseRefAtWarm1((u8*)loc8 + 0x8);
            }
            u64 r3 = Fn_FilteredIterator_Next((loc8 + 0x48));
            u64 v19 = At<u64>(loc8, 0x50);
            if (v19 == t1) {
                m14 = r3;  // cold
                break;  // cold
            } else {
                l0 = v19;
                continue;
            }
        }
        m21 = m14;
    } else {
        m21 = r0;
    }
    return m21;
}
