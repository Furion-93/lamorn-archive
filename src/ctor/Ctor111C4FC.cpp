// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017E3790[] __asm__("g_71017E3790");
extern u8 Vtable_71017F3998[] __asm__("g_71017F3998");

struct Obj111C4FC {
    void* mVtable;  // 0x00
    u8 mPad08[0x8];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
};

void Init111C4FC(Obj111C4FC* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                 f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x710111C4FC
void Init111C4FC(Obj111C4FC* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                 f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = self->mUnk20;
    self->mVtable = Vtable_71017F3998;
    u64 v1 = (u64)(s32)self->mUnk18;
    u64 m49;
    if ((u32)v1 != 0) {
        u64 t0 = (u64)(v0 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x18u);  // warm 1
        u64 l10 = v0;  // warm 1
        for (;;) {  // warm 1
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
                    asm("" : "+r"(l27));
                    u64 nl28 = (u64)((u64)l28 + 0x10);
                    u32 v4 = (u32)At<u8>((void*)l28, -8);
                    u64 m11;
                    if (v4 != 0) {
                        u64 v5 = At<u64>((void*)l28, 0);  // warm 10
                        u64 m5;  // warm 10
                        if (v5 == 0) {  // warm 10
                            m5 = l25;
                        } else {  // warm 10
                            u64 v7 = (u64)VtableEntry(v5, 0x8);  // warm 10
                            Pair2 p0 = ((Pair2 (*)(u64, u64))v7)(v5, l25);  // warm 10
                            m5 = p0.y;  // warm 10
                        }
                        m11 = m5;
                    } else {
                        m11 = l25;  // warm 10
                    }
                    u64 t2 = l27 - 0x10ull;
                    if (l27 == 0x10ull) {
                        break;
                    }
                    l25 = m11;  // count 197
                    l27 = t2;  // count 197
                    l28 = nl28;  // count 197
                }
                m24 = At<u64>((void*)l10, 0x10);  // count 197
            }
            if (m24 != 0) {  // count 197
                HeapFree((void*)m24);  // count 197
            }
            if ((u64)((u64)l10 + 0x18) == t0) {
                break;
            }
            u64 nl10 = (u64)((u64)l10 + 0x18);  // count 197
            l10 = nl10;  // count 197
        }
        m49 = self->mUnk20;  // count 100000
    } else {
        m49 = v0;  // count 197
    }
    if (m49 != 0) {
        HeapFree((void*)m49);  // cold
    }
    self->mVtable = Vtable_71017E3790;
    if ((s32)DROP_REF_COUNT(self->mUnk10) <= 0) {
        u64 v23 = self->mUnk10;  // cold
        ((void (*)(u64))(At<u64>(At<u8*>((void*)v23, 0), 0x8)))(v23);  // cold
        return;
    }
}
