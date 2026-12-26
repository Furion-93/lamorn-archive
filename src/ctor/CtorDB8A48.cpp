// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_7100019F00(u64) __asm__("Fn_7100019F00");
u64 AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
u64 Free(u64) __asm__("_Z4FreePv");
u64 ConstructOptTaggedAssetDB8BF8(void*, void*) __asm__("_ZN20OptTaggedAssetDB8BF8C1ERKS_");
void RawMemcpy(u64, u64, u64) __asm__("memcpy");

struct ObjDB8A48 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Fn_7100DB8A48(ObjDB8A48* self, u64 a1) __asm__("Fn_7100DB8A48");

// 0x7100DB8A48
u64 Fn_7100DB8A48(ObjDB8A48* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk04;
    u64 m22;
    if (v0 >= (u64)a1) {
        m22 = (u64)self;
    } else {
        u64 t0 = (u64)((u64)a1 * 0x118ull);
        u64 r0 = AllocTagged(t0, 2, 1, 8, kAllocTag, G_710139F555);
        u64 v1 = self->mUnk08;
        u64 v2 = (u64)(s32)self->mUnk00;
        u64 m16;
        if ((u32)v2 == 0) {
            m16 = v1;
        } else {
            u64 t1 = (u64)(v1 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x118u);
            u64 m4;
            u64 l0 = v1;
            u64 l1 = r0;
            for (;;) {
                RawMemcpy(l1, l0, 0xD8);
                u64 r2 = ConstructOptTaggedAssetDB8BF8((u8*)l1 + 0xD8, (u8*)l0 + 0xD8);
                u64 v3 = At<u64>((void*)l0, 0x100);
                u64 v4 = At<u64>((void*)l0, 0x108);
                At<u64>((void*)l1, 0x10E) = At<u64>((void*)l0, 0x10E);
                At<u64>((void*)l1, 0x100) = v3;
                At<u64>((void*)l1, 0x108) = v4;
                if ((u64)l0 + 0x118 != t1) {
                    l0 = (u64)((u64)l0 + 0x118);
                    l1 = (u64)((u64)l1 + 0x118);
                    continue;
                }
                m4 = r2;
                break;
            }
            u64 v6 = self->mUnk08;
            u64 v7 = (u64)(s32)self->mUnk00;
            u64 m13;
            if ((u32)v7 == 0) {
                m13 = v6;
            } else {
                u64 t2 = (u64)((u64)(s64)(s32)(u32)v7 * (u64)(s64)(s32)0x118u);
                u64 l2 = m4;
                u64 l3 = (u64)((u64)v6 + 0xE0);
                u64 l4 = t2;
                for (;;) {  // warm
                    u32 v8 = (u32)At<u8>((void*)l3, 0x18);  // warm
                    u64 m9;  // warm
                    if (v8 == 0) {  // warm
                        m9 = l2;  // warm
                    } else {
                        u64 r3 = Fn_7100019F00(l3);  // warm
                        m9 = r3;  // warm
                    }
                    u64 t3 = l4 - 0x118ull;  // warm
                    if (l4 == 0x118ull) {  // warm
                        break;  // warm
                    }
                    l2 = m9;  // cold
                    l3 = (u64)((u64)l3 + 0x118);  // cold
                    l4 = t3;  // cold
                }
                m13 = self->mUnk08;
            }
            m16 = m13;
        }
        u64 r4 = Free(m16);
        self->mUnk08 = r0;
        self->mUnk04 = (u32)a1;
        m22 = r4;
    }
    return m22;
}
