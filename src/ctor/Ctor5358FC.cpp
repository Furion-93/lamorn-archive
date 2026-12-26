// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj5358FC {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Fn_71005358FC(Obj5358FC* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                   f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_71005358FC");

// 0x71005358FC
void Fn_71005358FC(Obj5358FC* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                   f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x40];
    u32 v0 = self->mUnk00;
    u64 t0 = (u64)(s32)v0;
    if (!(t0 == (u64)a1)) {
        if (t0 >= (u64)a1) {
            u64 v1 = self->mUnk08;
            u64 t1 = (u64)(t0 << 4);
            u64 t2 = (u64)(t1 - ((u64)a1 << 4));
            u64 t3 = (u64)&((Stride<16>*)(v1))[(u64)a1];
            u64 t4 = (u64)(t3 + 8);
            u8* l12 = (u8*)(t4);
            u8* e11 = (u8*)((u64)(l12 + (t2)));
            for (;;) {
                if (((u32)At<u8>(l12, -8)) != 0) {
                    u64 v3 = At<u64>(l12, 0);
                    if (v3 != 0) {
                        Pair2 p0 = ((Pair2 (*)(u64))(At<u64>(At<u8*>((void*)v3, 0), 0x8)))(v3);
                        u64 y0 = p0.y;
                    }
                }
                u8* nl12 = l12 + 0x10;
                if (nl12 == e11) {
                    break;
                }
                l12 = nl12;
            }
        } else {
            u64 v6 = (u64)(s32)self->mUnk04;
            u64 m46;
            u64 m45;
            if (v6 >= (u64)a1) {
                u64 v7 = self->mUnk08;
                m46 = t0;
                m45 = v7;
            } else {
                u64 t6 = (u64)((u64)a1 << 4);
                u32 m23;
                u64 m22;
                u64 m21;
                if (t6 == 0) {
                    m23 = v0;
                    m22 = t0;
                    m21 = 0;
                } else {
                    u64 r1 = AllocArrayTagged(t6, kAllocTag, 0);
                    u32 v8 = self->mUnk00;
                    u64 t7 = (u64)(s32)v8;
                    m23 = v8;
                    m22 = t7;
                    m21 = r1;
                }
                u64 v9 = self->mUnk08;
                u64 m37;
                if (m23 != 0) {
                    u64 t8 = (u64)&((Stride<16>*)(v9))[m22];
                    u64 l18 = v9;
                    u64 l19 = m21;
                    for (;;) {
                        At<u8>((void*)l19, 0) = (u8)((u32)At<u8>((void*)l18, 0));
                        u64 v11 = At<u64>((void*)l18, 0x8);
                        At<u64>((void*)l19, 0x8) = v11;
                        At<u8>((void*)l18, 0) = 0;
                        if ((u64)l18 + 0x10 != t8) {
                            l18 = (u64)((u64)l18 + 0x10);
                            l19 = (u64)((u64)l19 + 0x10);
                            continue;
                        }
                        break;
                    }
                    u64 v12 = self->mUnk08;
                    u64 v13 = (u64)(s32)self->mUnk00;
                    u64 m34;
                    if ((u32)v13 == 0) {
                        m34 = v12;
                    } else {
                        u64 t9 = (u64)(v13 << 4);
                        u64 l21 = v12;
                        u64 l22 = t9;
                        u64 l23 = (u64)((u64)v12 + 0x8);
                        for (;;) {
                            At<u64>(frame, 0x8) = l23;
                            u32 v14 = (u32)At<u8>((void*)l23, -8);
                            u64 m28;
                            if (v14 != 0) {
                                u8* v15 = At<u8*>(frame, 0x8);
                                u64 v16 = At<u64>(v15, 0);
                                u64 m26;
                                if (v16 == 0) {
                                    m26 = l21;
                                } else {
                                    u64 v18 = (u64)VtableEntry(v16, 0x8);
                                    Pair2 p2 = ((Pair2 (*)(u64, u64))v18)(v16, l21);
                                    m26 = p2.y;
                                }
                                m28 = m26;
                            } else {
                                m28 = l21;
                            }
                            u64 v19 = At<u64>(frame, 0x8);
                            u64 t10 = (u64)(l22 - 0x10ull);
                            if (l22 == 0x10ull) {
                                break;
                            }
                            l21 = m28;
                            l22 = t10;
                            l23 = (u64)((u64)v19 + 0x10);
                        }
                        m34 = self->mUnk08;
                    }
                    m37 = m34;
                } else {
                    m37 = v9;
                }
                if (m37 != 0) {
                    HeapFreeSel((void*)m37);  // inline HeapFreeSel
                }
                u64 v27 = (u64)(s32)self->mUnk00;
                self->mUnk08 = m21;
                self->mUnk04 = (u32)a1;
                m46 = v27;
                m45 = m21;
            }
            u64 t16 = (u64)((u64)a1 - m46);
            if (!((s64)t16 < (s64)1)) {
                u64 t17 = (u64)&((Stride<16>*)(m45))[m46];
                u8* l24 = (u8*)(t17);
                u8* e25 = (u8*)((u64)(l24 + (t16) * 0x10));
                for (;;) {
                    At<u8>(l24, 0) = 0;
                    At<u64>(l24, 0x8) = 0;
                    u8* nl24 = l24 + 0x10;
                    if (nl24 == e25) {
                        break;
                    }
                    l24 = nl24;
                }
            }
        }
        self->mUnk00 = (u32)a1;
    }
}
