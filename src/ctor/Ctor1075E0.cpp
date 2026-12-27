// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

Result Fn_7100107720(u64, void*, void*) __asm__("Fn_7100107720");
void Fn_71001077A0(void*, void*) __asm__("Fn_71001077A0");
void ReserveHeapShared107824(void*,
                             u64) __asm__("_Z23ReserveHeapShared107824P12PolicyVectorI10TSharedPtrIvE10HeapPolicyEm");

struct Obj1075E0 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u64 mUnk08;  // 0x08
};

u32 Init1075E0(Obj1075E0* self, u8* a1, u64 a2, u64 a3);

// 0x71001075E0
u32 Init1075E0(Obj1075E0* self, u8* a1, u64 a2, u64 a3) {
    u64 m7;
    alignas(8) u8 loc0[0x8];
    alignas(8) u8 loc8b[0x8];
    alignas(4) u8 loc8[0x10];
    At<u64>(loc8b, 0x0) = a3;
    new ((loc8 + 0)) Result(Fn_7100107720(a2, (u8*)self + 0x20, (loc8b)));
    u64 m9;
    u32 v0 = self->mUnk00;
    if ((s32)v0 < (s32)1) {
        u32 t0 = (u32)(v0 + 1);  // count 100
        u64 t1 = (u64)(s32)t0;  // count 100
        ReserveHeapShared107824(self, t1);  // count 100
        Fn_71001077A0(self, (loc8 + 0));  // count 100
        u32 v1 = self->mUnk00;  // count 100
        u32 t2 = (u32)(v1 - 1);  // count 100
        m9 = (u64)t2;  // count 100
    } else {
        u64 l0 = 0;
        u64 l1 = (u64)((u64)(u64)(self->mUnk08) + 0x8);
        for (;;) {
            u64 nl1 = (u64)((u64)l1 + 0x10);
            u64 nl0 = (u64)((u64)l0 + 0x1);
            if (At<u64>((void*)l1, -8) == 0) {
                if (At<u64>(loc8, 0) == 0) {
                    m7 = l0;
                    break;
                }
                u64 m3;
                u32 m0 = DROP_REF_COUNT(At<u64>((void*)l1, 0));
                if ((s32)m0 <= 0) {
                    u64 v6 = At<u64>((void*)l1, 0);  // cold
                    At<u64>(loc0, 0) = l0;  // cold
                    ((void (*)(u64))(At<u64>(At<u8*>((void*)v6, 0), 0x8)))(v6);  // cold
                    m3 = At<u64>(loc0, 0);  // cold
                } else {
                    m3 = l0;
                }
                u64 v10 = At<u64>(loc8, 0);  // count 100000
                u64 v11 = At<u64>(loc8, 0x8);  // count 100000
                At<u64>((void*)l1, -8) = v10;  // count 100000
                At<u64>((void*)l1, 0) = v11;  // count 100000
                ADD_REF_COUNT(v11);  // count 100000
                m7 = m3;  // count 100000
                break;  // count 100000
            }
            if ((u64)v0 != (u64)((u64)l0 + 0x1)) {
                l0 = nl0;
                l1 = nl1;
                continue;
            }
            u32 t11 = (u32)(v0 + 1);
            u64 t12 = (u64)(s32)t11;
            ReserveHeapShared107824(self, t12);
            Fn_71001077A0(self, (loc8 + 0));
            u32 v12 = self->mUnk00;
            u32 t13 = (u32)(v12 - 1);
            m7 = (u64)t13;
            break;
        }
        m9 = m7;
    }
    At<u32>(a1, 0x8) = (u32)m9;
    ReleaseRefAt((u8*)loc8 + 0x8);
    return 1;
}
