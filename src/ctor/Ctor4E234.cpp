// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
u64 Fn_DeleteList04E320(u64) __asm__("_Z16DeleteList04E320P8ListE320");
u64 Fn_Free(u64) __asm__("_Z4FreePv");

struct Obj4E234 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Fn_710004E234(Obj4E234* self, u64 a1) __asm__("Fn_710004E234");

// 0x710004E234
void Fn_710004E234(Obj4E234* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk04;
    if (!(v0 >= (u64)a1)) {
        u64 t0 = (u64)((u64)a1 << 4);
        u64 r0 = Fn_AllocTagged(t0, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
        u64 v1 = self->mUnk08;
        u64 v2 = (u64)(s32)self->mUnk00;
        u64 m5;
        if ((u32)v2 == 0) {
            m5 = v1;
        } else {
            u64 t1 = (u64)(v1 + (v2 << 4));
            u64 l0 = v1;
            u64 l1 = r0;
            for (;;) {
                u32 v3 = (u32)At<u16>((void*)l0, 0x0);
                At<u16>((void*)l1, 0x0) = (u16)v3;
                u64 v4 = At<u64>((void*)l0, 0x8);
                At<u64>((void*)l0, 0x8) = 0x0;
                At<u64>((void*)l1, 0x8) = v4;
                if ((u8*)((u8*)l0 + 0x10) != (u8*)t1) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x10;
                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x10;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
            u64 v5 = self->mUnk08;
            u64 v6 = (u64)(s32)self->mUnk00;
            u64 m4;
            if ((u32)v6 == 0) {
                m4 = v5;
            } else {
                u64 t2 = (u64)(v6 << 4);
                u64 l3 = t2;
                u64 l4 = (u64)(u64)(u8*)v5 + 0x8;
                for (;;) {
                    u64 v7 = At<u64>((void*)l4, 0x0);
                    if (v7 != 0) {
                        At<u64>((void*)l4, 0x0) = 0x0;
                        Fn_DeleteList04E320(v7);
                    }
                    u64 t3 = (u64)(l3 - 0x10ull);
                    if (l3 != 0x10ull) {
                        u64 nl3 = t3;
                        u64 nl4 = (u64)(u64)(u8*)l4 + 0x10;
                        l3 = nl3;
                        l4 = nl4;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v8 = self->mUnk08;
                m4 = v8;
            }
            m5 = m4;
        }
        Fn_Free(m5);
        self->mUnk08 = r0;
        self->mUnk04 = (u32)a1;
    }
}
