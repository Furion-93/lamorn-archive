// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern const f32 G_71013BE964 __asm__("g_71013BE964");
extern u8 kNoParam[] __asm__("g_71013CE3C0");

struct Obj1216A18 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1BA];
    u8 mUnk1E2;  // 0x1E2
};

u32 Fn_7101216A18(Obj1216A18* self, u64 a1) __asm__("Fn_7101216A18");

// 0x7101216A18
u32 Fn_7101216A18(Obj1216A18* self, u64 a1) {
    if (self->mUnk1E2 != 0) {
        u8* v1 = (u8*)self->mUnk20;
        u64 v2 = At<u64>(v1, 0xF0);
        u64 v3 = (u64)(s32)At<u32>(v1, 0xE8);
        u64 m11;
        if ((u32)v3 == 0) {
            u64 m0;
            if (v2 == (v2 + (v3 << 2))) {
                m0 = (u64)kNoParam;
            } else {
                m0 = At<u64>(v1, 0xB0) + (v2 - v2);
            }
            m11 = m0;
        } else {
            u64 m4;
            u64 l0 = v2;
            u64 l1 = v3 << 2;
            for (;;) {
                u64 t7 = l1 - 4;
                u64 nl0 = (u64)l0 + 0x4;
                if (At<u32>(l0, 0) == 0x97EE0FEAu) {
                    u64 t4 = (u64)&((f32*)(v2))[v3];
                    if (l0 == t4) {
                        m4 = (u64)kNoParam;
                        break;
                    } else {
                        m4 = At<u64>(v1, 0xB0) + (l0 - v2);
                        break;
                    }
                } else {
                    if (l1 == 4) {
                        m4 = (u64)kNoParam;
                        break;
                    }
                    l0 = nl0;
                    l1 = t7;
                }
            }
            m11 = m4;
        }
        u32 v7 = At<u32>(m11, 0);
        u32 m24;
        if ((u32)(v7 + 1) == 0) {
            m24 = 0;
        } else {
            u8* t9 = (u8*)((u64)((Stride<16>*)(u64)a1 + ((u64)v7 & 0x1FFFFull)));
            u8* t10 = (u8*)((u64)(t9) + 0x570160ull);
            u64 v8 = At<u64>(t10, 0);
            u32 m22;
            if (v8 == 0) {
                m22 = 0;
            } else {
                u32 v9 = At<u32>(v8, 0x18);
                u32 m20;
                if (v9 != v7) {
                    m20 = 0;
                } else {
                    u32 t11 = At<u8>(v8, 0x1C) & 6;
                    u32 m18;
                    if (t11 != 2) {
                        m18 = 0;
                    } else {
                        u32 r0 = ((u32 (*)(u64))VtableEntry(v8, 0x10))(v8);
                        u32 m16;
                        if (r0 != 0x97EE0FEAu) {
                            m16 = 0;
                        } else {
                            u32 r1 = ((u32 (*)(u64))VtableEntry(v8, 0x10))(v8);
                            u32 m15;
                            if (r1 != 0x97EE0FEAu) {
                                m15 = 0;
                            } else {
                                m15 = At<f32>(v8, 0x6DC) < G_71013BE964;
                            }
                            m16 = m15;
                        }
                        m18 = m16;
                    }
                    m20 = m18;
                }
                m22 = m20;
            }
            m24 = m22;
        }
        return m24;
    } else {
        return 0;
    }
}
