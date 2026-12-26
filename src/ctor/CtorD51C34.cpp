// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 gNullControl[] __asm__("g_710182C840");
extern u32 G_710182C990 __asm__("g_710182C990");
extern u64 G_710182C998 __asm__("g_710182C998");
f32 DestroyWeakHandle(u64) __asm__("Fn_710014D814");
u64 SharedControl_WeakRef(void*) __asm__("_ZN13SharedControl7WeakRefEv");

struct ObjD51C34;

void Fn_7100D51C34(ObjD51C34* self, u64 a1, f32 f0) __asm__("Fn_7100D51C34");

// 0x7100D51C34
void Fn_7100D51C34(ObjD51C34* self, u64 a1, f32 f0) {
    if (!((u64)self == (u64)a1)) {
        u64 m4;
        f32 l0 = f0;
        u64 l1 = (u64)self;
        u64 l2 = (u64)self;
        for (;;) {
            f32 r0 = DestroyWeakHandle(l2);
            if ((u64)((u8*)l2 + 0x10) != (u64)a1) {
                l0 = r0;
                l1 = 0;
                l2 = (u64)(u8*)l2 + 0x10;
                continue;
            }
            m4 = 0;
            break;
        }
        u64 v0 = G_710182C998;
        u64 t0 = (u64)((u64)self - v0);
        u64 t1 = (u64)((s64)t0 >> 4);
        u64 v1 = (u64)(s32)G_710182C990;
        u64 t2 = (u64)&((Stride<16>*)(v0))[v1];
        u64 m22;
        if (t2 == (u64)a1) {
            m22 = t1;
        } else {
            u64 t3 = (u64)&((Stride<16>*)(v0))[t1];
            u64 t4 = (u64)(t3 + 8);
            u64 l3 = m4;
            u64 l4 = a1;
            u64 l5 = t1;
            u64 l6 = t4;
            for (;;) {
                u64 v2 = At<u64>((void*)l4, 0);
                u64 v3 = At<u64>((void*)l4, 0x8);
                At<u64>((void*)l6, -8) = v2;
                At<u64>((void*)l6, 0) = v3;
                u64 r1 = SharedControl_WeakRef(gNullControl);
                At<u64>((void*)l4, 0) = r1;
                At<u64>((void*)l4, 0x8) = 0;
                u64 r2 = ((u64 (*)(u64))DestroyWeakHandle)(l4);
                u64 v4 = G_710182C998;
                u64 v5 = (u64)(s32)G_710182C990;
                u64 t5 = (u64)&((Stride<16>*)(v4))[v5];
                if ((u64)((u8*)l4 + 0x10) != t5) {
                    l3 = r2;
                    l4 = (u64)(u8*)l4 + 0x10;
                    l5 = (u64)(u8*)l5 + 0x1;
                    l6 = (u64)(u8*)l6 + 0x10;
                    continue;
                }
                break;
            }
            m22 = (u64)(u8*)l5 + 0x1;
        }
        G_710182C990 = (u32)m22;
    }
}
