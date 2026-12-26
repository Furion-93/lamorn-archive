// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"
#include "util/InlineRelease.h"
#include "util/RawMemory.h"

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
Pair2 Fn_FireConnection(void*, void*, u64, void*,
                        u64) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo") NOCAPTURE;

struct ObjC413F8 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x30];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u32 mUnk98;  // 0x98
    u32 mUnk9C;  // 0x9C
};

void InitC413F8(ObjC413F8* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100C413F8
void InitC413F8(ObjC413F8* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x10];
    u64 v0 = self->mUnk88;
    u64 v1 = (u64)(s32)self->mUnk98;
    u8* t0 = (u8*)((u64)(a1) + 0x6F0924ull);
    u32 v2 = At<u32>(t0, 0);
    u64 v3 = self->mUnk80;
    u64 t2 = v0 - ((v0 < v1) ? 0 : v1);
    u8* t4 = (u8*)((u64)((u8*)v3) + (t2 * 0x3Cull));
    if (At<u32>(t4, 0) >= v2) {
        return;  // warm 1
    }
    u64 v5 = (u64)Got_7101822E08;
    u64 l16 = v3;
    u64 l17 = t2;
    for (;;) {
        u64 t5 = l16 + l17 * 0x3Cull;  // cold
        At<u64>(frame, 0) = 0;  // cold
        At<u64>(frame, 0x8) = v5;  // cold
        u64 t6 = t5 + 4;  // cold
        ADD_REF_COUNT(v5);  // cold
        u8* v6 = (u8*)self->mUnk10;  // cold
        u64 v7 = (u64)(s32)At<u32>(v6, 0x30);  // cold
        if ((u32)v7 != 0) {  // cold
            u64 l29 = At<u64>(v6, 0x38);
            u64 l30 = v7 << 6;
            for (;;) {
                if (At<u32>(l29, 0) == 0x9E57F42Eu) {
                    Pair2 p0 = Fn_FireConnection(self, a1, l29, frame, t6);
                    u64 y0 = p0.y;
                }
                u64 t12 = l30 - 0x40ull;
                if (l30 == 0x40ull) {
                    break;
                }
                l29 = (u64)l29 + 0x40;
                l30 = t12;
            }
        }
        ReleaseRefAtCold((u8*)frame + 0x8);  // cold
        u32 v14 = self->mUnk9C;  // cold
        u32 t17 = v14 - 1;  // cold
        if (v14 != 1) {  // cold
            u64 v15 = self->mUnk80;  // warm 10
            u64 v16 = self->mUnk88;  // warm 10
            self->mUnk9C = t17;  // warm 10
            u64 v17 = (u64)(s32)self->mUnk98;  // warm 10
            u64 t18 = (u64)(((u64)((u64)v16 + 0x1) < v17) ? 0 : v17);  // warm 10
            u64 t19 = (u64)((u64)((u64)v16 + 0x1) - t18);  // warm 10
            self->mUnk88 = t19;  // warm 10
            u64 t21 = t19 - ((t19 < v17) ? 0 : v17);  // warm 10
            u8* t23 = (u8*)((u64)((u8*)v15) + (t21 * 0x3Cull));  // warm 10
            if (At<u32>(t23, 0) < v2) {  // warm 10
                l16 = v15;  // warm 10
                l17 = t21;  // warm 10
                continue;
            }
            return;  // warm 100
        }  // cold
        u8* v19 = (u8*)self->mUnk80;
        self->mUnk90 = 0;
        At<u64>(self, 0x98) = 0;
        self->mUnk88 = 0;
        self->mUnk80 = 0;
        if (v19 != 0) {
            HeapFreeSel(v19);  // inline HeapFreeSel
        }
        u64 v26 = self->mUnk48;
        if (v26 == 0) {
            return;  // warm 300
        }
        u64 v28 = (u64)VtableEntry(v26, 0x10);
        ((u64 (*)(u64, void*, u32, u64))v28)(v26, (u8*)self + 0x40, 0, v28);
        return;
    }
}
