// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_7100BB98B4(void*, u64) __asm__("Fn_7100BB98B4");
u64 Free(u64) __asm__("_Z4FreePv");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj507C00 {
    u8 mPad00[0x38];
    u32 mUnk38;  // 0x38
    u32 mUnk3C;  // 0x3C
    u64 mUnk40;  // 0x40
};

u64 Fn_7100507C00(Obj507C00* self, u64 a1, u64 a2, u64 a3) __asm__("Fn_7100507C00");

// 0x7100507C00
u64 Fn_7100507C00(Obj507C00* self, u64 a1, u64 a2, u64 a3) {
    u64 m71;
    if ((u32)((u32)a1 + 1) == 0) {
        m71 = (u64)self;
    } else {
        u8* t1 = (u8*)((u64)((Stride<16>*)(u64)a3 + ((u64)a1 & 0x1FFFFull)));
        u8* t2 = (u8*)((u64)(t1) + 0x570160ull);
        u64 v0 = At<u64>(t2, 0);
        u64 m62;
        if (v0 == 0) {
            m62 = v0;
        } else {
            u32 v1 = At<u32>(v0, 0x18);
            u64 m53;
            if (v1 != (u32)a1) {
                m53 = v0;
            } else {
                u32 t3 = At<u8>(v0, 0x1C) & 6;
                u64 m44;
                if (t3 != 2) {
                    m44 = v0;
                } else {
                    u64 r0 = ((u64 (*)(u64))VtableEntry(v0, 0x18))(v0);
                    u64 m35;
                    if ((u32)r0 != 0x79E2181u) {
                        m35 = r0;
                    } else {
                        u32 v5 = self->mUnk38;
                        u32 v6 = self->mUnk3C;
                        u32 m22;
                        u32 m23;
                        u64 m20;
                        if ((v5 + 1) > v6) {
                            u32 m14;  // cold
                            u32 m15;  // cold
                            u64 m12;  // cold
                            if ((((u32)(v6 + 9) < v6) && (u32)(v6 + 9) != 0)) {  // cold
                                m14 = v5;  // cold
                                m15 = v6;  // cold
                                m12 = r0;  // cold
                            } else {
                                u64 t5 = (u64)(s32)v6;  // cold
                                u64 t6 = t5 + 8;  // cold
                                u32 m3;  // cold
                                u64 m2;  // cold
                                if (t6 == 0) {  // cold
                                    m3 = v5;  // cold
                                    m2 = 0;  // cold
                                } else {
                                    u64 r1 = AllocArrayTagged(t6 << 3, kAllocTag, 0);  // cold
                                    m3 = self->mUnk38;  // cold
                                    m2 = r1;  // cold
                                }
                                u64 v8 = self->mUnk40;  // cold
                                u64 m6;  // cold
                                if (m3 != 0) {  // cold
                                    u64 t8 = (u64)(s32)m3;  // cold
                                    u8* l0 = (u8*)(v8);  // cold
                                    u64 l2 = m2;  // cold
                                    u8* e1 = (u8*)((u64)(l0 + (t8 << 3)));
                                    for (;;) {  // cold
                                        At<u64>(l2, 0) = At<u64>(l0, 0);  // cold
                                        u8* nl0 = l0 + 0x8;
                                        if (nl0 == e1) {  // cold
                                            break;
                                        }
                                        l0 = nl0;  // cold
                                        l2 = (u64)l2 + 0x8;  // cold
                                    }
                                    m6 = self->mUnk40;  // cold
                                } else {
                                    m6 = v8;  // cold
                                }
                                u64 r2 = Free(m6);  // cold
                                u32 v11 = self->mUnk38;  // cold
                                self->mUnk40 = m2;  // cold
                                self->mUnk3C = (u32)t6;  // cold
                                m14 = v11;  // cold
                                m15 = (u32)t6;  // cold
                                m12 = r2;  // cold
                            }
                            m22 = m14;  // cold
                            m23 = m15;  // cold
                            m20 = m12;  // cold
                        } else {
                            m22 = v5;
                            m23 = v6;
                            m20 = r0;
                        }
                        u64 t11 = (u64)a1 & 0xFFFFFFFFull;
                        u32 m30;
                        u64 m28;
                        if ((s32)m22 >= (s32)m23) {
                            u64 t14 = (u64)(s32)((m23 == 0) ? 4 : (m23 << 1));  // cold
                            u64 r3 = Fn_7100BB98B4((u8*)self + 0x38, t14);  // cold
                            m30 = self->mUnk38;  // cold
                            m28 = r3;  // cold
                        } else {
                            m30 = m22;
                            m28 = m20;
                        }
                        u8* v13 = (u8*)self->mUnk40;
                        self->mUnk38 = m30 + 1;
                        u64 t16 = (u64)(t11 | ((u64)a2 << 32));
                        u8* t17 = (u8*)((u64)(v13) + ((u64)(s32)m30 << 3));
                        At<u64>(t17, 0) = t16;
                        m35 = m28;
                    }
                    m44 = m35;
                }
                m53 = m44;
            }
            m62 = m53;
        }
        m71 = m62;
    }
    return m71;
}
