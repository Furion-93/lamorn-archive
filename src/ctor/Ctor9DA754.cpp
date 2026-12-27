// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_7101882C90[] __asm__("g_7101882C90") __attribute__((aligned(8)));
void Fn_7100645234(u64, u64) __asm__("Fn_7100645234");
u64 Free(u64) __asm__("_Z4FreePv");

struct Obj9DA754;

Obj9DA754* Fn_71009DA754(Obj9DA754* self, u64 a1, f32 f0) __asm__("Fn_71009DA754");

// Returns self like the original (x0 = this before ret); reached through a pointer, so tools/voidret.py
// found it only by its taken address.
// 0x71009DA754
[[gnu::cold]] Obj9DA754* Fn_71009DA754(Obj9DA754* self, u64 a1, f32 f0) {
    if (!((u64)self == (u64)a1)) {
        u64 m3;  // warm 10
        u64 l1 = (u64)self;  // warm 10
        u64 l2 = (u64)self;  // warm 10
#pragma nounroll
        for (;;) {  // warm 10
            u64 v0 = At<u64>(l2, 0x18);  // warm 10
            u64 v1 = At<u64>(l2, 0x8);  // warm 10
            u64 m1;  // warm 10
            if (v1 != v0) {  // warm 10
                u64 r0 = Free(v0);  // warm 5
                m1 = r0;  // warm 5
            } else {  // warm 10
                At<u64>(l2, 0x8) = l2;  // warm 10
                m1 = v0;  // warm 10
            }
            if ((u64)((u8*)l2 + 0x20) == (u64)a1) {  // warm 10
                m3 = m1;  // warm 10
                break;  // warm 10
            }
            l1 = m1;  // warm 10
            l2 = (u64)l2 + 0x20;  // warm 10
        }
        u64 v2 = At<u64>(G_7101882C90, 0x8);
        u64 t1 = (u64)((Words<0x20>*)self - (Words<0x20>*)v2);
        u64 v3 = (u64)(s32)At<u32>(G_7101882C90, 0);
        u64 m22;
        if (((u64)&((Words<0x20>*)v2)[v3]) != (u64)a1) {
            u64 l3 = m3;  // warm 10
            u64 l4 = a1;  // warm 10
            u64 l5 = (u64)&((Words<0x20>*)v2)[t1];  // warm 10
            u64 l6 = t1;  // warm 10
#pragma nounroll
            for (;;) {  // warm 10
                Fn_7100645234(l5, l4);  // warm 10
                u64 v4 = At<u64>(l4, 0x18);  // warm 10
                u64 v5 = At<u64>(l4, 0x8);  // warm 10
                u64 m8;  // warm 10
                if (v5 != v4) {  // warm 10
                    u64 r2 = Free(v4);  // warm 5
                    m8 = r2;  // warm 5
                } else {  // warm 10
                    At<u64>(l4, 0x8) = l4;  // warm 10
                    m8 = v4;  // warm 10
                }
                u64 v6 = At<u64>(G_7101882C90, 0x8);  // warm 10
                u64 v7 = (u64)(s32)At<u32>(G_7101882C90, 0);  // warm 10
                l4 = l4 + 0x20;  // warm 10
                l6 = l6 + 0x1;  // warm 10
                asm volatile("" : "+r"(l4), "+r"(l6) : : "memory");  // warm 10
                l5 = l5 + 0x20;  // warm 10
                if ((u64)((u8*)l4) == ((u64)&((Words<0x20>*)v6)[v7])) {  // warm 10
                    break;  // warm 10
                }
                l3 = m8;  // warm 10
            }
            m22 = l6;
        } else {
            m22 = t1;
        }
        At<u32>(G_7101882C90, 0) = (u32)m22;
    }
    return self;
}
