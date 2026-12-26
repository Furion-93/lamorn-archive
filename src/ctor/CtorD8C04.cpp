// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_71000D8CF0(u64) __asm__("Fn_71000D8CF0");
u64 AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
u64 Free(u64) __asm__("_Z4FreePv");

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
        u64 r0 = AllocTagged((u64)a1 << 4, 2, 1, 8, kAllocTag, G_710139F555);
        u64 v1 = self->mUnk08;
        u64 v2 = (u64)(s32)self->mUnk00;
        u64 m5;
        if ((u32)v2 != 0) {
            u8* t1 = (u8*)(v1 + (v2 << 4));  // cold
            u64 l0 = v1;  // cold
            u64 l1 = r0;  // cold
            for (;;) {  // cold
                At<u16>(l1, 0) = (u16)At<u16>(l0, 0);  // cold
                u64 v4 = At<u64>(l0, 0x8);  // cold
                At<u64>(l0, 0x8) = 0;  // cold
                At<u64>(l1, 0x8) = v4;  // cold
                if ((u8*)((u64)l0 + 0x10) != t1) {  // cold
                    l0 = (u64)l0 + 0x10;  // cold
                    l1 = (u64)l1 + 0x10;  // cold
                    continue;
                }
                break;
            }
            u64 v5 = self->mUnk08;  // warm 1
            u64 v6 = (u64)(s32)self->mUnk00;  // warm 1
            u64 m4;  // warm 1
            if ((u32)v6 == 0) {  // warm 1
                m4 = v5;  // warm 1
            } else {
                u64 l3 = v6 << 4;  // warm 1
                u64 l4 = (u64)v5 + 0x8;  // warm 1
                for (;;) {  // warm 1
                    u64 v7 = At<u64>(l4, 0);  // warm 1
                    if (v7 != 0) {  // warm 1
                        At<u64>(l4, 0) = 0;  // warm 1
                        Fn_71000D8CF0(v7);  // warm 1
                    }
                    u64 t3 = l3 - 0x10ull;  // warm 1
                    if (l3 == 0x10ull) {  // warm 1
                        break;
                    }
                    l3 = t3;  // warm 1
                    l4 = (u64)l4 + 0x10;  // warm 1
                }
                m4 = self->mUnk08;  // warm 1
            }
            m5 = m4;  // warm 1
        } else {
            m5 = v1;
        }
        Free(m5);
        self->mUnk08 = r0;
        self->mUnk04 = (u32)a1;
    }
}
