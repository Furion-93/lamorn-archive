// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71013BF994[] __asm__("g_71013BF994");
extern u8 G_7101851448[] __asm__("g_7101851448") __attribute__((aligned(8)));
u64 Fn_7100580A10() __asm__("Fn_7100580A10");
u64 Free(u64) __asm__("_Z4FreePv");

struct Obj57FA60;

struct Arg1_57FA60 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
};

u64 Fn_710057FA60(Obj57FA60* self, Arg1_57FA60* a1) __asm__("Fn_710057FA60");

// 0x710057FA60
u64 Fn_710057FA60(Obj57FA60* self, Arg1_57FA60* a1) {
    u64 t1 = (s64)((u64)self - At<u64>(G_7101851448, 0x8)) >> 4;
    u64 t2 = t1 * 0xAAAAAAAAAAAAAAABull;
    u32 v2 = At<u32>(G_7101851448, 0x4);
    u64 t3 = (u64)(s32)At<u32>(G_7101851448, 0);
    if (((u32)t3 + 1) > v2) {
        Fn_7100580A10();  // cold
    }
    u64 t5 = ~t2;
    u64 t6 = t5 + t3;
    if (!((s64)(u64)(t5 + t3) < 0)) {
        u64 l1 = t6;
        for (;;) {
            u64 nl1 = (u64)l1 - 1;
            u64 v3 = At<u64>(G_7101851448, 0x8);
            u64 t7 = l1 + t2;
            u64 t8 = (u64)&((u16*)(t7))[t7];
            u64 t9 = (u64)&((Stride<16>*)(v3))[t8];
            u64 v4 = At<u64>(t9, 0);
            u64 v5 = At<u64>(t9, 0x8);
            At<void*>(t9, 0x8) = G_71013BF994;
            At<u64>(t9, 0x30) = v4;
            At<u64>(t9, 0x38) = v5;
            u64 v6 = At<u64>(t9, 0x10);
            u64 v7 = At<u64>(t9, 0x18);
            At<u64>(t9, 0x10) = 0;
            At<u64>(t9, 0x18) = 0;
            At<u64>(t9, 0x40) = v6;
            At<u64>(t9, 0x48) = v7;
            u64 v8 = At<u64>(t9, 0x20);
            u64 v9 = At<u64>(t9, 0x28);
            At<u64>(t9, 0x50) = v8;
            At<u64>(t9, 0x58) = v9;
            u64 t10 = (u64)&((Stride<16>*)(At<u64>(G_7101851448, 0x8)))[t8];
            u64 v11 = At<u64>(t10, 0x10);
            if (v11 != 0) {
                u32 t11 = __atomic_fetch_sub(&At<u32>(v11, 0x8), 1, __ATOMIC_ACQ_REL);  // warm 10
                u32 m8 = t11 != 1;  // warm 10
                if (m8 == 0) {  // warm 10
                    Free(At<u64>(t10, 0x10));
                }
            }
            if ((s64)l1 > (s64)0) {
                l1 = nl1;
                continue;
            }
            break;
        }
    }
    u64 v13 = At<u64>(G_7101851448, 0x8);
    u64 t15 = (u64)&((u16*)(t2))[t2];
    u64 t16 = (u64)&((Stride<16>*)(v13))[t15];
    At<u64>(t16, 0) = a1->mUnk00;
    At<u64>(t16, 0x8) = a1->mUnk08;
    At<u64>(t16, 0x10) = a1->mUnk10;
    At<u64>(t16, 0x18) = a1->mUnk18;
    a1->mUnk18 = 0;
    At<void*>(a1, 0x8) = G_71013BF994;
    a1->mUnk10 = 0;
    u64 v18 = a1->mUnk20;
    u64 v19 = a1->mUnk28;
    At<u64>(t16, 0x20) = v18;
    At<u64>(t16, 0x28) = v19;
    At<u32>(G_7101851448, 0) = At<u32>(G_7101851448, 0) + 1;
    u64 t18 = (u64)&((Stride<16>*)(At<u64>(G_7101851448, 0x8)))[t15];
    return t18;
}
