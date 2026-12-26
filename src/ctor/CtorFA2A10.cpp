// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/InlineRelease.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017BDA60[] __asm__("g_71017BDA60");
void DestroySharedArrays(u64) __asm__("_ZN12SharedArraysD1Ev");

struct ObjFA2A10 {
    void* mVtable;  // 0x00
    u8 mUnk08;  // 0x08
    u8 mPad09[0x7];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x10];
    u8 mUnk28;  // 0x28
    u8 mPad29[0x7];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u32 mUnk40;  // 0x40
    u8 mPad44[0x14];
    u32 mUnk58;  // 0x58
    u8 mPad5C[0x4];
    u64 mUnk60;  // 0x60
};

void InitFA2A10(ObjFA2A10* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100FA2A10
void InitFA2A10(ObjFA2A10* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x40];
    u64 v0 = self->mUnk60;
    u64 v1 = (u64)(s32)self->mUnk58;
    u64 m20;
    if ((u32)v1 == 0) {
        m20 = v0;
    } else {
        u64 t0 = v0 + (v1 << 4);
        u64 l11 = v0;
        do {
            ReleaseRefAtWarm1((u8*)l11 + 0x8);
            l11 = (u64)l11 + 0x10;
        } while (l11 != t0);
        m20 = self->mUnk60;
    }
    if (m20 != 0) {
        HeapFree((void*)m20);
    }
    if ((s32)self->mUnk40 >= (s32)1) {
        u64 l19 = 0;
        u64 l20 = (u64)self + 0x48;
        for (;;) {
            u8* t10 = (u8*)((u64)(l20 + (l19 << 4)));
            u32 m33 = DROP_REF_COUNT(At<u64>(t10, 0x8));
            u64 m37;
            if ((s32)m33 <= 0) {
                u64 v15 = At<u64>(t10, 0x8);
                At<u64>(frame, 0x8) = l20;
                ((void (*)(u64))(At<u64>(At<u8*>(v15, 0), 0x8)))(v15);
                m37 = At<u64>(frame, 0x8);
            } else {
                m37 = l20;
            }
            u64 v19 = (u64)(s32)self->mUnk40;
            if ((s64)(u64)((u64)l19 + 0x1) >= (s64)v19) {
                break;
            }
            l19 = (u64)l19 + 0x1;
            l20 = m37;
        }
    }
    self->mVtable = Vtable_71017BDA60;
    if (((u32)self->mUnk28) != 0) {
        u64 v21 = self->mUnk30;
        if (v21 != 0) {
            ((void (*)(u64))(At<u64>(At<u8*>(v21, 0), 0x8)))(v21);
        }
    }
    if (((u32)self->mUnk08) != 0) {
        u64 v25 = self->mUnk10;
        if (v25 != 0) {
            DestroySharedArrays(v25);
            HeapFree((void*)v25);
        }
    }
    HeapFree(self);
}
