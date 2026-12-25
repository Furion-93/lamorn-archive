// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
extern u8 G_7101882000[] __asm__("g_7101882000");
extern u8 G_7101882C78[] __asm__("g_7101882C78") __attribute__((aligned(8)));
u64 Fn_Free(u64) __asm__("_Z4FreePv");
Pair2 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj643C6C {
    u8 mData[1];
};

void Fn_7100643C6C(Obj643C6C* self, u64 a1) __asm__("Fn_7100643C6C");

// 0x7100643C6C
void Fn_7100643C6C(Obj643C6C* self, u64 a1) {
    u64 v0 = (u64)(s32)At<u32>(G_7101882C78, 0x4);
    if (!(v0 >= (u64)(u64)self)) {
        u64 t0 = (u64)((u64)(u64)self << 4);  // warm 1
        u64 m2;  // warm 1
        if (t0 == 0) {  // warm 1
            m2 = 0x0;  // warm 1
        } else {  // warm 1
            Pair2 p0 = Fn__ZnamPKcPv(t0, G_71013B3A56, 0x0);  // warm 1
            u64 r0 = p0.x;  // warm 1
            u64 y0 = p0.y;  // warm 1
            m2 = r0;  // warm 1
        }
        u64 v1 = At<u64>(G_7101882C78, 0x8);  // warm 1
        u64 v2 = (u64)(s32)At<u32>(G_7101882C78, 0);  // warm 1
        u64 m19;  // warm 1
        if ((u32)v2 == 0) {  // warm 1
            m19 = v1;  // warm 1
        } else {  // warm 1
            u64 t1 = (u64)(v1 + (v2 << 4));  // warm 1
            u64 v3 = At<u64>(G_7101822E08, 0);  // warm 1
            u8* l0 = (u8*)(m2);  // warm 1
            u8* l1 = (u8*)(v1);  // warm 1
            for (;;) {  // warm 1
                u64 v4 = At<u64>(l1, 0x0);  // warm 1
                At<u64>(l0, 0x0) = v4;  // warm 1
                u64 v5 = At<u64>(l1, 0x8);  // warm 1
                At<u64>(l0, 0x8) = v5;  // warm 1
                At<u64>(l1, 0x0) = 0x0;  // warm 1
                At<u64>(l1, 0x8) = v3;  // warm 1
                __atomic_add_fetch((u32*)((u8*)v3 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 1
                if ((u64)(l1 + 0x10) != t1) {  // warm 1
                    u8* nl0 = l0 + 0x10;  // warm 1
                    u8* nl1 = l1 + 0x10;  // warm 1
                    l0 = nl0;  // warm 1
                    l1 = nl1;  // warm 1
                    continue;  // warm 1
                } else {  // warm 1
                    break;  // warm 1
                }
            }
            u64 v6 = At<u64>(G_7101882C78, 0x8);  // warm 1
            u64 v7 = (u64)(s32)At<u32>(G_7101882C78, 0);  // warm 1
            u64 m15;  // warm 1
            if ((u32)v7 == 0) {  // warm 1
                m15 = v6;  // warm 1
            } else {  // warm 1
                u64 t6 = (u64)(v6 + (v7 << 4));  // warm 1
                u8* l4 = (u8*)(v6);  // warm 1
                for (;;) {  // warm 1
                    u64 v8 = At<u64>(l4, 0x8);
                    u32 m8;
                    u32 t8 = __atomic_sub_fetch((u32*)((u8*)v8 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m8 = t8;
                    if ((s32)m8 <= (s32)0x0u) {
                        u64 v9 = At<u64>(l4, 0x8);  // warm 1
                        u64 v10 = At<u64>((void*)v9, 0x0);  // warm 1
                        u64 v11 = At<u64>((void*)v10, 0x8);  // warm 1
                        Pair2 p1 = ((Pair2 (*)(u64))v11)(v9);  // warm 1
                        u64 y1 = p1.y;  // warm 1
                    }
                    if ((u64)(l4 + 0x10) != t6) {
                        u8* nl4 = l4 + 0x10;  // warm 1
                        l4 = nl4;  // warm 1
                        continue;  // warm 1
                    } else {
                        break;  // warm 1
                    }
                }
                u64 v12 = At<u64>(G_7101882C78, 0x8);  // warm 1
                m15 = v12;  // warm 1
            }
            m19 = m15;  // warm 1
        }
        Fn_Free(m19);  // warm 1
        At<u64>(G_7101882C78, 0x8) = m2;  // warm 1
        At<u32>(G_7101882C78, 0x4) = (u32)(u64)(u64)self;  // warm 1
    }
}
