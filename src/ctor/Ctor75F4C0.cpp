// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");
u64 Fn_7100192660(u64, u64) __asm__("Fn_7100192660");

struct Obj75F4C0 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x383];
    u8 mUnk3AB;  // 0x3AB
};

u64 Fn_710075F4C0(Obj75F4C0* self, u64 a1, u32 a2) __asm__("Fn_710075F4C0");

// 0x710075F4C0
u64 Fn_710075F4C0(Obj75F4C0* self, u64 a1, u32 a2) {
    u32 v0 = self->mUnk3AB;
    u64 m27;
    if (v0 != 0) {
        m27 = (u64)self;
    } else {
        u64 m25;
        if ((((u32)a2 >> 0) & 1) != 0) {
            u8* v1 = (u8*)self->mUnk20;
            u64 v2 = At<u64>(v1, 0xF0);
            u64 v3 = (u64)(s32)At<u32>(v1, 0xE8);
            u64 m11;
            if ((u32)v3 == 0) {
                u64 m0 = v2 == (v2 + (v3 << 2)) ? (u64)kNoParam : At<u64>(v1, 0xB0) + (v2 - v2);
                m11 = m0;
            } else {
                u64 m4;
                u64 l0 = v2;
                u64 l1 = v3 << 2;
                for (;;) {
                    u32 v5 = At<u32>(l0, 0);
                    if (v5 == 0x23766EB1u) {
                        u8* t4 = (u8*)((u64)&((f32*)(v2))[v3]);
                        if ((u8*)l0 == t4) {
                            m4 = (u64)kNoParam;
                            break;
                        }
                        m4 = At<u64>(v1, 0xB0) + (l0 - v2);
                        break;
                    }
                    u64 t7 = l1 - 4;
                    if (l1 == 4) {
                        m4 = (u64)kNoParam;
                        break;
                    }
                    l0 = (u64)l0 + 0x4;
                    l1 = t7;
                }
                m11 = m4;
            }
            u32 v7 = At<u32>(m11, 0);
            u64 m23;
            if ((u32)(v7 + 1) == 0) {
                m23 = (u64)self;
            } else {
                u8* t9 = (u8*)((u64)((Stride<16>*)(u64)a1 + ((u64)v7 & 0x1FFFFull)));
                u8* t10 = (u8*)((u64)(t9) + 0x570160ull);
                u64 v8 = At<u64>(t10, 0);
                u64 m21;
                if (v8 == 0) {
                    m21 = (u64)self;
                } else {
                    u32 v9 = At<u32>(v8, 0x18);
                    u64 m19;
                    if (v9 != v7) {
                        m19 = (u64)self;
                    } else {
                        u32 v10 = At<u8>(v8, 0x1C);
                        u64 m17;
                        if ((v10 & 6) != 2) {
                            m17 = (u64)self;
                        } else {
                            u64 r0 = ((u64 (*)(u64))VtableEntry(v8, 0x10))(v8);
                            u64 m15;
                            if ((u32)r0 != 0x23766EB1u) {
                                m15 = r0;
                            } else {
                                u64 r1 = Fn_7100192660(v8, a1);
                                m15 = r1;
                            }
                            m17 = m15;
                        }
                        m19 = m17;
                    }
                    m21 = m19;
                }
                m23 = m21;
            }
            m25 = m23;
        } else {
            m25 = (u64)self;
        }
        m27 = m25;
    }
    self->mUnk3AB = (u8)((u32)a2 & 1);
    return m27;
}
