// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapOwner.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 PushMaybeOwnedRecord(void*,
                         u64) __asm__("_Z20PushMaybeOwnedRecordP12PolicyVectorI16MaybeOwnedRecord19HeapUncheckedPolicyEOS0_");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj19A22C {
    u8 mPad00[0x4];
    u8 mUnk04;  // 0x04
    u8 mPad05[0x3];
    u32 mUnk08;  // 0x08
    u8 mPad0C[0x304];
    u32 mUnk310;  // 0x310
    u32 mUnk314;  // 0x314
    u64 mUnk318;  // 0x318
    u64 mUnk320;  // 0x320
};

void Init19A22C(Obj19A22C* self, u64 a1);

// 0x710019A22C
void Init19A22C(Obj19A22C* self, u64 a1) {
    if ((self->mUnk04 == 0) ? (u64)a1 >= 0x11ull : 0) {
        self->mUnk04 = 1;
        u64 v1 = (u64)(s32)self->mUnk314;
        if (!(v1 >= (u64)a1)) {
            u64 t0 = (u64)((u64)a1 + ((u64)a1 << 1));
            u64 t1 = t0 << 4;
            u64 m0;
            if (t1 == 0) {
                m0 = t1;
            } else {
                u64 r0 = AllocArrayTagged(t1, kAllocTag, 0);  // cold
                m0 = r0;  // cold
            }
            u64 v2 = self->mUnk318;
            u64 v3 = (u64)(s32)self->mUnk310;
            u64 m13;
            u64 m12;
            if ((u32)v3 != 0) {
                u8* t2 = (u8*)((u64)(v2 + (u64)(s64)(s32)(u32)v3 * (u64)(s64)(s32)0x30u));
                u64 l0 = v2;
                u64 l1 = m0;
                for (;;) {
                    u64 nl0 = (u64)l0 + 0x30;
                    u64 nl1 = (u64)l1 + 0x30;
                    At<u64>(l1, 0) = At<u64>(l0, 0);
                    At<u8>(l1, 0x8) = (u8)At<u8>(l0, 0x8);
                    At<u64>(l1, 0x10) = At<u64>(l0, 0x10);
                    At<u8>(l0, 0x8) = 0;
                    u64 v7 = At<u64>(l0, 0x18);
                    u64 v8 = At<u64>(l0, 0x20);
                    u64 v9 = At<u64>(l0, 0x28);
                    At<u64>(l1, 0x20) = v8;
                    At<u64>(l1, 0x28) = v9;
                    At<u64>(l1, 0x18) = v7;
                    if ((u8*)((u8*)l0 + 0x30) != t2) {
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    }
                    break;
                }
                u64 v10 = self->mUnk318;
                u64 v11 = (u64)(s32)self->mUnk310;
                u64 m11;
                if ((u32)v11 == 0) {
                    m11 = v10;
                } else {
                    u64 l3 = v10;
                    u64 l4 = (v11 + (v11 << 1)) << 4;
                    u64 l5 = (u64)v10 + 0x10;
                    for (;;) {
                        u64 nl5 = (u64)l5 + 0x30;
                        u32 v12 = At<u8>(l5, -8);
                        u64 v13 = At<u64>(l5, 0);
                        u64 m6;
                        if (v12 != 0 && v13 != 0) {
                            Pair2 p1 = ((Pair2 (*)(u64, u64))VtableEntry(v13, 0x8))(v13, l3);
                            m6 = p1.y;
                        } else {
                            m6 = l3;
                        }
                        u64 t5 = l4 - 0x30ull;
                        if (l4 == 0x30ull) {
                            break;
                        }
                        l3 = m6;
                        l4 = t5;
                        l5 = nl5;
                    }
                    m11 = self->mUnk318;
                }
                m13 = m11;
                m12 = m0;
            } else {
                m13 = v2;
                m12 = m0;
            }
            u64 m16;
            if (m13 != 0) {
                u64 t10 = (u64)HeapOwner((void*)m13);
                u64 m14;
                if (t10 == 0) {
                    m14 = m12;
                } else {
                    ((void (*)(u64, u64))VtableEntry(t10, 0x30))(t10, m13);
                    m14 = m12;
                }
                m16 = m14;
            } else {
                m16 = m12;
            }
            self->mUnk318 = m16;
            self->mUnk314 = (u32)a1;
        }
        u64 v23 = (u64)(s32)self->mUnk08;
        if ((u32)v23 != 0) {
            u64 l7 = (u64)self + 0x10;
            u64 l8 = (v23 + (v23 << 1)) << 4;
            for (;;) {
                u64 nl7 = (u64)l7 + 0x30;
                PushMaybeOwnedRecord((u8*)self + 0x310, l7);
                u64 t13 = l8 - 0x30ull;
                if (l8 == 0x30ull) {
                    break;
                }
                l7 = nl7;
                l8 = t13;
            }
        }
        self->mUnk320 = self->mUnk318;
    }
}
