// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "unk/ParamSet.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
u64 Fn_71000D8CF0(u64) __asm__("Fn_71000D8CF0");
u64 Free(u64) __asm__("_Z4FreePv");

struct ObjD8C04 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Fn_71000D8C04(ObjD8C04* self, u64 a1) __asm__("Fn_71000D8C04");

// 0x71000D8C04
[[gnu::cold]] void Fn_71000D8C04(ObjD8C04* self, u64 a1) {  // hot
    if (!(((u64)(s32)self->mUnk04) >= (u64)a1)) {
        u64 r0 = AllocTagged((u64)a1 << 4, 2, 1, 8, kAllocTag, G_710139F555);
        u64 v1 = self->mUnk08;
        u64 v2 = (u64)(s32)self->mUnk00;
        u64 m5;
        if ((u32)v2 == 0) {
            m5 = v1;
        } else {
            u8* t1 = (u8*)(v1 + (v2 << 4));  // warm 10
            u64 l0 = v1;
            u64 l1 = r0;
            for (;;) {
                At<u16>(l1, 0) = (u16)At<u16>(l0, 0);
                u64 v4 = At<u64>(l0, 0x8);
                At<u64>(l0, 0x8) = 0;
                At<u64>(l1, 0x8) = v4;
                if ((u8*)((u8*)l0 + 0x10) != t1) {
                    l0 = (u64)l0 + 0x10;
                    l1 = (u64)l1 + 0x10;
                    continue;
                } else {
                    break;
                }
            }
            u64 v5 = self->mUnk08;  // warm 10
            u64 v6 = (u64)(s32)self->mUnk00;  // warm 10
            if ((u32)v6 == 0) {  // warm 10
                m5 = v5;  // warm 10
            } else {  // warm 10
                u64 l3 = v6 << 4;  // warm 10
                u64 l4 = (u64)v5 + 0x8;  // warm 10
                for (;;) {  // warm 10
                    asm("" : "+r"(l3));  // warm 10
                    u64 v7 = At<u64>(l4, 0);  // warm 10
                    if (v7 != 0) {  // warm 10
                        At<u64>(l4, 0) = 0;  // cold
                        Fn_71000D8CF0(v7);  // cold
                    }
                    if (l3 == 0x10ull) {
                        break;
                    } else {
                        l3 = l3 - 0x10ull;
                        l4 = (u64)l4 + 0x10;
                    }
                }
                m5 = self->mUnk08;  // warm 10
            }
        }
        Free(m5);
        self->mUnk08 = r0;
        self->mUnk04 = (u32)a1;
    }
}
