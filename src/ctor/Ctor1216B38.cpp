// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71013BE964[] __asm__("g_71013BE964") __attribute__((aligned(4)));
extern u8 kNoParam[] __asm__("g_71013CE3C0");

struct Obj1216B38 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
};

u32 Fn_7101216B38(Obj1216B38* self, u64 a1) __asm__("Fn_7101216B38");

// 0x7101216B38
u32 Fn_7101216B38(Obj1216B38* self, u64 a1) {
    u8* v0 = (u8*)self->mUnk20;
    u64 v1 = At<u64>(v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>(v0, 0xE8);
    u64 m11;
    if ((u32)v2 == 0) {
        u64 m0;  // cold
        if (v1 == (v1 + (v2 << 2))) {  // cold
            m0 = (u64)kNoParam;  // cold
        } else {  // cold
            m0 = At<u64>(v0, 0xB0) + (v1 - v1);
        }
        m11 = m0;  // cold
    } else {
        u64 m4;
        u64 l0 = v1;
        u64 l1 = v2 << 2;
        for (;;) {
            u64 t7 = l1 - 4;
            u64 nl0 = (u64)l0 + 0x4;
            if (At<u32>(l0, 0) == 0x97EE0FEAu) {
                if (l0 == (v1 + (v2 << 2))) {
                    m4 = (u64)kNoParam;  // warm 1
                    break;
                } else {
                    m4 = At<u64>(v0, 0xB0) + (l0 - v1);
                    break;
                }
            } else {
                if (l1 != 4) {
                    l0 = nl0;
                    l1 = t7;
                    continue;
                } else {
                    m4 = (u64)kNoParam;
                    break;
                }
            }
        }
        m11 = m4;
    }
    u32 v6 = At<u32>(m11, 0);
    u32 m50;
    if ((u32)(v6 + 1) == 0) {
        m50 = 0;  // warm 2
    } else {
        u8* t9 = (u8*)((u64)((Stride<16>*)(u64)a1 + ((u64)v6 & 0x1FFFFull)));
        u8* t10 = (u8*)((u64)(t9) + 0x570160ull);
        u64 v7 = At<u64>(t10, 0);
        u32 m44;
        if (v7 == 0) {
            m44 = 0;  // warm 3
        } else {
            u32 v8 = At<u32>(v7, 0x18);
            u32 m38;
            if (v8 != v6) {
                m38 = 0;  // warm 4
            } else {
                u32 t11 = At<u8>(v7, 0x1C) & 6;
                u32 m32;
                if (t11 != 2) {
                    m32 = 0;  // warm 5
                } else {
                    u32 r0 = ((u32 (*)(u64))VtableEntry(v7, 0x10))(v7);
                    u32 m26;
                    if ((u32)r0 != 0x97EE0FEAu) {
                        m26 = 0;  // warm 6
                    } else {
                        u64 r1 = ((u64 (*)(u64))VtableEntry(v7, 0x10))(v7);
                        u32 m21;
                        if ((u32)r1 != 0x97EE0FEAu) {
                            m21 = 0;  // warm 7
                        } else {
                            f32 v14 = At<f32>(v7, 0x6DC);
                            f32 v15 = At<f32>(G_71013BE964, 0);
                            u32 m18;
                            if (!(v14 > v15)) {
                                f32 v16 = At<f32>(v7, 0x698);  // warm 8
                                u32 m15;  // warm 8
                                if (v16 < -2.0f) {  // warm 8
                                    m15 = 1;  // warm 8
                                } else {
                                    m15 = 0;  // warm 9
                                }
                                m18 = m15;  // warm 10
                            } else {
                                m18 = 1;
                            }
                            m21 = m18;
                        }
                        m26 = m21;
                    }
                    m32 = m26;
                }
                m38 = m32;
            }
            m44 = m38;
        }
        m50 = m44;
    }
    return m50;
}
