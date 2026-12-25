// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_71000D8CF0(u64) __asm__("Fn_71000D8CF0");
u64 Fn_AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
u64 Fn_Free(u64) __asm__("_Z4FreePv");

struct ObjD8C04 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Fn_71000D8C04(ObjD8C04* self, u64 a1) __asm__("Fn_71000D8C04");

// 0x71000D8C04
void Fn_71000D8C04(ObjD8C04* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk04;
    if (!(v0 >= (u64)a1)) {
        u64 t0 = (u64)((u64)a1 << 4);
        u64 r0 = Fn_AllocTagged(t0, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
        u64 v1 = self->mUnk08;
        u64 v2 = (u64)(s32)self->mUnk00;
        u64 m5;
        if ((u32)v2 != 0) {
            u64 t1 = (u64)(v1 + (v2 << 4));  // cold
            u64 l0 = v1;  // cold
            u64 l1 = r0;  // cold
            for (;;) {  // cold
                u32 v3 = (u32)At<u16>((void*)l0, 0x0);  // cold
                At<u16>((void*)l1, 0x0) = (u16)v3;  // cold
                u64 v4 = At<u64>((void*)l0, 0x8);  // cold
                At<u64>((void*)l0, 0x8) = 0x0;  // cold
                At<u64>((void*)l1, 0x8) = v4;  // cold
                if ((u8*)((u64)l0 + 0x10) != (u8*)t1) {  // cold
                    u64 nl0 = (u64)((u64)l0 + 0x10);  // cold
                    u64 nl1 = (u64)((u64)l1 + 0x10);  // cold
                    l0 = nl0;  // cold
                    l1 = nl1;  // cold
                    continue;
                } else {
                    break;
                }
            }
            u64 v5 = self->mUnk08;  // warm 1
            u64 v6 = (u64)(s32)self->mUnk00;  // warm 1
            u64 m4;  // warm 1
            if ((u32)v6 == 0) {  // warm 1
                m4 = v5;  // warm 1
            } else {
                u64 t2 = (u64)(v6 << 4);  // warm 1
                u64 l3 = t2;  // warm 1
                u64 l4 = (u64)((u64)v5 + 0x8);  // warm 1
                for (;;) {  // warm 1
                    u64 v7 = At<u64>((void*)l4, 0x0);  // warm 1
                    if (v7 != 0) {  // warm 1
                        At<u64>((void*)l4, 0x0) = 0x0;  // warm 1
                        Fn_71000D8CF0(v7);  // warm 1
                    }
                    u64 t3 = (u64)(l3 - 0x10ull);  // warm 1
                    if (l3 != 0x10ull) {  // warm 1
                        u64 nl3 = t3;  // warm 1
                        u64 nl4 = (u64)((u64)l4 + 0x10);  // warm 1
                        l3 = nl3;  // warm 1
                        l4 = nl4;  // warm 1
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v8 = self->mUnk08;  // warm 1
                m4 = v8;  // warm 1
            }
            m5 = m4;  // warm 1
        } else {
            m5 = v1;
        }
        Fn_Free(m5);
        self->mUnk08 = r0;
        self->mUnk04 = (u32)a1;
    }
}
