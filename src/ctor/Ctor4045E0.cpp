// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
u64 OptItemArray404EA0_Free(u64) __asm__("_ZN18OptItemArray404EA04FreeEv");

struct Obj4045E0 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Init4045E0(Obj4045E0* self, u64 a1);

// 0x71004045E0
void Init4045E0(Obj4045E0* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk04;
    if (!(v0 >= (u64)a1)) {
        u64 t0 = (u64)((u64)a1 + ((u64)a1 << 1));
        u64 t1 = t0 << 3;
        u64 m2;
        if (t1 == 0) {
            m2 = 0;
        } else {
            u64 r0 = AllocTagged(t1, 2, 1, 8, kAllocTag, G_710139F555);
            m2 = r0;
        }
        u64 v1 = self->mUnk08;
        u64 v2 = (u64)(s32)self->mUnk00;
        u64 m10;
        if ((u32)v2 != 0) {
            u64 t2 = v1 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x18u;
            u64 l0 = v1;
            u64 l1 = m2;
            for (;;) {
                u32 v3 = At<u32>(l0, 0);
                At<u32>(l1, 0) = v3;
                At<u32>(l1, 0x8) = At<u32>(l0, 0x8);
                At<u32>(l1, 0xC) = At<u32>(l0, 0xC);
                At<u64>(l1, 0x10) = At<u64>(l0, 0x10);
                At<u64>(l0, 0x8) = 0;
                At<u64>(l0, 0x10) = 0;
                if ((u64)((u8*)l0 + 0x18) != t2) {
                    l0 = (u64)l0 + 0x18;
                    l1 = (u64)l1 + 0x18;
                    continue;
                }
                break;
            }
            u64 v7 = self->mUnk08;
            u64 v8 = (u64)(s32)self->mUnk00;
            u64 m7;
            if ((u32)v8 == 0) {
                m7 = v7;
            } else {
                u8 (*l3)[0x18] = (u8 (*)[0x18])(v7);
                u8 (*e3)[0x18] = (u8 (*)[0x18])((u8*)l3 + ((v8 + (v8 << 1)) << 3));
                for (; l3 != e3; ++l3) {
                    OptItemArray404EA0_Free(((u64)l3));
                }
                m7 = self->mUnk08;
            }
            m10 = m7;
        } else {
            m10 = v1;
        }
        if (m10 != 0) {
            HeapFree((void*)m10);
        }
        self->mUnk08 = m2;
        self->mUnk04 = (u32)a1;
    }
}
