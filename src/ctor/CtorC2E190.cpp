// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct ObjC2E190 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u32 mUnk08;  // 0x08
    u32 mUnk0C;  // 0x0C
    u64 mUnk10;  // 0x10
};

struct Arg1_C2E190 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u32 mUnk08;  // 0x08
    u8 mPad0C[0x4];
    u64 mUnk10;  // 0x10
};

void Fn_7100C2E190(ObjC2E190* self, Arg1_C2E190* a1) __asm__("Fn_7100C2E190");

// 0x7100C2E190
void Fn_7100C2E190(ObjC2E190* self, Arg1_C2E190* a1) {
    self->mUnk00 = a1->mUnk00;
    if (!((u64)self == (u64)a1)) {
        self->mUnk08 = 0;
        u32 v1 = a1->mUnk08;
        if (v1 == 0) {
            u8* v2 = (u8*)self->mUnk10;
            if (v2 != 0) {
                HeapFree(v2);
            }
            At<u64>(self, 0x8) = 0;
            self->mUnk10 = 0;
        } else {
            u32 v9 = self->mUnk0C;
            u64 t5 = (u64)(s32)v1;
            u32 m56;
            if (v9 < v1) {
                u64 r1 = AllocArrayTagged(t5 << 2, kAllocTag, 0);
                u64 v10 = self->mUnk10;
                u64 v11 = (u64)(s32)self->mUnk08;
                u64 m14;
                if ((u32)v11 == 0) {
                    m14 = v10;
                } else {
                    u64 l0 = v10;
                    u64 l1 = v11 << 2;
                    u64 l2 = r1;
                    for (;;) {
                        u64 t8 = l1 - 4;
                        At<u32>(l2, 0) = At<u32>(l0, 0);
                        if (l1 == 4) {
                            break;
                        }
                        l0 = (u64)l0 + 0x4;
                        l1 = t8;
                        l2 = (u64)l2 + 0x4;
                    }
                    m14 = self->mUnk10;
                }
                if (m14 != 0) {
                    HeapFree((void*)m14);
                }
                self->mUnk10 = r1;
                self->mUnk0C = v1;
                u64 v20 = (u64)(s32)a1->mUnk08;
                u32 m38;
                if ((u32)v20 != 0) {
                    u64 v21 = a1->mUnk10;
                    u64 t14 = v21 + (v20 << 2);
                    u64 t16 = (t14 - v21) - 4;
                    u32 t18 = (u32)((t16 >> 2) & 0x3FFFFFFF) + 1;
                    u64 t19 = (u64)t18 & 3;
                    u64 m31;
                    u64 m32;
                    if ((u64)((u64)t18 & 3) == 0) {
                        m31 = r1;
                        m32 = v21;
                    } else {
                        u64 l3 = t19;
                        u64 l4 = r1;
                        u64 l5 = v21;
                        for (;;) {
                            u64 t20 = l3 - 1;
                            At<u32>(l4, 0) = At<u32>(l5, 0);
                            if (l3 == 1) {
                                break;
                            }
                            l3 = t20;
                            l4 = (u64)l4 + 0x4;
                            l5 = (u64)l5 + 0x4;
                        }
                        m31 = (u64)l4 + 0x4;
                        m32 = (u64)l5 + 0x4;
                    }
                    if (!(t16 < 0xCull)) {
                        u64 l6 = m31;
                        u64 l7 = m32;
                        for (;;) {
                            u32 v23 = At<u32>(l7, 0);
                            At<u32>(l6, 0) = v23;
                            At<u32>(l6, 0x4) = At<u32>(l7, 0x4);
                            At<u32>(l6, 0x8) = At<u32>(l7, 0x8);
                            At<u32>(l6, 0xC) = At<u32>(l7, 0xC);
                            if ((u64)((u8*)l7 + 0x10) != t14) {
                                l6 = (u64)l6 + 0x10;
                                l7 = (u64)l7 + 0x10;
                                continue;
                            }
                            break;
                        }
                    }
                    u32 v27 = a1->mUnk08;
                    m38 = v27;
                } else {
                    m38 = 0;
                }
                m56 = m38;
            } else {
                u64 v28 = self->mUnk10;
                u64 v29 = a1->mUnk10;
                u64 t21 = v29 + (t5 << 2);
                u64 t23 = (t21 - v29) - 4;
                u32 t25 = (u32)((t23 >> 2) & 0x3FFFFFFF) + 1;
                u64 t26 = (u64)t25 & 3;
                u64 m43;
                u64 m44;
                if ((u64)((u64)t25 & 3) == 0) {
                    m43 = v28;
                    m44 = v29;
                } else {
                    u64 l8 = t26;
                    u64 l9 = v28;
                    u64 l10 = v29;
                    for (;;) {
                        u64 t27 = l8 - 1;
                        At<u32>(l9, 0) = At<u32>(l10, 0);
                        if (l8 == 1) {
                            break;
                        }
                        l8 = t27;
                        l9 = (u64)l9 + 0x4;
                        l10 = (u64)l10 + 0x4;
                    }
                    m43 = (u64)l9 + 0x4;
                    m44 = (u64)l10 + 0x4;
                }
                if (!(t23 < 0xCull)) {
                    u64 l11 = m43;
                    u64 l12 = m44;
                    for (;;) {
                        u32 v31 = At<u32>(l12, 0);
                        At<u32>(l11, 0) = v31;
                        At<u32>(l11, 0x4) = At<u32>(l12, 0x4);
                        At<u32>(l11, 0x8) = At<u32>(l12, 0x8);
                        At<u32>(l11, 0xC) = At<u32>(l12, 0xC);
                        if ((u64)((u8*)l12 + 0x10) != t21) {
                            l11 = (u64)l11 + 0x10;
                            l12 = (u64)l12 + 0x10;
                            continue;
                        }
                        break;
                    }
                }
                u32 v35 = a1->mUnk08;
                m56 = v35;
            }
            self->mUnk08 = m56;
        }
    }
}
