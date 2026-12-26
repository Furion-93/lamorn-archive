// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 EnsureRecords(void*) __asm__("Fn_710017316C");

struct ObjA451C {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x14A0];
    u64 mUnk14B0;  // 0x14B0
    u8 mPad14B8[0xC8];
    u64 mUnk1580;  // 0x1580
};

struct Arg1_A451C {
    u8 mPad00[0x6F02B8];
    u64 mUnk6F02B8;  // 0x6F02B8
};

u64 Fn_71000A451C(ObjA451C* self, Arg1_A451C* a1) __asm__("Fn_71000A451C");

// 0x71000A451C
u64 Fn_71000A451C(ObjA451C* self, Arg1_A451C* a1) {
    u64 v0 = a1->mUnk6F02B8;
    u64 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = EnsureRecords(a1);  // cold
        m6 = a1->mUnk6F02B8;  // cold
        m4 = r0;  // cold
    } else {
        m6 = v0;
        m4 = (u64)self;
    }
    u64 v2 = (u64)(s32)self->mUnk00;
    u64 m24;
    if ((u32)v2 == 0) {
        m24 = m4;
    } else {
        u64 v3 = self->mUnk08;
        u64 t0 = (u64)(v3 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x28u);
        u64 m23;
        u64 l0 = m4;
        u64 l1 = v3;
        for (;;) {
            u32 v4 = At<u32>((void*)l1, 0);
            u64 m22;
            if ((u32)(v4 + 1) == 0) {
                m22 = l0;
            } else {
                u64 t1 = (u64)((u64)v4 & 0x7FFull);
                u64 t2 = (u64)&((u64*)(m6 + 0x10))[t1];
                u64 v5 = At<u64>((void*)t2, 0);
                u64 m21;
                if (v5 == 0) {
                    m21 = l0;
                } else {
                    u32 v6 = At<u32>((void*)v5, 0);
                    u64 m20;
                    if (v6 != v4) {
                        m20 = l0;
                    } else {
                        u32 v7 = At<u32>((void*)v5, 0x10);
                        u64 m19;
                        if (v7 != 1) {
                            m19 = l0;
                        } else {
                            u32 v8 = At<u32>((void*)v5, 0x1D8);
                            u64 m18;
                            if (v8 != 0) {
                                u64 v9 = self->mUnk14B0;  // warm 1
                                u64 m16;  // warm 1
                                if (v9 == 0) {  // warm 1
                                    m16 = l0;  // warm 1
                                } else {
                                    u64 v10 = self->mUnk1580;  // cold
                                    u64 t3 = (u64)(self) + 0x1598ull;  // cold
                                    u32 v11 = (u32)At<u8>((void*)t3, 0);  // cold
                                    u64 m13;  // cold
                                    u64 l2 = l0;  // cold
                                    u64 l3 = v9;  // cold
                                    for (;;) {  // cold
                                        u64 v12 = At<u64>((void*)l3, 0x18);  // warm 1
                                        u64 v13 = At<u64>((void*)l3, 0x20);  // warm 1
                                        u64 v14 = At<u64>((void*)l3, 0x28);  // warm 1
                                        u64 t4 = (u64)(v12 + (u64)((s64)v14 >> 1));  // warm 1
                                        u64 m7;  // warm 1
                                        if ((((u32)v14 >> 0) & 1) == 0) {  // warm 1
                                            m7 = v13;  // warm 1
                                        } else {
                                            u64 t5 = (u64)((u8*)At<u64>((void*)t4, 0)) + v13;  // warm 1
                                            m7 = At<u64>((void*)t5, 0);  // warm 1
                                        }
                                        u64 v17 = At<u64>((void*)l3, 0x10);  // warm 1
                                        u64 r1 = ((u64 (*)(u64, void*, u64, u64, u64, void*))m7)(t4, a1, (u64)v11, l1, v10, (u8*)v5 + 0x1D8);  // warm 1
                                        if (v17 == 0) {  // warm 1
                                            m13 = r1;  // warm 1
                                            break;
                                        }
                                        l2 = r1;  // warm 1
                                        l3 = v17;  // warm 1
                                    }
                                    m16 = m13;  // cold
                                }
                                m18 = m16;  // warm 1
                            } else {
                                m18 = l0;
                            }
                            m19 = m18;
                        }
                        m20 = m19;
                    }
                    m21 = m20;
                }
                m22 = m21;
            }
            if ((u64)l1 + 0x28 != t0) {
                l0 = m22;
                l1 = (u64)((u64)l1 + 0x28);
                continue;
            } else {
                m23 = m22;
                break;
            }
        }
        m24 = m23;
    }
    return m24;
}
