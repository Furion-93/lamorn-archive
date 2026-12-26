// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");
extern u32 G_71019EF280 __asm__("g_71019EF280");
f32 Fn_71007A67D8(u64, u64, u64) __asm__("Fn_71007A67D8");
u64 Fn_71007A6E78(void*, u64) __asm__("Fn_71007A6E78");
u64 Fn_7100A031A0(void*, u64, f32) __asm__("Fn_7100A031A0");

struct Obj8DF6DC {
    u8 mPad00[0x666];
    u8 mUnk666;  // 0x666
};

u64 Fn_71008DF6DC(Obj8DF6DC* self, u64 a1) __asm__("Fn_71008DF6DC");

// 0x71008DF6DC
u64 Fn_71008DF6DC(Obj8DF6DC* self, u64 a1) {
    if (((u32)self->mUnk666) == 0) {
        u64 r0 = Fn_71007A6E78(self, a1);
        if (r0 == 0) {
            return r0;
        }
        u8* v1 = At<u8*>(r0, 0x20);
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
                if (At<u32>(l0, 0) == 0x3613BF1u) {
                    if (l0 == (v2 + (v3 << 2))) {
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
            return r0;
        }
        u8* t9 = (u8*)((u64)((Stride<16>*)(u64)a1 + ((u64)v7 & 0x1FFFFull)));
        u8* t10 = (u8*)((u64)(t9) + 0x570160ull);
        u64 v8 = At<u64>(t10, 0);
        if (v8 == 0) {
            return r0;
        }
        if (At<u32>(v8, 0x18) != v7) {
            return r0;
        }
        u32 t11 = (u32)(((u32)At<u8>(v8, 0x1C)) & 6);
        if (t11 != 2) {
            return r0;
        }
        u64 r1 = ((u64 (*)(u64))(At<u64>(At<u8*>(v8, 0), 0x10)))(v8);
        if ((u32)r1 != 0x3613BF1u) {
            return r1;
        }
        f32 r2 = Fn_71007A67D8(v8, (u64)G_71019EF280, a1);
        return Fn_7100A031A0(self, a1, r2);
    }
    return (u64)self;
}
