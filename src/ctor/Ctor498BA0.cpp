// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u64 G_710182C348 __asm__("g_710182C348");
extern u8 G_710182C358[] __asm__("g_710182C358");
void Fn_71002105D8(u64) __asm__("Fn_71002105D8");

struct Obj498BA0 {
    u8 mData[1];
};

void Init498BA0(Obj498BA0* self, u64 a1, f32 f0);

// 0x7100498BA0
void Init498BA0(Obj498BA0* self, u64 a1, f32 f0) {
    if ((u64)(u64)self != (u64)a1) {
        u64 l2 = (u64)(u64)self;
        for (;;) {
            u64 v0 = At<u64>((void*)l2, 0x0);
            if (!(v0 == 0)) {
                At<u64>((void*)l2, 0x0) = 0x0;
                Fn_71002105D8(v0);
                u64 v1 = G_710182C348;
                u64 t0 = (u64)(v0 - v1);
                u64 v2 = At<u64>(G_710182C358, 0);
                u64 t1 = (u64)(t0 >> 17);
                u64 t2 = (u64)(t1 & 0x7FFFFFFFFFF8ull);
                u64 t3 = (u64)((u8*)v2) + t2;
                u64 v3 = At<u64>((void*)t3, 0x0);
                u64 v4 = At<u64>(G_710182C358, 0x10);
                u64 t4 = (u64)((v3 == 0x0ull) ? v4 : v3);
                if (!(t4 == 0)) {
                    u64 v5 = At<u64>((void*)t4, 0x0);
                    u64 v6 = At<u64>((void*)v5, 0x30);
                    ((u64 (*)(u64, u64))v6)(t4, v0);
                }
            }
            if ((u64)(u64)((u8*)l2 + 0x10) != (u64)a1) {
                u64 nl2 = (u64)(u64)(u8*)l2 + 0x10;  // warm 10
                l2 = nl2;  // warm 10
                continue;  // warm 10
            } else {
                break;
            }
        }
    }
}
