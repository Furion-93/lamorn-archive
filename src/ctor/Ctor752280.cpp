// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710057C7F0(void*, void*, u64) __asm__("Fn_710057C7F0");
void FilteredIterator_Next(void*) __asm__("_ZN16FilteredIterator4NextEv");
Pair2 FindEntry50B01C(void*) __asm__("_Z15FindEntry50B01CP11Query50B01C");
u32 FindGuidHandle(void*, void*) __asm__("_Z14FindGuidHandlePK13GuidHandleMapPK7GuidKey");

struct Obj752280 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
};

u64 Init752280(Obj752280* self, u8* a1, u32 a2);

// 0x7100752280
u64 Init752280(Obj752280* self, u8* a1, u32 a2) {
    alignas(16) u8 loc10[0x10];
    alignas(16) u8 loc0[0x10];
    u8* v0 = (u8*)self->mUnk10;
    At<u64>(loc10, 0x8) = 0x90C7584DA607C6E7;
    At<void*>(loc10, 0) = v0 + 0x20;
    Pair2 p0 = FindEntry50B01C(loc10);
    u64 y0 = p0.y;
    u64 v1 = At<u64>(loc10, 0);
    At<u64>(loc0, 0x8) = y0;
    At<u64>(loc0, 0) = p0.x;
    u64 v2 = At<u64>(v1, 0x18);
    u64 v3 = (u64)(s32)At<u32>(v1, 0x10);
    u64 t0 = v2 + (v3 << 6);
    u64 m4;
    if (t0 == y0) {
        m4 = 0;
    } else {
        u64 m2;
        u64 l0 = y0;
        for (;;) {
            if (At<u32>(At<u64>(l0, 0x20), 0x8) != (u32)a2) {
                FilteredIterator_Next(loc0);  // cold
                u64 v6 = At<u64>(loc0, 0x8);  // cold
                if (v6 != t0) {  // cold
                    l0 = v6;
                    continue;
                } else {  // cold
                    m2 = 0;
                    break;
                }
            } else {
                u32 v7 = At<u32>(l0, 0x18);
                u32 m0;
                if ((u32)(v7 + 1) == 0) {
                    u32 r2 = FindGuidHandle((u8*)a1 + 0x38, (u8*)l0 + 0x8);
                    m0 = r2;
                } else {
                    m0 = (u64)v7;
                }
                u64 r3 = Fn_710057C7F0(self, a1, (u64)(u32)m0);
                if (r3 != 0) {
                    m2 = r3;
                    break;
                } else {
                    FilteredIterator_Next(loc0);
                    u64 v8 = At<u64>(loc0, 0x8);
                    if (v8 == t0) {
                        m2 = 0;
                        break;
                    }
                    l0 = v8;
                }
            }
        }
        m4 = m2;
    }
    return m4;
}
