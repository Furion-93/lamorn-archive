// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
u64 Fn_SmallVariant_C1EOS_(void*, void*) __asm__("_ZN12SmallVariantC1EOS_");

struct Obj404CB0 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Init404CB0(Obj404CB0* self, u64 a1);

// 0x7100404CB0
void Init404CB0(Obj404CB0* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk04;
    if (!(v0 >= (u64)a1)) {
        u64 t0 = (u64)((u64)a1 << 6);
        u64 r0 = Fn_AllocTagged(t0, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
        u64 v1 = self->mUnk08;
        u64 v2 = (u64)(s32)self->mUnk00;
        u64 m14;
        if ((u32)v2 != 0) {
            u64 t1 = (u64)(v1 + (v2 << 6));
            u64 l0 = r0;
            u64 l1 = v1;
            for (;;) {
                u64 v3 = At<u64>((void*)l1, 0x0);
                u64 v4 = At<u64>((void*)l1, 0x8);
                u64 v5 = At<u64>((void*)l1, 0x10);
                u64 v6 = At<u64>((void*)l1, 0x18);
                At<u64>((void*)l0, 0x10) = v5;
                At<u64>((void*)l0, 0x18) = v6;
                At<u64>((void*)l0, 0x0) = v3;
                At<u64>((void*)l0, 0x8) = v4;
                Fn_SmallVariant_C1EOS_((u8*)l0 + 0x20, (u8*)l1 + 0x20);
                u64 v7 = At<u64>((void*)l1, 0x38);
                At<u64>((void*)l0, 0x38) = v7;
                if ((u64)(u64)((u8*)l1 + 0x40) != t1) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x40;
                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x40;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
            u64 v8 = self->mUnk08;
            u64 v9 = (u64)(s32)self->mUnk00;
            u64 m10;
            if ((u32)v9 == 0) {
                m10 = v8;
            } else {
                u64 t2 = (u64)(v9 << 6);
                u64 l3 = v8;
                u64 l4 = (u64)(u64)(u8*)v8 + 0x28;
                u64 l5 = t2;
                for (;;) {
                    u32 v10 = (u32)At<u8>((void*)l4, 0xC);
                    u64 m5;
                    if (v10 == 0x1u) {
                        u64 v11 = At<u64>((void*)l4, 0x0);
                        u64 m3;
                        if (v11 != 0) {
                            u64 v12 = At<u64>((void*)v11, 0x0);
                            u64 v13 = At<u64>((void*)v12, 0x8);
                            Pair2 p2 = ((Pair2 (*)(u64, u64))v13)(v11, l3);
                            u64 y2 = p2.y;
                            m3 = y2;
                        } else {
                            m3 = l3;
                        }
                        At<u64>((void*)l4, 0x0) = 0x0;
                        m5 = m3;
                    } else {
                        m5 = l3;
                    }
                    u64 t3 = (u64)(l5 - 0x40ull);
                    if (l5 != 0x40ull) {
                        u64 nl3 = m5;
                        u64 nl4 = (u64)(u64)(u8*)l4 + 0x40;
                        u64 nl5 = t3;
                        l3 = nl3;
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v14 = self->mUnk08;
                m10 = v14;
            }
            m14 = m10;
        } else {
            m14 = v1;
        }
        if (m14 != 0) {
            HeapFree((void*)m14);
        }
        self->mUnk08 = r0;
        self->mUnk04 = (u32)a1;
    }
}
