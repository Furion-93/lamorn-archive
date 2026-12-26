// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017B3528[] __asm__("g_71017B3528");
Pair2 ReleaseSectionBlob(u64) __asm__("_Z18ReleaseSectionBlobP11SectionBlob");

struct ObjE557B0 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u16 mUnk18;  // 0x18
    u8 mPad1A[0x2];
    u32 mUnk1C;  // 0x1C
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
};

void InitE557B0(ObjE557B0* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100E557B0
void InitE557B0(ObjE557B0* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    self->mVtable = Vtable_71017B3528;
    if (!((s32)self->mUnk1C < (s32)1)) {
        u64 l11 = 0;
        u64 l12 = 0;
        for (;;) {
            u8* v1 = (u8*)self->mUnk28;
            u64 v2 = At<u64>(v1 + (u64)l11, 0x8);
            if (v2 != 0) {
                At<u64>(v1 + (u64)l11, 0x8) = 0;
                u64 v3 = (u64)(s32)At<u32>(v2, 0x20);
                u64 t1 = v2 + v3;
                u64 v4 = (u64)(s32)At<u32>(t1, 0x4);
                u64 t3 = (u64)(((u32)v4 == 0) ? 0 : (t1 + v4));
                Pair2 p0 = ReleaseSectionBlob(t3);
                u64 y0 = p0.y;
            }
            u64 t4 = (u64)(v1) + l11;
            u64 v5 = At<u64>(t4, 0);
            if (v5 != 0) {
                u64 t5 = (u64)(v1) + l11;
                At<u64>(t5, 0) = 0;
                u64 v6 = (u64)(s32)At<u32>(v5, 0x20);
                u64 t6 = v5 + v6;
                u64 v7 = (u64)(s32)At<u32>(t6, 0x4);
                u64 t8 = (u64)(((u32)v7 == 0) ? 0 : (t6 + v7));
                Pair2 p1 = ReleaseSectionBlob(t8);
                u64 y1 = p1.y;
            }
            u64 v8 = (u64)(s32)self->mUnk1C;
            if ((s64)(u64)((u64)l12 + 0x1) < (s64)v8) {
                l11 = (u64)l11 + 0x20;
                l12 = (u64)l12 + 0x1;
                continue;
            }
            break;
        }
    }
    u32 v9 = self->mUnk18;
    if (v9 != 0) {
        u64 l20 = 0;
        u64 l21 = (u64)v9;
        for (;;) {
            u64 v10 = self->mUnk20;
            u64 t9 = (u64)&((u64*)(v10))[l20];
            u64 v11 = At<u64>(t9, 0);
            u64 m29;
            if (v11 == 0) {
                m29 = l21;
            } else {
                u64 t10 = (u64)&((u64*)(v10))[l20];
                At<u64>(t10, 0) = 0;
                Pair2 p2 = ((Pair2 (*)(u64))VtableEntry(v11, 0x8))(v11);
                u64 y2 = p2.y;
                m29 = (u64)self->mUnk18;
            }
            if ((u64)((u64)l20 + 0x1) < (u64)(u32)m29) {
                l20 = (u64)l20 + 0x1;
                l21 = m29;
                continue;
            }
            break;
        }
    }
    u64 v15 = self->mUnk08;
    if (v15 != 0) {
        self->mUnk08 = 0;
        u64 v16 = (u64)(s32)At<u32>(v15, 0x20);
        u64 t11 = v15 + v16;
        u64 v17 = (u64)(s32)At<u32>(t11, 0x4);
        u64 t13 = (u64)(((u32)v17 == 0) ? 0 : (t11 + v17));
        ReleaseSectionBlob(t13);
    }
    HeapFree(self);
}
