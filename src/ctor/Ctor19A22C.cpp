// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapOwner.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_PushMaybeOwnedRecord(void*, u64) __asm__("_Z20PushMaybeOwnedRecordP12PolicyVectorI16MaybeOwnedRecord19HeapUncheckedPolicyEOS0_");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj19A22C {
    u8 mPad0[0x4];
    u8 mUnk04;  // 0x04
    u8 mPad5[0x3];
    u32 mUnk08;  // 0x08
    u8 mPadC[0x304];
    u32 mUnk310;  // 0x310
    u32 mUnk314;  // 0x314
    u64 mUnk318;  // 0x318
    u64 mUnk320;  // 0x320
};

void Init19A22C(Obj19A22C* self, u64 a1);

// 0x710019A22C
void Init19A22C(Obj19A22C* self, u64 a1) {
    u32 v0 = (u32)self->mUnk04;
    if ((v0 == 0x0u) ? (u64)a1 >= 0x11ull : 0) {
        self->mUnk04 = 0x1;
        u64 v1 = (u64)(s32)self->mUnk314;
        if (!(v1 >= (u64)a1)) {
            u64 t0 = (u64)((u64)a1 + ((u64)a1 << 1));
            u64 t1 = (u64)(t0 << 4);
            u64 m0;
            if (t1 == 0) {
                m0 = t1;
            } else {
                u64 r0 = Fn__ZnamPKcPv(t1, G_71013B3A56, 0x0);  // cold
                m0 = r0;  // cold
            }
            u64 v2 = self->mUnk318;
            u64 v3 = (u64)(s32)self->mUnk310;
            u64 m13;
            u64 m12;
            if ((u32)v3 != 0) {
                u64 t2 = (u64)(v2 + (u64)(s64)(s32)(u32)v3 * (u64)(s64)(s32)0x30u);
                u64 l0 = v2;
                u64 l1 = m0;
                for (;;) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x30;
                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x30;
                    u64 v4 = At<u64>((void*)l0, 0x0);
                    At<u64>((void*)l1, 0x0) = v4;
                    u32 v5 = (u32)At<u8>((void*)l0, 0x8);
                    At<u8>((void*)l1, 0x8) = (u8)v5;
                    u64 v6 = At<u64>((void*)l0, 0x10);
                    At<u64>((void*)l1, 0x10) = v6;
                    At<u8>((void*)l0, 0x8) = 0x0;
                    u64 v7 = At<u64>((void*)l0, 0x18);
                    u64 v8 = At<u64>((void*)l0, 0x20);
                    u64 v9 = At<u64>((void*)l0, 0x28);
                    At<u64>((void*)l1, 0x20) = v8;
                    At<u64>((void*)l1, 0x28) = v9;
                    At<u64>((void*)l1, 0x18) = v7;
                    if ((u8*)((u8*)l0 + 0x30) != (u8*)t2) {
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v10 = self->mUnk318;
                u64 v11 = (u64)(s32)self->mUnk310;
                u64 m11;
                if ((u32)v11 == 0) {
                    m11 = v10;
                } else {
                    u64 t3 = (u64)(v11 + (v11 << 1));
                    u64 t4 = (u64)(t3 << 4);
                    u64 l3 = v10;
                    u64 l4 = t4;
                    u64 l5 = (u64)(u64)(u8*)v10 + 0x10;
                    for (;;) {
                        u64 nl5 = (u64)(u64)(u8*)l5 + 0x30;
                        u32 v12 = (u32)At<u8>((void*)l5, -0x8);
                        u64 v13 = At<u64>((void*)l5, 0x0);
                        u64 m6;
                        if ((v12 != 0x0u) ? v13 != 0x0ull : 0) {
                            u64 v14 = At<u64>((void*)v13, 0x0);
                            u64 v15 = At<u64>((void*)v14, 0x8);
                            Pair2 p1 = ((Pair2 (*)(u64, u64))v15)(v13, l3);
                            u64 y1 = p1.y;
                            m6 = y1;
                        } else {
                            m6 = l3;
                        }
                        u64 t5 = (u64)(l4 - 0x30ull);
                        if (l4 != 0x30ull) {
                            u64 nl3 = m6;
                            u64 nl4 = t5;
                            l3 = nl3;
                            l4 = nl4;
                            l5 = nl5;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v16 = self->mUnk318;
                    m11 = v16;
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
                    u64 v21 = At<u64>((void*)t10, 0x0);
                    u64 v22 = At<u64>((void*)v21, 0x30);
                    ((void (*)(u64, u64))v22)(t10, m13);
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
            u64 t11 = (u64)(v23 + (v23 << 1));
            u64 t12 = (u64)(t11 << 4);
            u64 l7 = (u64)(u64)(u8*)self + 0x10;
            u64 l8 = t12;
            for (;;) {
                u64 nl7 = (u64)(u64)(u8*)l7 + 0x30;
                Fn_PushMaybeOwnedRecord((u8*)self + 0x310, l7);
                u64 t13 = (u64)(l8 - 0x30ull);
                if (l8 == 0x30ull) {
                    break;
                } else {
                    u64 nl8 = t13;
                    l7 = nl7;
                    l8 = nl8;
                    continue;
                }
            }
        }
        u64 v24 = self->mUnk318;
        self->mUnk320 = v24;
    }
}
