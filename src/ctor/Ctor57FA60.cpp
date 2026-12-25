// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BF994[] __asm__("g_71013BF994");
extern u8 G_7101851448[] __asm__("g_7101851448") __attribute__((aligned(8)));
u64 Fn_7100580A10() __asm__("Fn_7100580A10");
u64 Fn_Free(u64) __asm__("_Z4FreePv");

struct Obj57FA60 {
    u8 mData[1];
};

u64 Fn_710057FA60(Obj57FA60* self, u8* a1) __asm__("Fn_710057FA60");

// 0x710057FA60
u64 Fn_710057FA60(Obj57FA60* self, u8* a1) {
    u64 v0 = At<u64>(G_7101851448, 0x8);
    u64 t0 = (u64)((u64)(u64)self - v0);
    u64 t1 = (u64)((s64)t0 >> 4);
    u64 t2 = (u64)(t1 * 0xAAAAAAAAAAAAAAABull);
    u32 v1 = At<u32>(G_7101851448, 0);
    u32 v2 = At<u32>(G_7101851448, 0x4);
    u64 t3 = (u64)(s32)v1;
    u32 t4 = (u32)((u32)t3 + 0x1u);
    if (t4 > v2) {
        Fn_7100580A10();  // cold
    }
    u64 t5 = (u64)(~t2);
    u64 t6 = (u64)(t5 + t3);
    if (!((s64)(u64)(t5 + t3) < 0)) {
        u64 l1 = t6;
        for (;;) {
            u64 nl1 = (u64)((u64)l1 - 0x1);
            u64 v3 = At<u64>(G_7101851448, 0x8);
            u64 t7 = (u64)(l1 + t2);
            u64 t8 = (u64)&((u16*)(t7))[t7];
            u64 t9 = (u64)&((Stride<16>*)(v3))[t8];
            u64 v4 = At<u64>((void*)t9, 0x0);
            u64 v5 = At<u64>((void*)t9, 0x8);
            At<void*>((void*)t9, 0x8) = G_71013BF994;
            At<u64>((void*)t9, 0x30) = v4;
            At<u64>((void*)t9, 0x38) = v5;
            u64 v6 = At<u64>((void*)t9, 0x10);
            u64 v7 = At<u64>((void*)t9, 0x18);
            At<u64>((void*)t9, 0x10) = 0x0;
            At<u64>((void*)t9, 0x18) = 0x0;
            At<u64>((void*)t9, 0x40) = v6;
            At<u64>((void*)t9, 0x48) = v7;
            u64 v8 = At<u64>((void*)t9, 0x20);
            u64 v9 = At<u64>((void*)t9, 0x28);
            At<u64>((void*)t9, 0x50) = v8;
            At<u64>((void*)t9, 0x58) = v9;
            u64 v10 = At<u64>(G_7101851448, 0x8);
            u64 t10 = (u64)&((Stride<16>*)(v10))[t8];
            u64 v11 = At<u64>((void*)t10, 0x10);
            if (v11 != 0) {
                u32 m8;  // warm 10
                u32 t11 = __atomic_fetch_sub((u32*)((u8*)v11 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 10
                m8 = (u32)(t11 != 0x1u);  // warm 10
                if (!(m8 != 0)) {  // warm 10
                    u64 v12 = At<u64>((void*)t10, 0x10);
                    Fn_Free(v12);
                }
            }
            if ((s64)l1 > (s64)0x0ull) {
                l1 = nl1;
                continue;
            } else {
                break;
            }
        }
    }
    u64 v13 = At<u64>(G_7101851448, 0x8);
    u64 t15 = (u64)&((u16*)(t2))[t2];
    u64 t16 = (u64)&((Stride<16>*)(v13))[t15];
    u64 v14 = At<u64>(a1, 0x0);
    At<u64>((void*)t16, 0x0) = v14;
    u64 v15 = At<u64>(a1, 0x8);
    At<u64>((void*)t16, 0x8) = v15;
    u64 v16 = At<u64>(a1, 0x10);
    At<u64>((void*)t16, 0x10) = v16;
    u64 v17 = At<u64>(a1, 0x18);
    At<u64>((void*)t16, 0x18) = v17;
    At<u64>(a1, 0x18) = 0x0;
    At<void*>(a1, 0x8) = G_71013BF994;
    At<u64>(a1, 0x10) = 0x0;
    u64 v18 = At<u64>(a1, 0x20);
    u64 v19 = At<u64>(a1, 0x28);
    At<u64>((void*)t16, 0x20) = v18;
    At<u64>((void*)t16, 0x28) = v19;
    u32 v20 = At<u32>(G_7101851448, 0);
    u32 t17 = (u32)(v20 + 0x1u);
    At<u32>(G_7101851448, 0) = t17;
    u64 v21 = At<u64>(G_7101851448, 0x8);
    u64 t18 = (u64)&((Stride<16>*)(v21))[t15];
    return t18;
}
