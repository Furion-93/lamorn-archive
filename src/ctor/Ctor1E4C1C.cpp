// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_710011C7A4(void*, u64) __asm__("Fn_710011C7A4");
u64 Free(u64) __asm__("_Z4FreePv");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 RawMemcpy(u64, u64, u64) __asm__("memcpy");

struct Obj1E4C1C {
    u8 mPad00[0x4];
    u8 mUnk04;  // 0x04
    u8 mPad05[0x3];
    u32 mUnk08;  // 0x08
    u8 mPad0C[0x584];
    u32 mUnk590;  // 0x590
    u32 mUnk594;  // 0x594
    u64 mUnk598;  // 0x598
    u64 mUnk5A0;  // 0x5A0
};

void Fn_71001E4C1C(Obj1E4C1C* self, u64 a1) __asm__("Fn_71001E4C1C");

// 0x71001E4C1C
void Fn_71001E4C1C(Obj1E4C1C* self, u64 a1) {
    alignas(16) u8 frame[0x50];
    if (self->mUnk04 != 0) {
        u64 v1 = (u64)(s32)self->mUnk594;
        u64 m36;
        if (v1 < (u64)a1) {
            u64 t0 = (u64)a1 * 0x2Cull;
            if (t0 == 0) {
                At<u64>(frame, 0x18) = 0;
            } else {
                u64 r0 = AllocArrayTagged(t0, kAllocTag, 0);
                At<u64>(frame, 0x18) = r0;
            }
            u64 v2 = self->mUnk598;
            u64 v3 = (u64)(s32)self->mUnk590;
            u64 m17;
            if ((u32)v3 != 0) {
                u64 v4 = At<u64>(frame, 0x18);
                u64 t1 = (u64)(s64)(s32)(u32)v3 * (u64)(s64)(s32)0x2Cu;
                u64 l1 = v2;
                u64 l2 = v4;
                u64 l3 = t1;
                for (;;) {
                    RawMemcpy(l2, l1, 0x2C);
                    u64 t2 = l3 - 0x2Cull;
                    if (l3 == 0x2Cull) {
                        break;
                    }
                    l1 = (u64)l1 + 0x2C;
                    l2 = (u64)l2 + 0x2C;
                    l3 = t2;
                }
                m17 = self->mUnk598;
            } else {
                m17 = v2;
            }
            if (m17 != 0) {
                HeapFree((void*)m17);
            }
            u64 v12 = At<u64>(frame, 0x18);
            self->mUnk594 = (u32)a1;
            self->mUnk598 = v12;
            m36 = v12;
        } else {
            m36 = self->mUnk598;
        }
        self->mUnk5A0 = m36;
    } else {
        if ((u64)a1 >= 0x21ull) {
            self->mUnk04 = 1;
            u64 v14 = (u64)(s32)self->mUnk594;
            if (v14 < (u64)a1) {
                u64 t8 = (u64)a1 * 0x2Cull;
                u64 m43;
                if (t8 == 0) {
                    m43 = 0;
                } else {
                    u64 r3 = AllocArrayTagged(t8, kAllocTag, 0);
                    m43 = r3;
                }
                u64 v15 = self->mUnk598;
                u64 v16 = (u64)(s32)self->mUnk590;
                u64 m57;
                if ((u32)v16 != 0) {
                    u64 t9 = (u64)(s64)(s32)(u32)v16 * (u64)(s64)(s32)0x2Cu;
                    u64 l5 = v15;
                    u64 l6 = m43;
                    u64 l7 = t9;
                    for (;;) {
                        RawMemcpy(l6, l5, 0x2C);
                        u64 t10 = l7 - 0x2Cull;
                        if (l7 == 0x2Cull) {
                            break;
                        }
                        l5 = (u64)l5 + 0x2C;
                        l6 = (u64)l6 + 0x2C;
                        l7 = t10;
                    }
                    m57 = self->mUnk598;
                } else {
                    m57 = v15;
                }
                Free(m57);
                self->mUnk598 = m43;
                self->mUnk594 = (u32)a1;
            }
            u64 v18 = (u64)(s32)self->mUnk08;
            if ((u32)v18 != 0) {
                u64 t11 = (u64)(s64)(s32)(u32)v18 * (u64)(s64)(s32)0x2Cu;
                u64 l9 = (u64)self + 0xC;
                u64 l10 = t11;
                for (;;) {
                    Fn_710011C7A4((u8*)self + 0x590, l9);
                    u64 t12 = l10 - 0x2Cull;
                    if (l10 == 0x2Cull) {
                        break;
                    }
                    l9 = (u64)l9 + 0x2C;
                    l10 = t12;
                }
            }
            self->mUnk5A0 = self->mUnk598;
            if (self->mUnk04 != 0) {
                u64 v21 = (u64)(s32)self->mUnk594;
                u64 m115;
                if (v21 < (u64)a1) {
                    u64 t13 = (u64)a1 * 0x2Cull;
                    if (t13 == 0) {
                        At<u64>(frame, 0x18) = 0;
                    } else {
                        u64 r7 = AllocArrayTagged(t13, kAllocTag, 0);
                        At<u64>(frame, 0x18) = r7;
                    }
                    u64 v22 = self->mUnk598;
                    u64 v23 = (u64)(s32)self->mUnk590;
                    u64 m94;
                    if ((u32)v23 != 0) {
                        u64 v24 = At<u64>(frame, 0x18);
                        u64 t14 = (u64)(s64)(s32)(u32)v23 * (u64)(s64)(s32)0x2Cu;
                        u64 l12 = v22;
                        u64 l13 = v24;
                        u64 l14 = t14;
                        for (;;) {
                            RawMemcpy(l13, l12, 0x2C);
                            u64 t15 = l14 - 0x2Cull;
                            if (l14 == 0x2Cull) {
                                break;
                            }
                            l12 = (u64)l12 + 0x2C;
                            l13 = (u64)l13 + 0x2C;
                            l14 = t15;
                        }
                        m94 = self->mUnk598;
                    } else {
                        m94 = v22;
                    }
                    if (m94 != 0) {
                        HeapFree((void*)m94);
                    }
                    u64 v32 = At<u64>(frame, 0x18);
                    self->mUnk594 = (u32)a1;
                    self->mUnk598 = v32;
                    m115 = v32;
                } else {
                    m115 = self->mUnk598;
                }
                self->mUnk5A0 = m115;
            }
        }
    }
}
