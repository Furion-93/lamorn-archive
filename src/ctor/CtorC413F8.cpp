// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/HeapFreeSel.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
Pair2 Fn_FireConnection(void*, void*, u64, void*, u64) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo") NOCAPTURE;

struct ObjC413F8 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x30];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
};

void InitC413F8(ObjC413F8* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100C413F8
void InitC413F8(ObjC413F8* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x10];
    u64 v0 = self->mUnk88;
    u64 v1 = (u64)(s32)At<u32>(self, 0x98);
    u64 t0 = (u64)(a1) + 0x6F0924ull;
    u32 v2 = At<u32>((void*)t0, 0x0);
    u64 v3 = self->mUnk80;
    u64 t1 = (u64)((v0 < v1) ? 0x0ull : v1);
    u64 t2 = (u64)(v0 - t1);
    u64 t3 = (u64)(t2 * 0x3Cull);
    u64 t4 = (u64)((u8*)v3) + t3;
    u32 v4 = At<u32>((void*)t4, 0x0);
    if (v4 >= v2) {
        return;  // warm 1
    } else {
        u64 v5 = (u64)Got_7101822E08;
        u64 l16 = v3;
        u64 l17 = t2;
        for (;;) {
            u64 t5 = (u64)(l16 + l17 * 0x3Cull);  // cold
            At<u64>(frame, 0x0) = 0x0;  // cold
            At<u64>(frame, 0x8) = v5;  // cold
            u64 t6 = (u64)(t5 + 0x4ull);  // cold
            __atomic_add_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
            u64 v6 = self->mUnk10;  // cold
            u64 v7 = (u64)(s32)At<u32>((void*)v6, 0x30);  // cold
            if (!((u32)v7 == 0)) {  // cold
                u64 v8 = At<u64>((void*)v6, 0x38);
                u64 t11 = (u64)(v7 << 6);
                u64 l29 = v8;
                u64 l30 = t11;
                for (;;) {
                    u32 v9 = At<u32>((void*)l29, 0x0);
                    if (v9 == 0x9E57F42Eu) {
                        Pair2 p0 = Fn_FireConnection(self, a1, l29, (frame + 0x0), t6);
                        u64 y0 = p0.y;
                    }
                    u64 t12 = (u64)(l30 - 0x40ull);
                    if (l30 != 0x40ull) {
                        u64 nl29 = (u64)((u64)l29 + 0x40);
                        u64 nl30 = t12;
                        l29 = nl29;
                        l30 = nl30;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            ReleaseRefAtCold((u8*)frame + 0x8);  // cold
            u32 v14 = At<u32>(self, 0x9C);  // cold
            u32 t17 = (u32)(v14 - 0x1u);  // cold
            if (v14 != 0x1u) {  // cold
                u64 v15 = self->mUnk80;  // warm 10
                u64 v16 = self->mUnk88;  // warm 10
                At<u32>(self, 0x9C) = t17;  // warm 10
                u64 v17 = (u64)(s32)At<u32>(self, 0x98);  // warm 10
                u64 t18 = (u64)(((u64)((u64)v16 + 0x1) < v17) ? 0x0ull : v17);  // warm 10
                u64 t19 = (u64)((u64)((u64)v16 + 0x1) - t18);  // warm 10
                self->mUnk88 = t19;  // warm 10
                u64 t20 = (u64)((t19 < v17) ? 0x0ull : v17);  // warm 10
                u64 t21 = (u64)(t19 - t20);  // warm 10
                u64 t22 = (u64)(t21 * 0x3Cull);  // warm 10
                u64 t23 = (u64)((u8*)v15) + t22;  // warm 10
                u32 v18 = At<u32>((void*)t23, 0x0);  // warm 10
                if (v18 < v2) {  // warm 10
                    u64 nl16 = v15;  // warm 10
                    u64 nl17 = t21;  // warm 10
                    l16 = nl16;  // warm 10
                    l17 = nl17;  // warm 10
                    continue;
                } else {
                    return;  // warm 100
                }
            } else {  // cold
                u64 v19 = self->mUnk80;
                self->mUnk90 = 0x0;
                At<u64>(self, 0x98) = 0x0;
                self->mUnk88 = 0x0;
                self->mUnk80 = 0x0;
                if (!(v19 == 0)) {
                    HeapFreeSel((void*)v19);  // inline HeapFreeSel
                }
                u64 v26 = self->mUnk48;
                if (v26 == 0) {
                    return;  // warm 300
                } else {
                    u64 v27 = At<u64>((void*)v26, 0x0);
                    u64 v28 = At<u64>((void*)v27, 0x10);
                    ((u64 (*)(u64, void*, u32, u64))v28)(v26, (u8*)self + 0x40, 0x0, v28);
                    return;
                }
            }
        }
    }
}
