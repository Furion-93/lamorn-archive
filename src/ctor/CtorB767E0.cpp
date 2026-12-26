// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 AllocTagged(u64, u32, u32, u32, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
u64 Free(u64) __asm__("_Z4FreePv");
u64 RawMemcpy(void*, void*, u32) __asm__("memcpy");

struct ObjB767E0 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void InitB767E0(ObjB767E0* self, u64 a1);

// 0x7100B767E0
void InitB767E0(ObjB767E0* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk04;
    u64 m8;
    if (v0 >= (u64)a1) {
        m8 = (u64)self;
    } else {
        u64 t0 = (u64)((u64)a1 * 0x4Cull);
        u64 r0 = AllocTagged(t0, 2, 1, 8, kAllocTag, G_710139F555);
        u64 v1 = self->mUnk08;
        u64 v2 = (u64)(s32)self->mUnk00;
        u64 m4;
        if ((u32)v2 == 0) {
            m4 = v1;
        } else {
            u64 t1 = (u64)(v1 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x4Cu);
            u64 l0 = v1;
            u64 l1 = (u64)(u8*)r0 + 0x38;
            u64 l2 = (u64)(u8*)v1 + 0x38;
            for (;;) {
                u64 r1 = RawMemcpy((u8*)l1 - 0x38, (u8*)l2 - 0x38, 0x24);
                At<u8>((void*)l1, -4) = (u8)((u32)At<u8>((void*)l2, -4));
                if (((u32)At<u8>((void*)l2, -4)) != 0) {
                    u64 v5 = At<u64>((void*)l2, -0x14);
                    At<u64>((void*)l1, -0xC) = At<u64>((void*)l2, -0xC);
                    At<u64>((void*)l1, -0x14) = v5;
                }
                At<u8>((void*)l1, 0x10) = (u8)((u32)At<u8>((void*)l2, 0x10));
                if (((u32)At<u8>((void*)l2, 0x10)) != 0) {
                    u64 v9 = At<u64>((void*)l2, 0);
                    u64 v10 = At<u64>((void*)l2, 0x8);
                    At<u64>((void*)l1, 0) = v9;
                    At<u64>((void*)l1, 0x8) = v10;
                }
                if ((u64)((u8*)l2 + 0x14) != t1) {
                    l0 = r1;
                    l1 = (u64)(u8*)l1 + 0x4C;
                    l2 = (u64)(u8*)l2 + 0x4C;
                    continue;
                }
                break;
            }
            m4 = self->mUnk08;
        }
        u64 r2 = Free(m4);
        self->mUnk08 = r0;
        self->mUnk04 = (u32)a1;
        m8 = r2;
    }

}
