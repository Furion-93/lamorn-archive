// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 PushHeap(void*, u64) __asm__("Fn_71002066A0");
u64 Free(u64) __asm__("_Z4FreePv");
u64 AllocArrayTagged(u64, void*, u32) __asm__("_ZnamPKcPv");
u64 RawMemcpy(u64, u64, u32) __asm__("memcpy");

struct Obj2064B4 {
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

void Init2064B4(Obj2064B4* self, u64 a1);

// 0x71002064B4
void Init2064B4(Obj2064B4* self, u64 a1) {
    if (self->mUnk04 == 0) {
        if (!((u64)a1 < 0x11ull)) {
            self->mUnk04 = 1;
            u64 v1 = (u64)(s32)self->mUnk314;
            if (v1 < (u64)a1) {
                u64 t0 = (u64)((u64)a1 + ((u64)a1 << 1));
                u64 t1 = t0 << 4;
                u64 m2;
                if (t1 == 0) {
                    m2 = 0;
                } else {
                    u64 r0 = AllocArrayTagged(t1, kAllocTag, 0);
                    m2 = r0;
                }
                u64 v2 = self->mUnk318;
                u64 v3 = (u64)(s32)self->mUnk310;
                u64 m8;
                if ((u32)v3 != 0) {
                    u64 l1 = v2;
                    u64 l2 = m2;
                    u64 l3 = (v3 + (v3 << 1)) << 4;
                    for (;;) {
                        RawMemcpy(l2, l1, 0x30);
                        u64 t4 = l3 - 0x30ull;
                        if (l3 == 0x30ull) {
                            break;
                        }
                        u64 nl1 = (u64)l1 + 0x30;
                        u64 nl2 = (u64)l2 + 0x30;
                        l1 = nl1;
                        l2 = nl2;
                        l3 = t4;
                    }
                    m8 = self->mUnk318;
                } else {
                    m8 = v2;
                }
                Free(m8);
                self->mUnk318 = m2;
                self->mUnk314 = (u32)a1;
            }
            u64 v5 = (u64)(s32)self->mUnk08;
            if ((u32)v5 != 0) {
                u64 t6 = (v5 + (v5 << 1)) << 4;
                u64 l5 = (u64)self + 0xC;
                u64 l6 = t6;
                for (;;) {
                    PushHeap((u8*)self + 0x310, l5);
                    u64 t7 = l6 - 0x30ull;
                    if (l6 == 0x30ull) {
                        break;
                    } else {
                        u64 nl5 = (u64)l5 + 0x30;
                        u64 nl6 = t7;
                        l5 = nl5;
                        l6 = nl6;
                        continue;
                    }
                }
            }
            self->mUnk320 = self->mUnk318;
            if (self->mUnk04 != 0) {
                u64 v8 = (u64)(s32)self->mUnk314;
                u64 m30;
                if (v8 < (u64)a1) {
                    u64 t8 = (u64)((u64)a1 + ((u64)a1 << 1));
                    u64 t9 = t8 << 4;
                    u64 m18;
                    if (t9 == 0) {
                        m18 = 0;
                    } else {
                        u64 r4 = AllocArrayTagged(t9, kAllocTag, 0);
                        m18 = r4;
                    }
                    u64 v9 = self->mUnk318;
                    u64 v10 = (u64)(s32)self->mUnk310;
                    u64 m23;
                    if ((u32)v10 != 0) {
                        u64 l8 = m18;
                        u64 l9 = v9;
                        u64 l10 = (v10 + (v10 << 1)) << 4;
                        for (;;) {
                            RawMemcpy(l8, l9, 0x30);
                            u64 t12 = l10 - 0x30ull;
                            if (l10 == 0x30ull) {
                                break;
                            }
                            u64 nl9 = (u64)l9 + 0x30;
                            u64 nl10 = t12;
                            l8 = (u64)l8 + 0x30;
                            l9 = nl9;
                            l10 = nl10;
                        }
                        m23 = self->mUnk318;
                    } else {
                        m23 = v9;
                    }
                    if (m23 != 0) {
                        HeapFree((void*)m23);
                    }
                    self->mUnk318 = m18;
                    self->mUnk314 = (u32)a1;
                    m30 = m18;
                } else {
                    m30 = self->mUnk318;
                }
                self->mUnk320 = m30;
            }
        }
    } else {
        u64 v19 = (u64)(s32)self->mUnk314;
        u64 m49;
        if (v19 < (u64)a1) {
            u64 t18 = (u64)((u64)a1 + ((u64)a1 << 1));
            u64 t19 = t18 << 4;
            u64 m37;
            if (t19 == 0) {
                m37 = 0;
            } else {
                u64 r7 = AllocArrayTagged(t19, kAllocTag, 0);
                m37 = r7;
            }
            u64 v20 = self->mUnk318;
            u64 v21 = (u64)(s32)self->mUnk310;
            u64 m42;
            if ((u32)v21 != 0) {
                u64 t21 = (v21 + (v21 << 1)) << 4;
                u64 l12 = m37;
                u64 l13 = v20;
                u64 l14 = t21;
                for (;;) {
                    RawMemcpy(l12, l13, 0x30);
                    u64 t22 = l14 - 0x30ull;
                    if (l14 == 0x30ull) {
                        break;
                    }
                    u64 nl13 = (u64)l13 + 0x30;
                    u64 nl14 = t22;
                    l12 = (u64)l12 + 0x30;
                    l13 = nl13;
                    l14 = nl14;
                }
                m42 = self->mUnk318;
            } else {
                m42 = v20;
            }
            if (m42 != 0) {
                HeapFree((void*)m42);
            }
            self->mUnk318 = m37;
            self->mUnk314 = (u32)a1;
            m49 = m37;
        } else {
            m49 = self->mUnk318;
        }
        self->mUnk320 = m49;
    }
}
