// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 gNullOwner[] __asm__("g_7101822E08") __attribute__((aligned(8)));
extern u8 G_7101882000[] __asm__("g_7101882000");
extern u8 G_7101882C78[] __asm__("g_7101882C78") __attribute__((aligned(8)));
u64 Free(u64) __asm__("_Z4FreePv");
Pair2 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj643C6C;

void Fn_7100643C6C(Obj643C6C* self, u64 a1) __asm__("Fn_7100643C6C");

// 0x7100643C6C
void Fn_7100643C6C(Obj643C6C* self, u64 a1) {
    u64 v0 = (u64)(s32)At<u32>(G_7101882C78, 0x4);
    if (!(v0 >= (u64)self)) {
        u64 t0 = (u64)self << 4;  // warm 1
        u64 m2;  // warm 1
        if (t0 == 0) {  // warm 1
            m2 = 0;  // warm 1
        } else {  // warm 1
            Pair2 p0 = AllocArrayTagged(t0, kAllocTag, 0);  // warm 1
            u64 y0 = p0.y;  // warm 1
            m2 = p0.x;  // warm 1
        }
        u64 v1 = At<u64>(G_7101882C78, 0x8);  // warm 1
        u64 v2 = (u64)(s32)At<u32>(G_7101882C78, 0);  // warm 1
        u64 m19;  // warm 1
        if ((u32)v2 == 0) {  // warm 1
            m19 = v1;  // warm 1
        } else {  // warm 1
            u64 t1 = v1 + (v2 << 4);  // warm 1
            u64 v3 = At<u64>(gNullOwner, 0);  // warm 1
            u8* l0 = (u8*)(m2);  // warm 1
            u8* l1 = (u8*)(v1);  // warm 1
            for (;;) {  // warm 1
                At<u64>(l0, 0) = At<u64>(l1, 0);  // warm 1
                u64 v5 = At<u64>(l1, 0x8);  // warm 1
                At<u64>(l0, 0x8) = v5;  // warm 1
                At<u64>(l1, 0) = 0;  // warm 1
                At<u64>(l1, 0x8) = v3;  // warm 1
                ADD_REF_COUNT(v3);  // warm 1
                if ((u64)(l1 + 0x10) != t1) {  // warm 1
                    l0 = l0 + 0x10;  // warm 1
                    l1 = l1 + 0x10;  // warm 1
                    continue;  // warm 1
                }  // warm 1
                break;  // warm 1
            }
            u64 v6 = At<u64>(G_7101882C78, 0x8);  // warm 1
            u64 v7 = (u64)(s32)At<u32>(G_7101882C78, 0);  // warm 1
            u64 m15;  // warm 1
            if ((u32)v7 == 0) {  // warm 1
                m15 = v6;  // warm 1
            } else {  // warm 1
                u64 t6 = v6 + (v7 << 4);  // warm 1
                u8* l4 = (u8*)(v6);  // warm 1
                for (;;) {  // warm 1
                    if ((s32)DROP_REF_COUNT(At<u64>(l4, 0x8)) <= 0) {
                        u64 v9 = At<u64>(l4, 0x8);  // warm 1
                        Pair2 p1 = ((Pair2 (*)(u64))VtableEntry(v9, 0x8))(v9);  // warm 1
                        u64 y1 = p1.y;  // warm 1
                    }
                    if ((u64)(l4 + 0x10) != t6) {
                        l4 = l4 + 0x10;  // warm 1
                        continue;  // warm 1
                    }
                    break;  // warm 1
                }
                m15 = At<u64>(G_7101882C78, 0x8);  // warm 1
            }
            m19 = m15;  // warm 1
        }
        Free(m19);  // warm 1
        At<u64>(G_7101882C78, 0x8) = m2;  // warm 1
        At<u32>(G_7101882C78, 0x4) = (u32)(u64)self;  // warm 1
    }
}
