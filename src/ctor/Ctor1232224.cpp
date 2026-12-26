// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");

struct Obj1232224 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
};

u64 Fn_7101232224(Obj1232224* self, u64 a1) __asm__("Fn_7101232224");

// 0x7101232224
u64 Fn_7101232224(Obj1232224* self, u64 a1) {
    u8* v0 = (u8*)self->mUnk20;
    u64 v1 = At<u64>(v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>(v0, 0xE8);
    u64 m11;
    if ((u32)v2 == 0) {
        m11 = v1 == (v1 + (v2 << 2)) ? (u64)kNoParam : At<u64>(v0, 0xB0) + (v1 - v1);
    } else {
        u64 m4;
        u64 l0 = v1;
        u64 l1 = v2 << 2;
        for (;;) {
            u64 t7 = l1 - 4;
            u64 nl0 = (u64)l0 + 0x4;
            if (At<u32>(l0, 0) == 0x3FFFCCB4u) {
                u64 t4 = (u64)&((f32*)(v1))[v2];
                if (l0 == t4) {
                    m4 = (u64)kNoParam;
                    break;
                }
                m4 = At<u64>(v0, 0xB0) + (l0 - v1);
                break;
            }
            if (l1 != 4) {
                l0 = nl0;
                l1 = t7;
                continue;
            }
            m4 = (u64)kNoParam;
            break;
        }
        m11 = m4;
    }
    u32 v6 = At<u32>(m11, 0);
    u64 m37;
    if ((u32)(v6 + 1) == 0) {
        m37 = (u64)self;
    } else {
        u8* t9 = (u8*)((u64)((Stride<16>*)(u64)a1 + ((u64)v6 & 0x1FFFFull)));
        u8* t10 = (u8*)((u64)(t9) + 0x570160ull);
        u64 v7 = At<u64>(t10, 0);
        u64 m31;
        if (v7 == 0) {
            m31 = (u64)self;
        } else {
            u32 v8 = At<u32>(v7, 0x18);
            u64 m25;
            if (v8 != v6) {
                m25 = (u64)self;
            } else {
                u32 t11 = (u32)(((u32)At<u8>(v7, 0x1C)) & 6);
                u64 m19;
                if (t11 != 2) {
                    m19 = (u64)self;
                } else {
                    u64 r0 = ((u64 (*)(u64))(At<u64>(At<u8*>(v7, 0), 0x10)))(v7);
                    if ((u32)r0 == 0x3FFFCCB4u) {
                        u32 v12 = At<u32>(v7, 0x594);
                        u32 t12 = (u32)(((s32)v12 > (s32)4) ? v12 : 4);
                        u32 t13 = (u32)(((s32)v12 > (s32)5) ? 4 : t12);
                        At<u32>(v7, 0x594) = t13;
                    }
                    m19 = r0;
                }
                m25 = m19;
            }
            m31 = m25;
        }
        m37 = m31;
    }
    return m37;
}
