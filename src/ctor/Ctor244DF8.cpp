// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");
u64 Fn_7100244F00(u64, u64) __asm__("Fn_7100244F00");

struct Obj244DF8 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x591];
    u8 mUnk5B9;  // 0x5B9
};

u64 Get244DF8(Obj244DF8* self, u64 a1);

// 0x7100244DF8
u64 Get244DF8(Obj244DF8* self, u64 a1) {
    if (((u32)self->mUnk5B9) != 0) {
        u8* v1 = (u8*)self->mUnk20;
        u64 v2 = At<u64>(v1, 0xF0);
        u64 v3 = (u64)(s32)At<u32>(v1, 0xE8);
        u64 m11;
        if ((u32)v3 == 0) {
            m11 = v2 == (v2 + (v3 << 2)) ? (u64)kNoParam : At<u64>(v1, 0xB0) + (v2 - v2);
        } else {
            u64 m4;
            u64 l0 = v2;
            u64 l1 = v3 << 2;
            for (;;) {
                u64 t7 = l1 - 4;
                u64 nl0 = (u64)l0 + 0x4;
                if (At<u32>(l0, 0) == 0x647EFCCAu) {
                    u64 t4 = (u64)&((f32*)(v2))[v3];
                    if (l0 == t4) {
                        m4 = (u64)kNoParam;
                        break;
                    }
                    m4 = At<u64>(v1, 0xB0) + (l0 - v2);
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
        u32 v7 = At<u32>(m11, 0);
        if ((u32)(v7 + 1) == 0) {
            return (u64)self;
        }
        u8* t9 = (u8*)((u64)((Stride<16>*)(u64)a1 + ((u64)v7 & 0x1FFFFull)));
        u8* t10 = (u8*)((u64)(t9) + 0x570160ull);
        u64 v8 = At<u64>(t10, 0);
        if (v8 == 0) {
            return (u64)self;
        }
        if (At<u32>(v8, 0x18) != v7) {
            return (u64)self;
        }
        u32 t11 = (u32)(((u32)At<u8>(v8, 0x1C)) & 6);
        if (t11 != 2) {
            return (u64)self;
        }
        u64 r0 = ((u64 (*)(u64))(At<u64>(At<u8*>(v8, 0), 0x10)))(v8);
        if ((u32)r0 != 0x647EFCCAu) {
            return r0;
        }
        return Fn_7100244F00(v8, a1);
    }
    return (u64)self;
}
