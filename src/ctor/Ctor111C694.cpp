// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapOwner.h"
#include "util/InlineRelease.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017E3790[] __asm__("g_71017E3790");
extern u8 Vtable_71017F3998[] __asm__("g_71017F3998");

struct Obj111C694 {
    void* mVtable;  // 0x00
    u8 mPad08[0x8];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
};

void Init111C694(Obj111C694* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                 f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x710111C694
void Init111C694(Obj111C694* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                 f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = self->mUnk20;
    self->mVtable = Vtable_71017F3998;
    u64 v1 = (u64)(s32)self->mUnk18;
    u64 m49;
    if ((u32)v1 == 0) {
        m49 = v0;
    } else {
        u64 t0 = (u64)(v0 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x18u);
        u64 l10 = v0;
        for (;;) {
            u64 v2 = At<u64>((void*)l10, 0x10);
            u64 v3 = (u64)(s32)At<u32>((void*)l10, 0x8);
            u64 m24;
            if ((u32)v3 == 0) {
                m24 = v2;
            } else {
                u64 l25 = v2;
                u64 l27 = v3 << 4;
                u64 l28 = (u64)((u64)v2 + 0x8);
                for (;;) {
                    u64 nl28 = (u64)((u64)l28 + 0x10);
                    u32 v4 = (u32)At<u8>((void*)l28, -8);
                    u64 m11;
                    if (v4 == 0) {
                        m11 = l25;
                    } else {
                        u64 v5 = At<u64>((void*)l28, 0);
                        u64 m5;
                        if (v5 == 0) {
                            m5 = l25;
                        } else {
                            Pair2 p0 = ((Pair2 (*)(u64, u64))(At<u64>(At<u8*>((void*)v5, 0), 0x8)))(v5, l25);
                            m5 = p0.y;
                        }
                        m11 = m5;
                    }
                    u64 t2 = l27 - 0x10ull;
                    if (l27 == 0x10ull) {
                        break;
                    }
                    l25 = m11;
                    l27 = t2;
                    l28 = nl28;
                }
                m24 = At<u64>((void*)l10, 0x10);
            }
            if (m24 != 0) {
                u64 t7 = (u64)HeapOwner((void*)m24);
                if (t7 != 0) {
                    Pair2 p1 = ((Pair2 (*)(u64, u64))(At<u64>(At<u8*>((void*)t7, 0), 0x30)))(t7, m24);
                    u64 y1 = p1.y;
                }
            }
            if ((u64)((u64)l10 + 0x18) == t0) {
                break;
            }
            u64 nl10 = (u64)((u64)l10 + 0x18);
            l10 = nl10;
        }
        m49 = self->mUnk20;
    }
    if (m49 != 0) {
        u64 t12 = (u64)HeapOwner((void*)m49);  // cold
        if (t12 != 0) {  // cold
            Pair2 p2 = ((Pair2 (*)(u64, u64))(At<u64>(At<u8*>((void*)t12, 0), 0x30)))(t12, m49);
            u64 y2 = p2.y;
        }
    }
    self->mVtable = Vtable_71017E3790;
    ReleaseRefAt((u8*)self + 0x10);
    u64 t21 = (u64)HeapOwner(self);
    if (t21 == 0) {
        return;
    }
    u64 v31 = (u64)VtableEntry(t21, 0x30);
    ((u64 (*)(u64, void*, u64))v31)(t21, self, v31);
}
