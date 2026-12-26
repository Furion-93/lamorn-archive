// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj41E1E0 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Init41E1E0(Obj41E1E0* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x710041E1E0
void Init41E1E0(Obj41E1E0* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u32 v0 = self->mUnk00;
    u64 t0 = (u64)(s32)v0;
    if (!(t0 == (u64)a1)) {
        if (t0 >= (u64)a1) {
            u64 v1 = self->mUnk08;
            u64 t1 = (u64)(t0 << 4);
            u64 t2 = (u64)(t1 - ((u64)a1 << 4));
            u64 t3 = (u64)(v1 + ((u64)a1 << 4));
            u64 t4 = (u64)(t3 + 8);
            u64 l11 = t2;
            u64 l12 = t4;
            for (;;) {
                u64 nl12 = (u64)(u8*)l12 + 0x10;
                if (((u32)At<u8>((void*)l12, -8)) != 0) {
                    u64 v3 = At<u64>((void*)l12, 0);  // cold
                    if (v3 != 0) {  // cold
                        Pair2 p0 = ((Pair2 (*)(u64))(At<u64>(At<u8*>((void*)v3, 0), 0x8)))(v3);
                        u64 y0 = p0.y;
                    }
                }
                u64 t5 = (u64)(l11 - 0x10ull);
                if (l11 == 0x10ull) {
                    break;
                }
                l11 = t5;
                l12 = nl12;
            }
        } else {
            u64 v6 = (u64)(s32)self->mUnk04;
            u64 m31;
            u64 m30;
            if (v6 < (u64)a1) {
                u64 t6 = (u64)((u64)a1 << 4);
                u32 m11;
                u64 m10;
                u64 m9;
                if (t6 == 0) {
                    m11 = v0;
                    m10 = t0;
                    m9 = 0;
                } else {
                    u64 r1 = AllocArrayTagged(t6, kAllocTag, 0);
                    u32 v7 = self->mUnk00;
                    u64 t7 = (u64)(s32)v7;
                    m11 = v7;
                    m10 = t7;
                    m9 = r1;
                }
                u64 v8 = self->mUnk08;
                u64 m23;
                if (m11 != 0) {
                    u64 t8 = (u64)(v8 + (m10 << 4));
                    u64 l18 = v8;
                    u64 l19 = m9;
                    for (;;) {
                        u64 nl18 = (u64)(u8*)l18 + 0x10;
                        u64 nl19 = (u64)(u8*)l19 + 0x10;
                        At<u8>((void*)l19, 0) = (u8)((u32)At<u8>((void*)l18, 0));
                        At<u64>((void*)l19, 0x8) = At<u64>((void*)l18, 0x8);
                        At<u8>((void*)l18, 0) = 0;
                        if ((u64)((u8*)l18 + 0x10) != t8) {
                            l18 = nl18;
                            l19 = nl19;
                            continue;
                        }
                        break;
                    }
                    u64 v11 = self->mUnk08;
                    u64 v12 = (u64)(s32)self->mUnk00;
                    u64 m21;
                    if ((u32)v12 == 0) {
                        m21 = v11;
                    } else {
                        u64 t9 = (u64)(v12 << 4);
                        u64 l21 = v11;
                        u64 l22 = t9;
                        u64 l23 = (u64)(u8*)v11 + 0x8;
                        for (;;) {
                            u64 nl23 = (u64)(u8*)l23 + 0x10;
                            u32 v13 = (u32)At<u8>((void*)l23, -8);
                            u64 m16;
                            if (v13 == 0) {
                                m16 = l21;
                            } else {
                                u64 v14 = At<u64>((void*)l23, 0);
                                u64 m14;
                                if (v14 == 0) {
                                    m14 = l21;
                                } else {
                                    u64 v16 = (u64)VtableEntry(v14, 0x8);
                                    Pair2 p2 = ((Pair2 (*)(u64, u64))v16)(v14, l21);
                                    m14 = p2.y;
                                }
                                m16 = m14;
                            }
                            u64 t10 = (u64)(l22 - 0x10ull);
                            if (l22 == 0x10ull) {
                                break;
                            }
                            l21 = m16;
                            l22 = t10;
                            l23 = nl23;
                        }
                        m21 = self->mUnk08;
                    }
                    m23 = m21;
                } else {
                    m23 = v8;
                }
                if (m23 != 0) {
                    HeapFreeSel((void*)m23);  // inline HeapFreeSel
                }
                u64 v24 = (u64)(s32)self->mUnk00;
                self->mUnk08 = m9;
                self->mUnk04 = (u32)a1;
                m31 = v24;
                m30 = m9;
            } else {
                u64 v25 = self->mUnk08;
                m31 = t0;
                m30 = v25;
            }
            u64 t16 = (u64)((u64)a1 - m31);
            if (!((s64)t16 < (s64)1)) {
                u64 t17 = (u64)(m30 + (m31 << 4));
                u64 l24 = t17;
                u64 l25 = t16;
                for (;;) {
                    u64 nl24 = (u64)(u8*)l24 + 0x10;
                    At<u8>((void*)l24, 0) = 0;
                    u64 t18 = (u64)(l25 - 1);
                    At<u64>((void*)l24, 0x8) = 0;
                    if (l25 == 1) {
                        break;
                    }
                    l24 = nl24;
                    l25 = t18;
                }
            }
        }
        self->mUnk00 = (u32)a1;
    }
}
