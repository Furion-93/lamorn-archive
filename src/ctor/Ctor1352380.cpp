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
extern u32 G_7101AB4428 __asm__("g_7101AB4428");
u64 Fn_FilteredIterator_Next(void*) __asm__("_ZN16FilteredIterator4NextEv");
Pair2 Fn_FindEntry50B01C(void*) __asm__("_Z15FindEntry50B01CP11Query50B01C");
void Fn_FireConnection(void*, u64, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
u64 Fn_Obj7EC9B0_Lookup(void*, u64) __asm__("_ZN9Obj7EC9B06LookupEPv");

struct Obj1352380 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x4];
    u8 mUnk1C;  // 0x1C
};

void Fn_7101352380(Obj1352380* self, u64 a1, u8* a2) __asm__("Fn_7101352380");

// 0x7101352380
void Fn_7101352380(Obj1352380* self, u64 a1, u8* a2) {
    alignas(16) u8 frame[0x30];
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    if (!(t0 != 0xD8u)) {
        u64 r0 = Fn_Obj7EC9B0_Lookup(self, a1);
        if (!(r0 == 0)) {
            u64 v1 = self->mUnk10;
            u32 v2 = G_7101AB4428;
            u32 v3 = (u32)At<u8>((void*)r0, 0xC9);
            u64 t1 = (u64)((u64)v2 | 0xA78C2DD00000000ull);
            At<void*>(frame, 0x20) = (u8*)v1 + 0x20;
            At<u64>(frame, 0x28) = t1;
            Pair2 p1 = Fn_FindEntry50B01C((frame + 0x20));
            u64 r1 = p1.x;
            u64 y1 = p1.y;
            u64 v4 = At<u64>(frame, 0x20);
            At<u64>(frame, 0x10) = r1;
            At<u64>(frame, 0x18) = y1;
            u64 v5 = At<u64>((void*)v4, 0x18);
            u64 v6 = (u64)(s32)At<u32>((void*)v4, 0x10);
            u64 t2 = (u64)(v5 + (v6 << 6));
            if (!((u8*)t2 == (u8*)y1)) {
                u64 v7 = (u64)Got_7101822E08;
                u64 l0 = y1;
                for (;;) {
                    u64 v8 = At<u64>((void*)l0, 0x20);
                    u32 v9 = (u32)At<u8>((void*)v8, 0x8);
                    if (!(v9 != v3)) {
                        At<u64>(frame, 0x0) = 0x0;  // warm 10
                        At<u64>(frame, 0x8) = v7;  // warm 10
                        __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 10
                        Fn_FireConnection(self, a1, l0, (frame + 0x0), (u8*)a2 + 0x8);  // warm 10
                        ReleaseRefAt((u8*)frame + 0x8);  // warm 10
                    }
                    Fn_FilteredIterator_Next((frame + 0x10));
                    u64 v14 = At<u64>(frame, 0x18);
                    if ((u8*)v14 != (u8*)t2) {
                        l0 = v14;
                        continue;
                    } else {
                        break;
                    }
                }
            }
        }
    }
}
