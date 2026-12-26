// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 AllocTagged(u64, u32, u32, u32, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
u64 ReserveU32HeapArray(void*, u64) __asm__("_Z19ReserveU32HeapArrayP9HeapArrayIjEm");

struct Obj341680 {
    u8 mPad00[0x38];
    u32 mUnk38;  // 0x38
    u32 mUnk3C;  // 0x3C
    u64 mUnk40;  // 0x40
};

void Init341680(Obj341680* self, u64 a1);

// 0x7100341680
void Init341680(Obj341680* self, u64 a1) {
    u32 v0 = self->mUnk38;
    u64 v1 = (u64)(s32)self->mUnk3C;
    u64 t0 = (u64)(s32)v0;
    u64 t1 = t0 + 1;
    u32 m18;
    u64 m17;
    if (t1 > v1) {
        u32 t2 = (u32)v1 << 1;  // cold
        u32 t3 = (t2 > 1) ? t2 : 0 + 1;  // cold
        u64 t4 = (u64)(s32)t3;  // cold
        u64 l0 = t4;  // cold
        for (;;) {  // cold
            u64 t5 = l0 << 1;  // cold
            if (l0 < t1) {  // cold
                l0 = t5;  // cold
                continue;  // cold
            } else {  // cold
                break;  // cold
            }
        }
        u64 t6 = l0 << 2;  // cold
        u32 m4;  // cold
        u64 m5;  // cold
        u64 m3;  // cold
        if (t6 == 0) {  // cold
            m4 = v0;  // cold
            m5 = t0;  // cold
            m3 = 0;  // cold
        } else {  // cold
            u64 r0 = AllocTagged(t6, 2, 1, 8, kAllocTag, G_710139F555);  // cold
            u32 v2 = self->mUnk38;  // cold
            u64 t7 = (u64)(s32)v2;  // cold
            m4 = v2;  // cold
            m5 = t7;  // cold
            m3 = r0;  // cold
        }
        u64 v3 = self->mUnk40;  // cold
        u64 m8;  // cold
        if (m4 != 0) {  // cold
            u64 l1 = v3;  // cold
            u64 l2 = m5 << 2;  // cold
            u64 l3 = m3;  // cold
            for (;;) {  // cold
                u64 t9 = l2 - 4;
                At<u32>(l3, 0) = At<u32>(l1, 0);
                if (l2 == 4) {
                    break;  // cold
                }
                u64 nl2 = t9;  // cold
                u64 nl3 = (u64)l3 + 0x4;  // cold
                l1 = (u64)l1 + 0x4;  // cold
                l2 = nl2;  // cold
                l3 = nl3;  // cold
            }
            m8 = self->mUnk40;  // cold
        } else {  // cold
            m8 = v3;  // cold
        }
        if (m8 != 0) {  // cold
            HeapFree((void*)m8);  // cold
        }
        u32 v12 = self->mUnk38;  // cold
        self->mUnk40 = m3;  // cold
        self->mUnk3C = (u32)l0;  // cold
        m18 = v12;  // cold
        m17 = l0;  // cold
    } else {
        m18 = v0;
        m17 = v1;
    }
    u32 m21;
    if ((s32)m18 >= (s32)(u32)m17) {
        u32 t15 = (u32)m17 << 1;
        u32 t16 = (u32)(((u32)m17 == 0) ? 4 : t15);
        u64 t17 = (u64)(s32)t16;
        ReserveU32HeapArray((u8*)self + 0x38, t17);
        m21 = self->mUnk38;
    } else {
        m21 = m18;
    }
    u32 t18 = m21 + 1;
    self->mUnk38 = t18;
    u8* v14 = (u8*)self->mUnk40;
    u64 t19 = (u64)(v14) + ((u64)(s32)m21 << 2);
    At<u32>(t19, 0) = (u32)a1;
}
