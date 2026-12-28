// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "util/Opaque.h"
#include "types.h"
#include "util/HeapOwner.h"
#include "util/InlineRelease.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017E3790[] __asm__("g_71017E3790");

struct Obj119C9D4 {
    void* mVtable;  // 0x00
    u8 mPad08[0x8];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
};

void Init119C9D4(Obj119C9D4* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                 f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x710119C9D4
void Init119C9D4(Obj119C9D4* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                 f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = self->mUnk20;
    u64 v1 = (u64)(s32)self->mUnk18;
    u64 m24;
    if ((u32)v1 == 0) {
        m24 = v0;
    } else {
        u64 l9 = v0;
        u64 l11 = Opaque((v1 + (v1 << 1)) << 3);
        u64 l12 = Opaque((u64)((u64)v0 + 0x8));
        for (;;) {
            u64 nl12 = (u64)((u64)l12 + 0x18);
            u32 v2 = (u32)At<u8>((void*)l12, -8);
            u64 m11;
            if (v2 == 0) {
                m11 = l9;
            } else {
                u64 v3 = At<u64>((void*)l12, 0);
                u64 m5;
                if (v3 == 0) {
                    m5 = l9;
                } else {
                    Pair2 p0 = ((Pair2 (*)(u64, u64))(At<u64>(At<u8*>((void*)v3, 0), 0x8)))(v3, l9);
                    m5 = p0.y;
                }
                m11 = m5;
            }
            u64 t1 = l11 - 0x18ull;
            if (l11 == 0x18ull) {
                break;
            }
            l9 = m11;
            l11 = t1;
            l12 = nl12;
        }
        m24 = self->mUnk20;
    }
    if (m24 != 0) {
        u64 t6 = (u64)HeapOwner((void*)m24);  // cold
        u64 m30;  // cold
        if (t6 == 0) {  // cold
            m30 = m24;  // cold
        } else {
            Pair2 p1 = ((Pair2 (*)(u64, u64))(At<u64>(At<u8*>((void*)t6, 0), 0x30)))(t6, m24);  // cold
            m30 = p1.y;  // cold
        }
    }
    self->mVtable = Vtable_71017E3790;
    ReleaseRefAtCold((u8*)self + 0x10);
    u64 t15 = (u64)HeapOwner(self);
    if (t15 == 0) {
        return;  // cold
    }
    u64 v22 = (u64)VtableEntry(t15, 0x30);
    ((u64 (*)(u64, void*, u64))v22)(t15, self, v22);
}
