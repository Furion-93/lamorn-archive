// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 DestroySoundSmallBuffer(u64) __asm__("Fn_710029F348");
u64 Fn_7100734010(u64, u64) __asm__("Fn_7100734010");
u64 AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");

struct Obj73336C {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Fn_710073336C(Obj73336C* self, u64 a1) __asm__("Fn_710073336C");

// 0x710073336C
void Fn_710073336C(Obj73336C* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk04;
    if (!(v0 >= (u64)a1)) {
        u64 t0 = (u64)((u64)a1 << 8);
        u64 t1 = (u64)(t0 - ((u64)a1 << 5));
        u64 m6;
        if (t0 == ((u64)a1 << 5)) {
            m6 = 0;
        } else {
            u64 r0 = AllocTagged(t1, 2, 1, 8, kAllocTag, G_710139F555);
            m6 = r0;
        }
        u64 v1 = self->mUnk08;
        u64 v2 = (u64)(s32)self->mUnk00;
        u64 m35;
        if ((u32)v2 != 0) {
            u64 t3 = (u64)((v2 << 8) - (v2 << 5));
            u64 l1 = v1;
            u64 l2 = m6;
            u64 l3 = t3;
            for (;;) {
                Fn_7100734010(l2, l1);
                u64 t4 = l3 - 0xE0ull;
                if (l3 == 0xE0ull) {
                    break;
                }
                l1 = (u64)(u8*)l1 + 0xE0;
                l2 = (u64)(u8*)l2 + 0xE0;
                l3 = t4;
            }
            u64 v3 = self->mUnk08;
            u64 v4 = (u64)(s32)self->mUnk00;
            u64 m27;
            if ((u32)v4 == 0) {
                m27 = v3;
            } else {
                u64 t6 = (u64)((v4 << 8) - (v4 << 5));
                u64 l5 = (u64)(u8*)v3 + 0x70;
                u64 l6 = t6;
                for (;;) {
                    DestroySoundSmallBuffer((u64)(u8*)l5 + 0x38);
                    DestroySoundSmallBuffer(l5);
                    u64 t7 = l6 - 0xE0ull;
                    if (l6 == 0xE0ull) {
                        break;
                    }
                    l5 = (u64)(u8*)l5 + 0xE0;
                    l6 = t7;
                }
                m27 = self->mUnk08;
            }
            m35 = m27;
        } else {
            m35 = v1;
        }
        if (m35 != 0) {
            HeapFree((void*)m35);
        }
        self->mUnk08 = m6;
        self->mUnk04 = (u32)a1;
    }
}
