// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_7101882C90[] __asm__("g_7101882C90");
extern u8 G_7101882C98[] __asm__("g_7101882C98");
void Fn_7100645234(u64, u64) __asm__("Fn_7100645234");
u64 Free(u64) __asm__("_Z4FreePv");

struct Obj9DA754;

Obj9DA754* Fn_71009DA754(Obj9DA754* self, u64 a1, f32 f0) __asm__("Fn_71009DA754");

// 0x71009DA754
// Returns self like the original (x0 = this before ret); reached through a pointer, so tools/voidret.py
// found it only by its taken address.
Obj9DA754* Fn_71009DA754(Obj9DA754* self, u64 a1, f32 f0) {
    if (!((u64)self == (u64)a1)) {
        u64 m3;
        f32 l0 = f0;
        u64 l1 = (u64)self;
        u64 l2 = (u64)self;
        for (;;) {
            u64 v0 = At<u64>(l2, 0x18);
            u64 v1 = At<u64>(l2, 0x8);
            u64 m1;
            if (v1 != v0) {
                u64 r0 = Free(v0);
                m1 = r0;
            } else {
                At<u64>(l2, 0x8) = l2;
                m1 = v0;
            }
            if ((u64)((u8*)l2 + 0x20) == (u64)a1) {
                m3 = m1;
                break;
            }
            l1 = m1;
            l2 = (u64)l2 + 0x20;
        }
        u64 v2 = At<u64>(G_7101882C98, 0);
        u64 t1 = (s64)((u64)self - v2) >> 5;
        u64 v3 = (u64)(s32)At<u32>(G_7101882C90, 0);
        u64 m22;
        if ((v2 + (v3 << 5)) != (u64)a1) {
            u64 l3 = m3;
            u64 l4 = a1;
            u64 l5 = v2 + (t1 << 5);
            u64 l6 = t1;
            for (;;) {
                Fn_7100645234(l5, l4);
                u64 v4 = At<u64>(l4, 0x18);
                u64 v5 = At<u64>(l4, 0x8);
                u64 m8;
                if (v5 != v4) {
                    u64 r2 = Free(v4);
                    m8 = r2;
                } else {
                    At<u64>(l4, 0x8) = l4;
                    m8 = v4;
                }
                u64 v6 = At<u64>(G_7101882C98, 0);
                u64 v7 = (u64)(s32)At<u32>(G_7101882C90, 0);
                if ((u64)((u8*)l4 + 0x20) == (v6 + (v7 << 5))) {
                    break;
                }
                l3 = m8;
                l4 = (u64)l4 + 0x20;
                l5 = (u64)l5 + 0x20;
                l6 = (u64)l6 + 0x1;
            }
            m22 = (u64)l6 + 0x1;
        } else {
            m22 = t1;
        }
        At<u32>(G_7101882C90, 0) = (u32)m22;
    }
    return self;
}
