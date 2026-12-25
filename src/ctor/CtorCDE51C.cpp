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
extern u8 G_7101A37B98[] __asm__("g_7101A37B98") __attribute__((aligned(8)));
u64 Fn_FilteredIterator_Next(void*) __asm__("_ZN16FilteredIterator4NextEv");
Pair2 Fn_FindEntry50B01C(void*) __asm__("_Z15FindEntry50B01CP11Query50B01C");
void Fn_FireConnection(void*, u64, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");

struct ObjCDE51C {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x4];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0xC0B];
    u32 mUnkC28;  // 0xC28
};

void Fn_7100CDE51C(ObjCDE51C* self, u64 a1, u8* a2, u8* a3, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100CDE51C");

// 0x7100CDE51C
void Fn_7100CDE51C(ObjCDE51C* self, u64 a1, u8* a2, u8* a3, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x30];
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    if (!(t0 != 0xD8u)) {
        u32 v1 = self->mUnkC28;
        if (!(v1 == 0x1344B4AAu)) {
            u64 v2 = self->mUnk10;
            u32 v3 = At<u32>(G_7101A37B98, 0);
            u64 t1 = (u64)((u64)v3 | 0xFD60BDA400000000ull);
            At<void*>(frame, 0x20) = (u8*)v2 + 0x20;
            At<u64>(frame, 0x28) = t1;
            Pair2 p0 = Fn_FindEntry50B01C((frame + 0x20));
            u64 r0 = p0.x;
            u64 y0 = p0.y;
            u64 v4 = At<u64>(frame, 0x20);
            At<u64>(frame, 0x10) = r0;
            At<u64>(frame, 0x18) = y0;
            u64 v5 = At<u64>((void*)v4, 0x18);
            u64 v6 = (u64)(s32)At<u32>((void*)v4, 0x10);
            u64 t2 = (u64)(v5 + (v6 << 6));
            if (t2 != y0) {
                u64 v7 = (u64)Got_7101822E08;
                u64 l0 = y0;
                for (;;) {
                    u64 v8 = At<u64>((void*)l0, 0x20);
                    u32 v9 = self->mUnkC28;
                    u32 v10 = At<u32>((void*)v8, 0x8);
                    if (!(v9 != v10)) {
                        u32 v11 = At<u32>(a3, 0x8);
                        u32 v12 = At<u32>((void*)v8, 0x1C);
                        if (!(v11 != v12)) {
                            __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            At<u64>(frame, 0x0) = 0x0;
                            At<u64>(frame, 0x8) = v7;
                            __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            Fn_FireConnection(self, a1, l0, (frame + 0x0), (u8*)a2 + 0x8);
                            ReleaseRefAtWarm1((u8*)frame + 0x8);
                            ReleaseRefWarm1((void*)v7);
                        }
                    }
                    Fn_FilteredIterator_Next((frame + 0x10));
                    u64 v19 = At<u64>(frame, 0x18);
                    if (v19 == t2) {
                        break;
                    } else {
                        l0 = v19;
                        continue;
                    }
                }
            }
        }
    }
}
