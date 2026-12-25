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
extern u64 G_710182C348 __asm__("g_710182C348");
extern u8 G_710182C358[] __asm__("g_710182C358");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
Pair2 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj5B8744 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Init5B8744(Obj5B8744* self, u64 a1);

// 0x71005B8744
void Init5B8744(Obj5B8744* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk04;
    if (!(v0 >= (u64)a1)) {
        u64 t0 = (u64)((u64)a1 << 5);  // cold
        u64 m2;  // cold
        if (t0 == 0) {  // cold
            m2 = 0x0;  // cold
        } else {  // cold
            Pair2 p0 = Fn__ZnamPKcPv(t0, G_71013B3A56, 0x0);  // warm 1
            u64 r0 = p0.x;  // warm 1
            u64 y0 = p0.y;  // warm 1
            m2 = r0;  // warm 1
        }
        u64 v1 = self->mUnk08;  // cold
        u64 v2 = (u64)(s32)self->mUnk00;  // cold
        u64 m14;  // cold
        if ((u32)v2 == 0) {  // cold
            m14 = v1;  // cold
        } else {  // cold
            u64 t1 = (u64)(v1 + (v2 << 5));  // cold
            u64 l0 = v1;  // cold
            u64 l1 = m2;  // cold
            for (;;) {  // cold
                u64 nl0 = (u64)(u64)(u8*)l0 + 0x20;
                u64 nl1 = (u64)(u64)(u8*)l1 + 0x20;
                u64 v3 = At<u64>((void*)l0, 0x0);  // cold
                u64 v4 = At<u64>((void*)l0, 0x8);  // cold
                At<u64>((void*)l1, 0x0) = v3;  // cold
                At<u64>((void*)l1, 0x8) = v4;  // cold
                u32 v5 = At<u32>((void*)l0, 0x10);  // cold
                At<u32>((void*)l1, 0x10) = v5;  // cold
                u32 v6 = At<u32>((void*)l0, 0x14);  // cold
                At<u32>((void*)l1, 0x14) = v6;  // cold
                u64 v7 = At<u64>((void*)l0, 0x18);  // cold
                At<u64>((void*)l1, 0x18) = v7;  // cold
                At<u64>((void*)l0, 0x10) = 0x0;  // cold
                At<u64>((void*)l0, 0x18) = 0x0;  // cold
                if ((u8*)((u8*)l0 + 0x20) != (u8*)t1) {  // cold
                    l0 = nl0;  // cold
                    l1 = nl1;  // cold
                    continue;  // cold
                } else {  // cold
                    break;  // cold
                }
            }
            u64 v8 = self->mUnk08;  // cold
            u64 v9 = (u64)(s32)self->mUnk00;  // cold
            u64 m12;  // cold
            if ((u32)v9 == 0) {  // cold
                m12 = v8;  // cold
            } else {  // cold
                u64 t2 = (u64)(v9 << 5);  // cold
                u64 l3 = t2;  // cold
                u64 l4 = (u64)(u64)(u8*)v8 + 0x18;  // cold
                for (;;) {  // cold
                    u64 nl4 = (u64)(u64)(u8*)l4 + 0x20;
                    u64 v10 = At<u64>((void*)l4, 0x0);  // cold
                    if (v10 != 0) {  // cold
                        u64 v11 = G_710182C348;  // cold
                        u64 t3 = (u64)(v10 - v11);  // cold
                        u64 v12 = At<u64>(G_710182C358, 0);  // cold
                        u64 t4 = (u64)(t3 >> 17);  // cold
                        u64 t5 = (u64)(t4 & 0x7FFFFFFFFFF8ull);  // cold
                        u64 t6 = (u64)((u8*)v12) + t5;  // cold
                        u64 v13 = At<u64>((void*)t6, 0x0);  // cold
                        u64 v14 = At<u64>(G_710182C358, 0x10);  // cold
                        u64 t7 = (u64)((v13 == 0x0ull) ? v14 : v13);  // cold
                        if (!(t7 == 0)) {  // cold
                            u64 v15 = At<u64>((void*)t7, 0x0);  // cold
                            u64 v16 = At<u64>((void*)v15, 0x30);  // cold
                            Pair2 p1 = ((Pair2 (*)(u64, u64))v16)(t7, v10);  // cold
                            u64 y1 = p1.y;  // cold
                        }
                    }
                    u64 t8 = (u64)(l3 - 0x20ull);  // cold
                    if (l3 != 0x20ull) {  // cold
                        u64 nl3 = t8;  // cold
                        l3 = nl3;  // cold
                        l4 = nl4;  // cold
                        continue;  // cold
                    } else {  // cold
                        break;  // cold
                    }
                }
                u64 v17 = self->mUnk08;  // cold
                m12 = v17;  // cold
            }
            m14 = m12;  // cold
        }
        Fn_Free(m14);  // cold
        self->mUnk08 = m2;  // cold
        self->mUnk04 = (u32)a1;  // cold
    }

}
